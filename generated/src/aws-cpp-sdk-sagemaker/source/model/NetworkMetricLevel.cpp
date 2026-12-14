/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sagemaker/model/NetworkMetricLevel.h>

using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {
namespace NetworkMetricLevelMapper {

static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");
static const int ENABLED_HASH = HashingUtils::HashString("ENABLED");

NetworkMetricLevel GetNetworkMetricLevelForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DISABLED_HASH) {
    return NetworkMetricLevel::DISABLED;
  } else if (hashCode == ENABLED_HASH) {
    return NetworkMetricLevel::ENABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<NetworkMetricLevel>(hashCode);
  }

  return NetworkMetricLevel::NOT_SET;
}

Aws::String GetNameForNetworkMetricLevel(NetworkMetricLevel enumValue) {
  switch (enumValue) {
    case NetworkMetricLevel::NOT_SET:
      return {};
    case NetworkMetricLevel::DISABLED:
      return "DISABLED";
    case NetworkMetricLevel::ENABLED:
      return "ENABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace NetworkMetricLevelMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
