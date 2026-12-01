/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteOrigin.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace VirtualEdgeNetworkGatewayRouteOriginMapper {

static const int create_virtual_edge_network_gateway_route_HASH = HashingUtils::HashString("create-virtual-edge-network-gateway-route");
static const int route_server_peer_endpoint_1_HASH = HashingUtils::HashString("route-server-peer-endpoint-1");
static const int route_server_peer_endpoint_2_HASH = HashingUtils::HashString("route-server-peer-endpoint-2");

VirtualEdgeNetworkGatewayRouteOrigin GetVirtualEdgeNetworkGatewayRouteOriginForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == create_virtual_edge_network_gateway_route_HASH) {
    return VirtualEdgeNetworkGatewayRouteOrigin::create_virtual_edge_network_gateway_route;
  } else if (hashCode == route_server_peer_endpoint_1_HASH) {
    return VirtualEdgeNetworkGatewayRouteOrigin::route_server_peer_endpoint_1;
  } else if (hashCode == route_server_peer_endpoint_2_HASH) {
    return VirtualEdgeNetworkGatewayRouteOrigin::route_server_peer_endpoint_2;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<VirtualEdgeNetworkGatewayRouteOrigin>(hashCode);
  }

  return VirtualEdgeNetworkGatewayRouteOrigin::NOT_SET;
}

Aws::String GetNameForVirtualEdgeNetworkGatewayRouteOrigin(VirtualEdgeNetworkGatewayRouteOrigin enumValue) {
  switch (enumValue) {
    case VirtualEdgeNetworkGatewayRouteOrigin::NOT_SET:
      return {};
    case VirtualEdgeNetworkGatewayRouteOrigin::create_virtual_edge_network_gateway_route:
      return "create-virtual-edge-network-gateway-route";
    case VirtualEdgeNetworkGatewayRouteOrigin::route_server_peer_endpoint_1:
      return "route-server-peer-endpoint-1";
    case VirtualEdgeNetworkGatewayRouteOrigin::route_server_peer_endpoint_2:
      return "route-server-peer-endpoint-2";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace VirtualEdgeNetworkGatewayRouteOriginMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
