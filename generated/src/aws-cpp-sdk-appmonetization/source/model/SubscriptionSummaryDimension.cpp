/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/SubscriptionSummaryDimension.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace SubscriptionSummaryDimensionMapper {

static const int STATUS_HASH = HashingUtils::HashString("STATUS");
static const int PLAN_HASH = HashingUtils::HashString("PLAN");

SubscriptionSummaryDimension GetSubscriptionSummaryDimensionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == STATUS_HASH) {
    return SubscriptionSummaryDimension::STATUS;
  } else if (hashCode == PLAN_HASH) {
    return SubscriptionSummaryDimension::PLAN;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SubscriptionSummaryDimension>(hashCode);
  }

  return SubscriptionSummaryDimension::NOT_SET;
}

Aws::String GetNameForSubscriptionSummaryDimension(SubscriptionSummaryDimension enumValue) {
  switch (enumValue) {
    case SubscriptionSummaryDimension::NOT_SET:
      return {};
    case SubscriptionSummaryDimension::STATUS:
      return "STATUS";
    case SubscriptionSummaryDimension::PLAN:
      return "PLAN";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SubscriptionSummaryDimensionMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
