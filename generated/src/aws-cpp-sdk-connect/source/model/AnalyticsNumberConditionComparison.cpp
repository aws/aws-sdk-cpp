/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AnalyticsNumberConditionComparison.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace AnalyticsNumberConditionComparisonMapper {

static const int LESSER_HASH = HashingUtils::HashString("LESSER");
static const int LESSER_OR_EQUAL_HASH = HashingUtils::HashString("LESSER_OR_EQUAL");
static const int GREATER_HASH = HashingUtils::HashString("GREATER");
static const int GREATER_OR_EQUAL_HASH = HashingUtils::HashString("GREATER_OR_EQUAL");
static const int BETWEEN_HASH = HashingUtils::HashString("BETWEEN");
static const int EQUAL_HASH = HashingUtils::HashString("EQUAL");

AnalyticsNumberConditionComparison GetAnalyticsNumberConditionComparisonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == LESSER_HASH) {
    return AnalyticsNumberConditionComparison::LESSER;
  } else if (hashCode == LESSER_OR_EQUAL_HASH) {
    return AnalyticsNumberConditionComparison::LESSER_OR_EQUAL;
  } else if (hashCode == GREATER_HASH) {
    return AnalyticsNumberConditionComparison::GREATER;
  } else if (hashCode == GREATER_OR_EQUAL_HASH) {
    return AnalyticsNumberConditionComparison::GREATER_OR_EQUAL;
  } else if (hashCode == BETWEEN_HASH) {
    return AnalyticsNumberConditionComparison::BETWEEN;
  } else if (hashCode == EQUAL_HASH) {
    return AnalyticsNumberConditionComparison::EQUAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AnalyticsNumberConditionComparison>(hashCode);
  }

  return AnalyticsNumberConditionComparison::NOT_SET;
}

Aws::String GetNameForAnalyticsNumberConditionComparison(AnalyticsNumberConditionComparison enumValue) {
  switch (enumValue) {
    case AnalyticsNumberConditionComparison::NOT_SET:
      return {};
    case AnalyticsNumberConditionComparison::LESSER:
      return "LESSER";
    case AnalyticsNumberConditionComparison::LESSER_OR_EQUAL:
      return "LESSER_OR_EQUAL";
    case AnalyticsNumberConditionComparison::GREATER:
      return "GREATER";
    case AnalyticsNumberConditionComparison::GREATER_OR_EQUAL:
      return "GREATER_OR_EQUAL";
    case AnalyticsNumberConditionComparison::BETWEEN:
      return "BETWEEN";
    case AnalyticsNumberConditionComparison::EQUAL:
      return "EQUAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AnalyticsNumberConditionComparisonMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
