/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AnalyticsDashboardStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace AnalyticsDashboardStatusMapper {

static const int PUBLISHED_HASH = HashingUtils::HashString("PUBLISHED");
static const int SAVED_HASH = HashingUtils::HashString("SAVED");

AnalyticsDashboardStatus GetAnalyticsDashboardStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PUBLISHED_HASH) {
    return AnalyticsDashboardStatus::PUBLISHED;
  } else if (hashCode == SAVED_HASH) {
    return AnalyticsDashboardStatus::SAVED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AnalyticsDashboardStatus>(hashCode);
  }

  return AnalyticsDashboardStatus::NOT_SET;
}

Aws::String GetNameForAnalyticsDashboardStatus(AnalyticsDashboardStatus enumValue) {
  switch (enumValue) {
    case AnalyticsDashboardStatus::NOT_SET:
      return {};
    case AnalyticsDashboardStatus::PUBLISHED:
      return "PUBLISHED";
    case AnalyticsDashboardStatus::SAVED:
      return "SAVED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AnalyticsDashboardStatusMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
