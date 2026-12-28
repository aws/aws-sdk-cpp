/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/kiro-admin/model/CreditPurchaseStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace KiroAdmin {
namespace Model {
namespace CreditPurchaseStatusMapper {

static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");
static const int CANCELLED_HASH = HashingUtils::HashString("CANCELLED");

CreditPurchaseStatus GetCreditPurchaseStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACTIVE_HASH) {
    return CreditPurchaseStatus::ACTIVE;
  } else if (hashCode == CANCELLED_HASH) {
    return CreditPurchaseStatus::CANCELLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CreditPurchaseStatus>(hashCode);
  }

  return CreditPurchaseStatus::NOT_SET;
}

Aws::String GetNameForCreditPurchaseStatus(CreditPurchaseStatus enumValue) {
  switch (enumValue) {
    case CreditPurchaseStatus::NOT_SET:
      return {};
    case CreditPurchaseStatus::ACTIVE:
      return "ACTIVE";
    case CreditPurchaseStatus::CANCELLED:
      return "CANCELLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CreditPurchaseStatusMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
