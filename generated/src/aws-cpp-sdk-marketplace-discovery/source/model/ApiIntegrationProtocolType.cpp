/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/marketplace-discovery/model/ApiIntegrationProtocolType.h>

using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {
namespace ApiIntegrationProtocolTypeMapper {

static const int A2A_HASH = HashingUtils::HashString("A2A");
static const int MCP_HASH = HashingUtils::HashString("MCP");

ApiIntegrationProtocolType GetApiIntegrationProtocolTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == A2A_HASH) {
    return ApiIntegrationProtocolType::A2A;
  } else if (hashCode == MCP_HASH) {
    return ApiIntegrationProtocolType::MCP;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ApiIntegrationProtocolType>(hashCode);
  }

  return ApiIntegrationProtocolType::NOT_SET;
}

Aws::String GetNameForApiIntegrationProtocolType(ApiIntegrationProtocolType enumValue) {
  switch (enumValue) {
    case ApiIntegrationProtocolType::NOT_SET:
      return {};
    case ApiIntegrationProtocolType::A2A:
      return "A2A";
    case ApiIntegrationProtocolType::MCP:
      return "MCP";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ApiIntegrationProtocolTypeMapper
}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
