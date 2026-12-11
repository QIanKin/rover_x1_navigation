#include <esdf/esdf_map_2d.hpp>

#include <opencv2/imgproc.hpp>
#include <tools/log.hpp>
#include <algorithm>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <exception>
#include <utility>

namespace local_planner
{

static constexpr char ESDF_TAG[] = "esdf";

bool EsdfMap2D::update(const OccupancyGrid2D &grid)
{
    constexpr std::uint64_t kMaxCells = 4'000'000;
    const std::uint64_t cell_count = static_cast<std::uint64_t>(grid.width) * grid.height;
    if (grid.width < 2 || grid.height < 2 || cell_count > kMaxCells)
    {
        LOGE(ESDF_TAG) << "Invalid grid dimensions width=" << grid.width << " height=" << grid.height;
        return false;
    }
    if (grid.costs.size() != cell_count)
    {
        LOGE(ESDF_TAG) << "Grid cost count mismatch expected=" << cell_count << " actual=" << grid.costs.size();
        return false;
    }
    if (!grid.origin.allFinite() || !std::isfinite(grid.resolution) || grid.resolution <= 0.0)
    {
        LOGE(ESDF_TAG) << "Invalid grid geometry origin_x=" << grid.origin.x()
                      << " origin_y=" << grid.origin.y() << " resolution=" << grid.resolution;
        return false;
    }

    const int width = static_cast<int>(grid.width);
    const int height = static_cast<int>(grid.height);
    try
    {
        constexpr std::uint8_t kLethal = 254;
        constexpr std::uint8_t kUnknown = 255;
        free_mask_.create(height + 2, width + 2, CV_8UC1);
        free_mask_.setTo(cv::Scalar(0));
        for (int y = 0; y < height; ++y)
        {
            const std::size_t row = static_cast<std::size_t>(y) * width;
            for (int x = 0; x < width; ++x)
            {
                const std::uint8_t cost = grid.costs[row + x];
                const bool occupied = cost == kLethal || (unknown_as_obstacle_ && cost == kUnknown);
                free_mask_.at<unsigned char>(y + 1, x + 1) = occupied ? 0 : 255;
            }
        }
        cv::bitwise_not(free_mask_, occupied_mask_);
        cv::distanceTransform(free_mask_, next_distances_, cv::DIST_L2, cv::DIST_MASK_PRECISE);
        cv::distanceTransform(occupied_mask_, inside_distances_, cv::DIST_L2, cv::DIST_MASK_PRECISE);

        for (int y = 0; y < free_mask_.rows; ++y)
            for (int x = 0; x < free_mask_.cols; ++x)
            {
                const bool empty = free_mask_.at<unsigned char>(y, x) != 0;
                float &outside = next_distances_.at<float>(y, x);
                const double distance = empty ? outside - 0.5 : 0.5 - inside_distances_.at<float>(y, x);
                outside = static_cast<float>(distance * grid.resolution);
            }

        std::swap(distances_, next_distances_);
        origin_ = grid.origin;
        resolution_ = grid.resolution;
        width_ = width;
        height_ = height;
        return true;
    }
    catch (const std::exception &error)
    {
        LOGE(ESDF_TAG) << "ESDF update failed " << error.what();
        return false;
    }
}

void EsdfMap2D::query(const Eigen::Vector2d &position, double &distance) const
{
    Eigen::Vector2d grid = (position - origin_) / resolution_;
    Eigen::Vector2d clamped(std::clamp(grid.x(), 0.0, static_cast<double>(width_)),
                           std::clamp(grid.y(), 0.0, static_cast<double>(height_)));

    Eigen::Vector2d sample = clamped + Eigen::Vector2d::Constant(0.5);
    int x = static_cast<int>(std::floor(sample.x())), y = static_cast<int>(std::floor(sample.y()));
    double u = sample.x() - x, v = sample.y() - y;
    double a = distances_.at<float>(y, x), b = distances_.at<float>(y, x + 1);
    double c = distances_.at<float>(y + 1, x), d = distances_.at<float>(y + 1, x + 1);
    distance = (1 - v) * ((1 - u) * a + u * b) + v * ((1 - u) * c + u * d);

    Eigen::Vector2d offset = (grid - clamped) * resolution_;
    double outside = std::hypot(offset.x(), offset.y());
    if (outside > 0) distance -= outside;
}

void EsdfMap2D::query(const Eigen::Vector2d &position, double &distance, Eigen::Vector2d &gradient) const
{
    Eigen::Vector2d grid = (position - origin_) / resolution_;
    Eigen::Vector2d clamped(std::clamp(grid.x(), 0.0, static_cast<double>(width_)),
                           std::clamp(grid.y(), 0.0, static_cast<double>(height_)));

    Eigen::Vector2d sample = clamped + Eigen::Vector2d::Constant(0.5);
    int x = static_cast<int>(std::floor(sample.x())), y = static_cast<int>(std::floor(sample.y()));
    double u = sample.x() - x, v = sample.y() - y;
    double a = distances_.at<float>(y, x), b = distances_.at<float>(y, x + 1);
    double c = distances_.at<float>(y + 1, x), d = distances_.at<float>(y + 1, x + 1);
    distance = (1 - v) * ((1 - u) * a + u * b) + v * ((1 - u) * c + u * d);
    gradient << ((1 - v) * (b - a) + v * (d - c)) / resolution_,
                ((1 - u) * (c - a) + u * (d - b)) / resolution_;

    Eigen::Vector2d offset = (grid - clamped) * resolution_;
    double outside = std::hypot(offset.x(), offset.y());
    if (outside > 0)
    {
        distance -= outside;
        if (grid.x() != clamped.x()) gradient.x() = 0;
        if (grid.y() != clamped.y()) gradient.y() = 0;
        gradient -= offset / outside;
    }
}

void EsdfMap2D::querySmooth(const Eigen::Vector2d &position, double &distance) const
{
    Eigen::Vector2d sample = (position - origin_) / resolution_ + Eigen::Vector2d::Constant(0.5);

    Eigen::Vector2d clamped(std::clamp(sample.x(), -1.0, static_cast<double>(distances_.cols)),
                            std::clamp(sample.y(), -1.0, static_cast<double>(distances_.rows)));
    int x = static_cast<int>(std::floor(clamped.x())), y = static_cast<int>(std::floor(clamped.y()));
    double fraction[2] = {clamped.x() - x, clamped.y() - y};
    double weight[2][4];

    for (int axis = 0; axis < 2; ++axis)
    {
        double t = fraction[axis], t2 = t * t, t3 = t2 * t;
        weight[axis][0] = 0.5 * (-t3 + 2 * t2 - t);
        weight[axis][1] = 0.5 * (3 * t3 - 5 * t2 + 2);
        weight[axis][2] = 0.5 * (-3 * t3 + 4 * t2 + t);
        weight[axis][3] = 0.5 * (t3 - t2);
    }
    distance = 0;
    for (int row = 0; row < 4; ++row)
        for (int col = 0; col < 4; ++col)
        {
            double value = distances_.at<float>(std::clamp(y + row - 1, 0, distances_.rows - 1),
                                                std::clamp(x + col - 1, 0, distances_.cols - 1));
            distance += weight[0][col] * weight[1][row] * value;
        }

    Eigen::Vector2d offset = (sample - clamped) * resolution_;
    double outside = std::hypot(offset.x(), offset.y());
    if (outside > 0) distance -= std::hypot(outside, resolution_) - resolution_;
}

void EsdfMap2D::querySmooth(const Eigen::Vector2d &position, double &distance, Eigen::Vector2d &gradient) const
{
    Eigen::Vector2d sample = (position - origin_) / resolution_ + Eigen::Vector2d::Constant(0.5);

    Eigen::Vector2d clamped(std::clamp(sample.x(), -1.0, static_cast<double>(distances_.cols)),
                           std::clamp(sample.y(), -1.0, static_cast<double>(distances_.rows)));
    int x = static_cast<int>(std::floor(clamped.x())), y = static_cast<int>(std::floor(clamped.y()));
    double fraction[2] = {clamped.x() - x, clamped.y() - y};
    double weight[2][4], derivative[2][4];
    for (int axis = 0; axis < 2; ++axis)
    {
        double t = fraction[axis], t2 = t * t, t3 = t2 * t;
        weight[axis][0] = 0.5 * (-t3 + 2 * t2 - t);
        weight[axis][1] = 0.5 * (3 * t3 - 5 * t2 + 2);
        weight[axis][2] = 0.5 * (-3 * t3 + 4 * t2 + t);
        weight[axis][3] = 0.5 * (t3 - t2);
        derivative[axis][0] = 0.5 * (-3 * t2 + 4 * t - 1);
        derivative[axis][1] = 0.5 * (9 * t2 - 10 * t);
        derivative[axis][2] = 0.5 * (-9 * t2 + 8 * t + 1);
        derivative[axis][3] = 0.5 * (3 * t2 - 2 * t);
    }
    distance = 0;
    gradient.setZero();
    for (int row = 0; row < 4; ++row)
        for (int col = 0; col < 4; ++col)
        {
            double value = distances_.at<float>(std::clamp(y + row - 1, 0, distances_.rows - 1),
                                                std::clamp(x + col - 1, 0, distances_.cols - 1));
            distance += weight[0][col] * weight[1][row] * value;
            gradient.x() += derivative[0][col] * weight[1][row] * value;
            gradient.y() += weight[0][col] * derivative[1][row] * value;
        }
    gradient /= resolution_;

    Eigen::Vector2d offset = (sample - clamped) * resolution_;
    double outside = std::hypot(offset.x(), offset.y());
    if (outside > 0)
    {
        double scale = std::hypot(outside, resolution_);
        distance -= scale - resolution_;
        if (sample.x() != clamped.x()) gradient.x() = 0;
        if (sample.y() != clamped.y()) gradient.y() = 0;
        gradient -= offset / scale;
    }
}

} // namespace local_planner
