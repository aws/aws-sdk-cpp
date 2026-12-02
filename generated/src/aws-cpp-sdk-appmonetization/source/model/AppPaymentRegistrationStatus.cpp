/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/AppPaymentRegistrationStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace AppPaymentRegistrationStatusMapper {

static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");
static const int PENDING_HASH = HashingUtils::HashString("PENDING");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

AppPaymentRegistrationStatus GetAppPaymentRegistrationStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACTIVE_HASH) {
    return AppPaymentRegistrationStatus::ACTIVE;
  } else if (hashCode == PENDING_HASH) {
    return AppPaymentRegistrationStatus::PENDING;
  } else if (hashCode == FAILED_HASH) {
    return AppPaymentRegistrationStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AppPaymentRegistrationStatus>(hashCode);
  }

  return AppPaymentRegistrationStatus::NOT_SET;
}

Aws::String GetNameForAppPaymentRegistrationStatus(AppPaymentRegistrationStatus enumValue) {
  switch (enumValue) {
    case AppPaymentRegistrationStatus::NOT_SET:
      return {};
    case AppPaymentRegistrationStatus::ACTIVE:
      return "ACTIVE";
    case AppPaymentRegistrationStatus::PENDING:
      return "PENDING";
    case AppPaymentRegistrationStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AppPaymentRegistrationStatusMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
