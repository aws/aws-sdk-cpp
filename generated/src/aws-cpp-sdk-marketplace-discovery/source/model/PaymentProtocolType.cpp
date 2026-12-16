/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/marketplace-discovery/model/PaymentProtocolType.h>

using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {
namespace PaymentProtocolTypeMapper {

static const int X402_HASH = HashingUtils::HashString("X402");

PaymentProtocolType GetPaymentProtocolTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == X402_HASH) {
    return PaymentProtocolType::X402;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PaymentProtocolType>(hashCode);
  }

  return PaymentProtocolType::NOT_SET;
}

Aws::String GetNameForPaymentProtocolType(PaymentProtocolType enumValue) {
  switch (enumValue) {
    case PaymentProtocolType::NOT_SET:
      return {};
    case PaymentProtocolType::X402:
      return "X402";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PaymentProtocolTypeMapper
}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
