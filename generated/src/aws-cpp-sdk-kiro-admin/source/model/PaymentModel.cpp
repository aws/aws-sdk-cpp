/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/kiro-admin/model/PaymentModel.h>

using namespace Aws::Utils;

namespace Aws {
namespace KiroAdmin {
namespace Model {
namespace PaymentModelMapper {

static const int POSTPAID_HASH = HashingUtils::HashString("POSTPAID");
static const int PREPAID_HASH = HashingUtils::HashString("PREPAID");

PaymentModel GetPaymentModelForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == POSTPAID_HASH) {
    return PaymentModel::POSTPAID;
  } else if (hashCode == PREPAID_HASH) {
    return PaymentModel::PREPAID;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PaymentModel>(hashCode);
  }

  return PaymentModel::NOT_SET;
}

Aws::String GetNameForPaymentModel(PaymentModel enumValue) {
  switch (enumValue) {
    case PaymentModel::NOT_SET:
      return {};
    case PaymentModel::POSTPAID:
      return "POSTPAID";
    case PaymentModel::PREPAID:
      return "PREPAID";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PaymentModelMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
