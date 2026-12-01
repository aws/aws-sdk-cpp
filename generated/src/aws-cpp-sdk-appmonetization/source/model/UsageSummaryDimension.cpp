/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/UsageSummaryDimension.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace UsageSummaryDimensionMapper {

static const int METRIC_HASH = HashingUtils::HashString("METRIC");
static const int USER_HASH = HashingUtils::HashString("USER");
static const int TIME_HASH = HashingUtils::HashString("TIME");

UsageSummaryDimension GetUsageSummaryDimensionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == METRIC_HASH) {
    return UsageSummaryDimension::METRIC;
  } else if (hashCode == USER_HASH) {
    return UsageSummaryDimension::USER;
  } else if (hashCode == TIME_HASH) {
    return UsageSummaryDimension::TIME;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<UsageSummaryDimension>(hashCode);
  }

  return UsageSummaryDimension::NOT_SET;
}

Aws::String GetNameForUsageSummaryDimension(UsageSummaryDimension enumValue) {
  switch (enumValue) {
    case UsageSummaryDimension::NOT_SET:
      return {};
    case UsageSummaryDimension::METRIC:
      return "METRIC";
    case UsageSummaryDimension::USER:
      return "USER";
    case UsageSummaryDimension::TIME:
      return "TIME";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace UsageSummaryDimensionMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
