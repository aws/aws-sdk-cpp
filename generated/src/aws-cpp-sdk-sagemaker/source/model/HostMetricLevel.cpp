/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sagemaker/model/HostMetricLevel.h>

using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {
namespace HostMetricLevelMapper {

static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");
static const int BASIC_HASH = HashingUtils::HashString("BASIC");
static const int ADVANCED_HASH = HashingUtils::HashString("ADVANCED");

HostMetricLevel GetHostMetricLevelForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DISABLED_HASH) {
    return HostMetricLevel::DISABLED;
  } else if (hashCode == BASIC_HASH) {
    return HostMetricLevel::BASIC;
  } else if (hashCode == ADVANCED_HASH) {
    return HostMetricLevel::ADVANCED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<HostMetricLevel>(hashCode);
  }

  return HostMetricLevel::NOT_SET;
}

Aws::String GetNameForHostMetricLevel(HostMetricLevel enumValue) {
  switch (enumValue) {
    case HostMetricLevel::NOT_SET:
      return {};
    case HostMetricLevel::DISABLED:
      return "DISABLED";
    case HostMetricLevel::BASIC:
      return "BASIC";
    case HostMetricLevel::ADVANCED:
      return "ADVANCED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace HostMetricLevelMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
