/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/marketplace-discovery/model/ApiEndpointSchemaType.h>

using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {
namespace ApiEndpointSchemaTypeMapper {

static const int OPEN_API_HASH = HashingUtils::HashString("OPEN_API");
static const int SMITHY_AST_HASH = HashingUtils::HashString("SMITHY_AST");

ApiEndpointSchemaType GetApiEndpointSchemaTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == OPEN_API_HASH) {
    return ApiEndpointSchemaType::OPEN_API;
  } else if (hashCode == SMITHY_AST_HASH) {
    return ApiEndpointSchemaType::SMITHY_AST;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ApiEndpointSchemaType>(hashCode);
  }

  return ApiEndpointSchemaType::NOT_SET;
}

Aws::String GetNameForApiEndpointSchemaType(ApiEndpointSchemaType enumValue) {
  switch (enumValue) {
    case ApiEndpointSchemaType::NOT_SET:
      return {};
    case ApiEndpointSchemaType::OPEN_API:
      return "OPEN_API";
    case ApiEndpointSchemaType::SMITHY_AST:
      return "SMITHY_AST";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ApiEndpointSchemaTypeMapper
}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
