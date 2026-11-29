/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteInternetScope.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace VirtualEdgeNetworkGatewayRouteInternetScopeMapper {

static const int city_HASH = HashingUtils::HashString("city");

VirtualEdgeNetworkGatewayRouteInternetScope GetVirtualEdgeNetworkGatewayRouteInternetScopeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == city_HASH) {
    return VirtualEdgeNetworkGatewayRouteInternetScope::city;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<VirtualEdgeNetworkGatewayRouteInternetScope>(hashCode);
  }

  return VirtualEdgeNetworkGatewayRouteInternetScope::NOT_SET;
}

Aws::String GetNameForVirtualEdgeNetworkGatewayRouteInternetScope(VirtualEdgeNetworkGatewayRouteInternetScope enumValue) {
  switch (enumValue) {
    case VirtualEdgeNetworkGatewayRouteInternetScope::NOT_SET:
      return {};
    case VirtualEdgeNetworkGatewayRouteInternetScope::city:
      return "city";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace VirtualEdgeNetworkGatewayRouteInternetScopeMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
