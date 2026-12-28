/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/kiro-admin/model/CreditPurchaseSource.h>

using namespace Aws::Utils;

namespace Aws {
namespace KiroAdmin {
namespace Model {
namespace CreditPurchaseSourceMapper {

static const int MANUAL_HASH = HashingUtils::HashString("MANUAL");

CreditPurchaseSource GetCreditPurchaseSourceForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MANUAL_HASH) {
    return CreditPurchaseSource::MANUAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CreditPurchaseSource>(hashCode);
  }

  return CreditPurchaseSource::NOT_SET;
}

Aws::String GetNameForCreditPurchaseSource(CreditPurchaseSource enumValue) {
  switch (enumValue) {
    case CreditPurchaseSource::NOT_SET:
      return {};
    case CreditPurchaseSource::MANUAL:
      return "MANUAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CreditPurchaseSourceMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
