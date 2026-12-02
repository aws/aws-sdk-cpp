/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/compute-optimizer/model/EBSMetricName.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ComputeOptimizer {
namespace Model {
namespace EBSMetricNameMapper {

static const int VolumeReadOpsPerSecond_HASH = HashingUtils::HashString("VolumeReadOpsPerSecond");
static const int VolumeWriteOpsPerSecond_HASH = HashingUtils::HashString("VolumeWriteOpsPerSecond");
static const int VolumeReadBytesPerSecond_HASH = HashingUtils::HashString("VolumeReadBytesPerSecond");
static const int VolumeWriteBytesPerSecond_HASH = HashingUtils::HashString("VolumeWriteBytesPerSecond");
static const int VolumeIOPSExceeded_HASH = HashingUtils::HashString("VolumeIOPSExceeded");
static const int VolumeThroughputExceeded_HASH = HashingUtils::HashString("VolumeThroughputExceeded");
static const int VolumeConsumedBytes_HASH = HashingUtils::HashString("VolumeConsumedBytes");

EBSMetricName GetEBSMetricNameForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == VolumeReadOpsPerSecond_HASH) {
    return EBSMetricName::VolumeReadOpsPerSecond;
  } else if (hashCode == VolumeWriteOpsPerSecond_HASH) {
    return EBSMetricName::VolumeWriteOpsPerSecond;
  } else if (hashCode == VolumeReadBytesPerSecond_HASH) {
    return EBSMetricName::VolumeReadBytesPerSecond;
  } else if (hashCode == VolumeWriteBytesPerSecond_HASH) {
    return EBSMetricName::VolumeWriteBytesPerSecond;
  } else if (hashCode == VolumeIOPSExceeded_HASH) {
    return EBSMetricName::VolumeIOPSExceeded;
  } else if (hashCode == VolumeThroughputExceeded_HASH) {
    return EBSMetricName::VolumeThroughputExceeded;
  } else if (hashCode == VolumeConsumedBytes_HASH) {
    return EBSMetricName::VolumeConsumedBytes;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EBSMetricName>(hashCode);
  }

  return EBSMetricName::NOT_SET;
}

Aws::String GetNameForEBSMetricName(EBSMetricName enumValue) {
  switch (enumValue) {
    case EBSMetricName::NOT_SET:
      return {};
    case EBSMetricName::VolumeReadOpsPerSecond:
      return "VolumeReadOpsPerSecond";
    case EBSMetricName::VolumeWriteOpsPerSecond:
      return "VolumeWriteOpsPerSecond";
    case EBSMetricName::VolumeReadBytesPerSecond:
      return "VolumeReadBytesPerSecond";
    case EBSMetricName::VolumeWriteBytesPerSecond:
      return "VolumeWriteBytesPerSecond";
    case EBSMetricName::VolumeIOPSExceeded:
      return "VolumeIOPSExceeded";
    case EBSMetricName::VolumeThroughputExceeded:
      return "VolumeThroughputExceeded";
    case EBSMetricName::VolumeConsumedBytes:
      return "VolumeConsumedBytes";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EBSMetricNameMapper
}  // namespace Model
}  // namespace ComputeOptimizer
}  // namespace Aws
