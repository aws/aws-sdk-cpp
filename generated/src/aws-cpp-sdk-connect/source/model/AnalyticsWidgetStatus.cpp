/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AnalyticsWidgetStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace AnalyticsWidgetStatusMapper {

static const int PUBLISHED_HASH = HashingUtils::HashString("PUBLISHED");
static const int SAVED_HASH = HashingUtils::HashString("SAVED");

AnalyticsWidgetStatus GetAnalyticsWidgetStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PUBLISHED_HASH) {
    return AnalyticsWidgetStatus::PUBLISHED;
  } else if (hashCode == SAVED_HASH) {
    return AnalyticsWidgetStatus::SAVED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AnalyticsWidgetStatus>(hashCode);
  }

  return AnalyticsWidgetStatus::NOT_SET;
}

Aws::String GetNameForAnalyticsWidgetStatus(AnalyticsWidgetStatus enumValue) {
  switch (enumValue) {
    case AnalyticsWidgetStatus::NOT_SET:
      return {};
    case AnalyticsWidgetStatus::PUBLISHED:
      return "PUBLISHED";
    case AnalyticsWidgetStatus::SAVED:
      return "SAVED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AnalyticsWidgetStatusMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
