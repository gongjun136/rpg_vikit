/*
 * Compatibility helpers for old double-only Sophus and modern templated Sophus.
 */

#ifndef VIKIT_SOPHUS_COMPAT_H_
#define VIKIT_SOPHUS_COMPAT_H_

#if __has_include(<sophus/se3.h>)
#include <sophus/se3.h>
namespace vk {
using SE3 = Sophus::SE3;
using Vector6d = Eigen::Matrix<double, 6, 1>;
}
#else
#include <sophus/se3.hpp>
namespace vk {
using SE3 = Sophus::SE3d;
using Vector6d = Eigen::Matrix<double, 6, 1>;
}
#endif

#endif /* VIKIT_SOPHUS_COMPAT_H_ */
