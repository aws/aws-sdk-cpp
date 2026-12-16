/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/marketplace-discovery/model/ApiEndpointType.h>

using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {
namespace ApiEndpointTypeMapper {

static const int STATIC__HASH = HashingUtils::HashString("STATIC");
static const int DYNAMIC_HASH = HashingUtils::HashString("DYNAMIC");

ApiEndpointType GetApiEndpointTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == STATIC__HASH) {
    return ApiEndpointType::STATIC_;
  } else if (hashCode == DYNAMIC_HASH) {
    return ApiEndpointType::DYNAMIC;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ApiEndpointType>(hashCode);
  }

  return ApiEndpointType::NOT_SET;
}

Aws::String GetNameForApiEndpointType(ApiEndpointType enumValue) {
  switch (enumValue) {
    case ApiEndpointType::NOT_SET:
      return {};
    case ApiEndpointType::STATIC_:
      return "STATIC";
    case ApiEndpointType::DYNAMIC:
      return "DYNAMIC";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ApiEndpointTypeMapper
}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
