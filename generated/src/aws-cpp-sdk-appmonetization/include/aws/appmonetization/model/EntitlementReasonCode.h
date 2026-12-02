/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AppMonetization {
namespace Model {
enum class EntitlementReasonCode {
  NOT_SET,
  ALLOWED,
  WITHIN_QUOTA,
  NO_QUOTA_RESTRICTION,
  OVERAGE_ACCRUING,
  SERVICE_DEGRADED,
  PAYMENT_PAST_DUE,
  COVERED_BY_PURCHASED_UNITS,
  NO_SUBSCRIPTION,
  SUBSCRIPTION_INACTIVE,
  CAPABILITY_NOT_INCLUDED,
  QUOTA_EXCEEDED,
  SUBSCRIPTION_SUSPENDED,
  OUT_OF_UNITS
};

namespace EntitlementReasonCodeMapper {
AWS_APPMONETIZATION_API EntitlementReasonCode GetEntitlementReasonCodeForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForEntitlementReasonCode(EntitlementReasonCode value);
}  // namespace EntitlementReasonCodeMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
