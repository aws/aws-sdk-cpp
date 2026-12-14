/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sagemaker/model/DcgmMetricLevel.h>

using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {
namespace DcgmMetricLevelMapper {

static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");
static const int BASIC_HASH = HashingUtils::HashString("BASIC");
static const int ADVANCED_HASH = HashingUtils::HashString("ADVANCED");

DcgmMetricLevel GetDcgmMetricLevelForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DISABLED_HASH) {
    return DcgmMetricLevel::DISABLED;
  } else if (hashCode == BASIC_HASH) {
    return DcgmMetricLevel::BASIC;
  } else if (hashCode == ADVANCED_HASH) {
    return DcgmMetricLevel::ADVANCED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DcgmMetricLevel>(hashCode);
  }

  return DcgmMetricLevel::NOT_SET;
}

Aws::String GetNameForDcgmMetricLevel(DcgmMetricLevel enumValue) {
  switch (enumValue) {
    case DcgmMetricLevel::NOT_SET:
      return {};
    case DcgmMetricLevel::DISABLED:
      return "DISABLED";
    case DcgmMetricLevel::BASIC:
      return "BASIC";
    case DcgmMetricLevel::ADVANCED:
      return "ADVANCED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DcgmMetricLevelMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
