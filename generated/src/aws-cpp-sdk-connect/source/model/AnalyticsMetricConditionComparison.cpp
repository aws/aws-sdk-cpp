/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AnalyticsMetricConditionComparison.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace AnalyticsMetricConditionComparisonMapper {

static const int LESSER_HASH = HashingUtils::HashString("LESSER");
static const int LESSER_OR_EQUAL_HASH = HashingUtils::HashString("LESSER_OR_EQUAL");
static const int GREATER_HASH = HashingUtils::HashString("GREATER");
static const int GREATER_OR_EQUAL_HASH = HashingUtils::HashString("GREATER_OR_EQUAL");
static const int EQUAL_HASH = HashingUtils::HashString("EQUAL");
static const int NOT_APPLICABLE_HASH = HashingUtils::HashString("NOT_APPLICABLE");

AnalyticsMetricConditionComparison GetAnalyticsMetricConditionComparisonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == LESSER_HASH) {
    return AnalyticsMetricConditionComparison::LESSER;
  } else if (hashCode == LESSER_OR_EQUAL_HASH) {
    return AnalyticsMetricConditionComparison::LESSER_OR_EQUAL;
  } else if (hashCode == GREATER_HASH) {
    return AnalyticsMetricConditionComparison::GREATER;
  } else if (hashCode == GREATER_OR_EQUAL_HASH) {
    return AnalyticsMetricConditionComparison::GREATER_OR_EQUAL;
  } else if (hashCode == EQUAL_HASH) {
    return AnalyticsMetricConditionComparison::EQUAL;
  } else if (hashCode == NOT_APPLICABLE_HASH) {
    return AnalyticsMetricConditionComparison::NOT_APPLICABLE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AnalyticsMetricConditionComparison>(hashCode);
  }

  return AnalyticsMetricConditionComparison::NOT_SET;
}

Aws::String GetNameForAnalyticsMetricConditionComparison(AnalyticsMetricConditionComparison enumValue) {
  switch (enumValue) {
    case AnalyticsMetricConditionComparison::NOT_SET:
      return {};
    case AnalyticsMetricConditionComparison::LESSER:
      return "LESSER";
    case AnalyticsMetricConditionComparison::LESSER_OR_EQUAL:
      return "LESSER_OR_EQUAL";
    case AnalyticsMetricConditionComparison::GREATER:
      return "GREATER";
    case AnalyticsMetricConditionComparison::GREATER_OR_EQUAL:
      return "GREATER_OR_EQUAL";
    case AnalyticsMetricConditionComparison::EQUAL:
      return "EQUAL";
    case AnalyticsMetricConditionComparison::NOT_APPLICABLE:
      return "NOT_APPLICABLE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AnalyticsMetricConditionComparisonMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
