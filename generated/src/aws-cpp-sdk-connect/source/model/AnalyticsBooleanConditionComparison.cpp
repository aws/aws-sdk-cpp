/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AnalyticsBooleanConditionComparison.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace AnalyticsBooleanConditionComparisonMapper {

static const int IS_TRUE_HASH = HashingUtils::HashString("IS_TRUE");
static const int IS_FALSE_HASH = HashingUtils::HashString("IS_FALSE");

AnalyticsBooleanConditionComparison GetAnalyticsBooleanConditionComparisonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == IS_TRUE_HASH) {
    return AnalyticsBooleanConditionComparison::IS_TRUE;
  } else if (hashCode == IS_FALSE_HASH) {
    return AnalyticsBooleanConditionComparison::IS_FALSE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AnalyticsBooleanConditionComparison>(hashCode);
  }

  return AnalyticsBooleanConditionComparison::NOT_SET;
}

Aws::String GetNameForAnalyticsBooleanConditionComparison(AnalyticsBooleanConditionComparison enumValue) {
  switch (enumValue) {
    case AnalyticsBooleanConditionComparison::NOT_SET:
      return {};
    case AnalyticsBooleanConditionComparison::IS_TRUE:
      return "IS_TRUE";
    case AnalyticsBooleanConditionComparison::IS_FALSE:
      return "IS_FALSE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AnalyticsBooleanConditionComparisonMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
