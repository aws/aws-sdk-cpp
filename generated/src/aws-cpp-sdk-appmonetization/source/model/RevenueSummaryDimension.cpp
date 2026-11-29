/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/RevenueSummaryDimension.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace RevenueSummaryDimensionMapper {

static const int PLAN_HASH = HashingUtils::HashString("PLAN");

RevenueSummaryDimension GetRevenueSummaryDimensionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PLAN_HASH) {
    return RevenueSummaryDimension::PLAN;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RevenueSummaryDimension>(hashCode);
  }

  return RevenueSummaryDimension::NOT_SET;
}

Aws::String GetNameForRevenueSummaryDimension(RevenueSummaryDimension enumValue) {
  switch (enumValue) {
    case RevenueSummaryDimension::NOT_SET:
      return {};
    case RevenueSummaryDimension::PLAN:
      return "PLAN";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RevenueSummaryDimensionMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
