/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/MetricThresholdComparison.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace MetricThresholdComparisonMapper {

static const int LESSER_HASH = HashingUtils::HashString("LESSER");
static const int LESSER_OR_EQUAL_HASH = HashingUtils::HashString("LESSER_OR_EQUAL");
static const int GREATER_HASH = HashingUtils::HashString("GREATER");

MetricThresholdComparison GetMetricThresholdComparisonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == LESSER_HASH) {
    return MetricThresholdComparison::LESSER;
  } else if (hashCode == LESSER_OR_EQUAL_HASH) {
    return MetricThresholdComparison::LESSER_OR_EQUAL;
  } else if (hashCode == GREATER_HASH) {
    return MetricThresholdComparison::GREATER;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<MetricThresholdComparison>(hashCode);
  }

  return MetricThresholdComparison::NOT_SET;
}

Aws::String GetNameForMetricThresholdComparison(MetricThresholdComparison enumValue) {
  switch (enumValue) {
    case MetricThresholdComparison::NOT_SET:
      return {};
    case MetricThresholdComparison::LESSER:
      return "LESSER";
    case MetricThresholdComparison::LESSER_OR_EQUAL:
      return "LESSER_OR_EQUAL";
    case MetricThresholdComparison::GREATER:
      return "GREATER";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace MetricThresholdComparisonMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
