/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AnalyticsWidgetType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace AnalyticsWidgetTypeMapper {

static const int CUSTOMER_MANAGED_HASH = HashingUtils::HashString("CUSTOMER_MANAGED");
static const int AWS_MANAGED_HASH = HashingUtils::HashString("AWS_MANAGED");

AnalyticsWidgetType GetAnalyticsWidgetTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CUSTOMER_MANAGED_HASH) {
    return AnalyticsWidgetType::CUSTOMER_MANAGED;
  } else if (hashCode == AWS_MANAGED_HASH) {
    return AnalyticsWidgetType::AWS_MANAGED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AnalyticsWidgetType>(hashCode);
  }

  return AnalyticsWidgetType::NOT_SET;
}

Aws::String GetNameForAnalyticsWidgetType(AnalyticsWidgetType enumValue) {
  switch (enumValue) {
    case AnalyticsWidgetType::NOT_SET:
      return {};
    case AnalyticsWidgetType::CUSTOMER_MANAGED:
      return "CUSTOMER_MANAGED";
    case AnalyticsWidgetType::AWS_MANAGED:
      return "AWS_MANAGED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AnalyticsWidgetTypeMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
