/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AnalyticsStringConditionComparison.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace AnalyticsStringConditionComparisonMapper {

static const int MATCHES_ANY_HASH = HashingUtils::HashString("MATCHES_ANY");
static const int NOT_EXISTS_HASH = HashingUtils::HashString("NOT_EXISTS");

AnalyticsStringConditionComparison GetAnalyticsStringConditionComparisonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MATCHES_ANY_HASH) {
    return AnalyticsStringConditionComparison::MATCHES_ANY;
  } else if (hashCode == NOT_EXISTS_HASH) {
    return AnalyticsStringConditionComparison::NOT_EXISTS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AnalyticsStringConditionComparison>(hashCode);
  }

  return AnalyticsStringConditionComparison::NOT_SET;
}

Aws::String GetNameForAnalyticsStringConditionComparison(AnalyticsStringConditionComparison enumValue) {
  switch (enumValue) {
    case AnalyticsStringConditionComparison::NOT_SET:
      return {};
    case AnalyticsStringConditionComparison::MATCHES_ANY:
      return "MATCHES_ANY";
    case AnalyticsStringConditionComparison::NOT_EXISTS:
      return "NOT_EXISTS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AnalyticsStringConditionComparisonMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
