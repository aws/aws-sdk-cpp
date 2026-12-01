/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/EntitlementReasonCode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace EntitlementReasonCodeMapper {

static const int ALLOWED_HASH = HashingUtils::HashString("ALLOWED");
static const int WITHIN_QUOTA_HASH = HashingUtils::HashString("WITHIN_QUOTA");
static const int NO_QUOTA_RESTRICTION_HASH = HashingUtils::HashString("NO_QUOTA_RESTRICTION");
static const int OVERAGE_ACCRUING_HASH = HashingUtils::HashString("OVERAGE_ACCRUING");
static const int SERVICE_DEGRADED_HASH = HashingUtils::HashString("SERVICE_DEGRADED");
static const int PAYMENT_PAST_DUE_HASH = HashingUtils::HashString("PAYMENT_PAST_DUE");
static const int COVERED_BY_PURCHASED_UNITS_HASH = HashingUtils::HashString("COVERED_BY_PURCHASED_UNITS");
static const int NO_SUBSCRIPTION_HASH = HashingUtils::HashString("NO_SUBSCRIPTION");
static const int SUBSCRIPTION_INACTIVE_HASH = HashingUtils::HashString("SUBSCRIPTION_INACTIVE");
static const int CAPABILITY_NOT_INCLUDED_HASH = HashingUtils::HashString("CAPABILITY_NOT_INCLUDED");
static const int QUOTA_EXCEEDED_HASH = HashingUtils::HashString("QUOTA_EXCEEDED");
static const int SUBSCRIPTION_SUSPENDED_HASH = HashingUtils::HashString("SUBSCRIPTION_SUSPENDED");
static const int OUT_OF_UNITS_HASH = HashingUtils::HashString("OUT_OF_UNITS");

EntitlementReasonCode GetEntitlementReasonCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ALLOWED_HASH) {
    return EntitlementReasonCode::ALLOWED;
  } else if (hashCode == WITHIN_QUOTA_HASH) {
    return EntitlementReasonCode::WITHIN_QUOTA;
  } else if (hashCode == NO_QUOTA_RESTRICTION_HASH) {
    return EntitlementReasonCode::NO_QUOTA_RESTRICTION;
  } else if (hashCode == OVERAGE_ACCRUING_HASH) {
    return EntitlementReasonCode::OVERAGE_ACCRUING;
  } else if (hashCode == SERVICE_DEGRADED_HASH) {
    return EntitlementReasonCode::SERVICE_DEGRADED;
  } else if (hashCode == PAYMENT_PAST_DUE_HASH) {
    return EntitlementReasonCode::PAYMENT_PAST_DUE;
  } else if (hashCode == COVERED_BY_PURCHASED_UNITS_HASH) {
    return EntitlementReasonCode::COVERED_BY_PURCHASED_UNITS;
  } else if (hashCode == NO_SUBSCRIPTION_HASH) {
    return EntitlementReasonCode::NO_SUBSCRIPTION;
  } else if (hashCode == SUBSCRIPTION_INACTIVE_HASH) {
    return EntitlementReasonCode::SUBSCRIPTION_INACTIVE;
  } else if (hashCode == CAPABILITY_NOT_INCLUDED_HASH) {
    return EntitlementReasonCode::CAPABILITY_NOT_INCLUDED;
  } else if (hashCode == QUOTA_EXCEEDED_HASH) {
    return EntitlementReasonCode::QUOTA_EXCEEDED;
  } else if (hashCode == SUBSCRIPTION_SUSPENDED_HASH) {
    return EntitlementReasonCode::SUBSCRIPTION_SUSPENDED;
  } else if (hashCode == OUT_OF_UNITS_HASH) {
    return EntitlementReasonCode::OUT_OF_UNITS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EntitlementReasonCode>(hashCode);
  }

  return EntitlementReasonCode::NOT_SET;
}

Aws::String GetNameForEntitlementReasonCode(EntitlementReasonCode enumValue) {
  switch (enumValue) {
    case EntitlementReasonCode::NOT_SET:
      return {};
    case EntitlementReasonCode::ALLOWED:
      return "ALLOWED";
    case EntitlementReasonCode::WITHIN_QUOTA:
      return "WITHIN_QUOTA";
    case EntitlementReasonCode::NO_QUOTA_RESTRICTION:
      return "NO_QUOTA_RESTRICTION";
    case EntitlementReasonCode::OVERAGE_ACCRUING:
      return "OVERAGE_ACCRUING";
    case EntitlementReasonCode::SERVICE_DEGRADED:
      return "SERVICE_DEGRADED";
    case EntitlementReasonCode::PAYMENT_PAST_DUE:
      return "PAYMENT_PAST_DUE";
    case EntitlementReasonCode::COVERED_BY_PURCHASED_UNITS:
      return "COVERED_BY_PURCHASED_UNITS";
    case EntitlementReasonCode::NO_SUBSCRIPTION:
      return "NO_SUBSCRIPTION";
    case EntitlementReasonCode::SUBSCRIPTION_INACTIVE:
      return "SUBSCRIPTION_INACTIVE";
    case EntitlementReasonCode::CAPABILITY_NOT_INCLUDED:
      return "CAPABILITY_NOT_INCLUDED";
    case EntitlementReasonCode::QUOTA_EXCEEDED:
      return "QUOTA_EXCEEDED";
    case EntitlementReasonCode::SUBSCRIPTION_SUSPENDED:
      return "SUBSCRIPTION_SUSPENDED";
    case EntitlementReasonCode::OUT_OF_UNITS:
      return "OUT_OF_UNITS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EntitlementReasonCodeMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
