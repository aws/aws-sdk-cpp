/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AnalyticsWidgetSortDirection.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace AnalyticsWidgetSortDirectionMapper {

static const int ASC_HASH = HashingUtils::HashString("ASC");
static const int DESC_HASH = HashingUtils::HashString("DESC");

AnalyticsWidgetSortDirection GetAnalyticsWidgetSortDirectionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ASC_HASH) {
    return AnalyticsWidgetSortDirection::ASC;
  } else if (hashCode == DESC_HASH) {
    return AnalyticsWidgetSortDirection::DESC;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AnalyticsWidgetSortDirection>(hashCode);
  }

  return AnalyticsWidgetSortDirection::NOT_SET;
}

Aws::String GetNameForAnalyticsWidgetSortDirection(AnalyticsWidgetSortDirection enumValue) {
  switch (enumValue) {
    case AnalyticsWidgetSortDirection::NOT_SET:
      return {};
    case AnalyticsWidgetSortDirection::ASC:
      return "ASC";
    case AnalyticsWidgetSortDirection::DESC:
      return "DESC";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AnalyticsWidgetSortDirectionMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
