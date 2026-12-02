/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/PaymentRegistrationStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace PaymentRegistrationStatusMapper {

static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");
static const int PENDING_HASH = HashingUtils::HashString("PENDING");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

PaymentRegistrationStatus GetPaymentRegistrationStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACTIVE_HASH) {
    return PaymentRegistrationStatus::ACTIVE;
  } else if (hashCode == PENDING_HASH) {
    return PaymentRegistrationStatus::PENDING;
  } else if (hashCode == FAILED_HASH) {
    return PaymentRegistrationStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PaymentRegistrationStatus>(hashCode);
  }

  return PaymentRegistrationStatus::NOT_SET;
}

Aws::String GetNameForPaymentRegistrationStatus(PaymentRegistrationStatus enumValue) {
  switch (enumValue) {
    case PaymentRegistrationStatus::NOT_SET:
      return {};
    case PaymentRegistrationStatus::ACTIVE:
      return "ACTIVE";
    case PaymentRegistrationStatus::PENDING:
      return "PENDING";
    case PaymentRegistrationStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PaymentRegistrationStatusMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
