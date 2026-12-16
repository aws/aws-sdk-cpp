/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/marketplace-discovery/model/ApiPaymentProtocol.h>

using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {
namespace ApiPaymentProtocolMapper {

static const int X402_HASH = HashingUtils::HashString("X402");

ApiPaymentProtocol GetApiPaymentProtocolForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == X402_HASH) {
    return ApiPaymentProtocol::X402;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ApiPaymentProtocol>(hashCode);
  }

  return ApiPaymentProtocol::NOT_SET;
}

Aws::String GetNameForApiPaymentProtocol(ApiPaymentProtocol enumValue) {
  switch (enumValue) {
    case ApiPaymentProtocol::NOT_SET:
      return {};
    case ApiPaymentProtocol::X402:
      return "X402";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ApiPaymentProtocolMapper
}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
