/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sagemaker/model/NcclMetricLevel.h>

using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {
namespace NcclMetricLevelMapper {

static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");
static const int ENABLED_HASH = HashingUtils::HashString("ENABLED");

NcclMetricLevel GetNcclMetricLevelForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DISABLED_HASH) {
    return NcclMetricLevel::DISABLED;
  } else if (hashCode == ENABLED_HASH) {
    return NcclMetricLevel::ENABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<NcclMetricLevel>(hashCode);
  }

  return NcclMetricLevel::NOT_SET;
}

Aws::String GetNameForNcclMetricLevel(NcclMetricLevel enumValue) {
  switch (enumValue) {
    case NcclMetricLevel::NOT_SET:
      return {};
    case NcclMetricLevel::DISABLED:
      return "DISABLED";
    case NcclMetricLevel::ENABLED:
      return "ENABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace NcclMetricLevelMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
