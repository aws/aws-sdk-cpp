/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AnalyticsDashboardType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace AnalyticsDashboardTypeMapper {

static const int CUSTOMER_MANAGED_HASH = HashingUtils::HashString("CUSTOMER_MANAGED");
static const int AWS_MANAGED_HASH = HashingUtils::HashString("AWS_MANAGED");

AnalyticsDashboardType GetAnalyticsDashboardTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CUSTOMER_MANAGED_HASH) {
    return AnalyticsDashboardType::CUSTOMER_MANAGED;
  } else if (hashCode == AWS_MANAGED_HASH) {
    return AnalyticsDashboardType::AWS_MANAGED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AnalyticsDashboardType>(hashCode);
  }

  return AnalyticsDashboardType::NOT_SET;
}

Aws::String GetNameForAnalyticsDashboardType(AnalyticsDashboardType enumValue) {
  switch (enumValue) {
    case AnalyticsDashboardType::NOT_SET:
      return {};
    case AnalyticsDashboardType::CUSTOMER_MANAGED:
      return "CUSTOMER_MANAGED";
    case AnalyticsDashboardType::AWS_MANAGED:
      return "AWS_MANAGED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AnalyticsDashboardTypeMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
