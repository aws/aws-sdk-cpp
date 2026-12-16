/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/marketplace-discovery/model/ApiAuthorizationType.h>

using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {
namespace ApiAuthorizationTypeMapper {

static const int API_KEY_HASH = HashingUtils::HashString("API_KEY");
static const int OAUTH2_HASH = HashingUtils::HashString("OAUTH2");
static const int PAYMENT_TOKEN_HASH = HashingUtils::HashString("PAYMENT_TOKEN");

ApiAuthorizationType GetApiAuthorizationTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == API_KEY_HASH) {
    return ApiAuthorizationType::API_KEY;
  } else if (hashCode == OAUTH2_HASH) {
    return ApiAuthorizationType::OAUTH2;
  } else if (hashCode == PAYMENT_TOKEN_HASH) {
    return ApiAuthorizationType::PAYMENT_TOKEN;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ApiAuthorizationType>(hashCode);
  }

  return ApiAuthorizationType::NOT_SET;
}

Aws::String GetNameForApiAuthorizationType(ApiAuthorizationType enumValue) {
  switch (enumValue) {
    case ApiAuthorizationType::NOT_SET:
      return {};
    case ApiAuthorizationType::API_KEY:
      return "API_KEY";
    case ApiAuthorizationType::OAUTH2:
      return "OAUTH2";
    case ApiAuthorizationType::PAYMENT_TOKEN:
      return "PAYMENT_TOKEN";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ApiAuthorizationTypeMapper
}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
