/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ec2/EC2_EXPORTS.h>

namespace Aws {
namespace EC2 {
namespace Model {
enum class VirtualEdgeNetworkGatewayRouteOrigin {
  NOT_SET,
  create_virtual_edge_network_gateway_route,
  route_server_peer_endpoint_1,
  route_server_peer_endpoint_2
};

namespace VirtualEdgeNetworkGatewayRouteOriginMapper {
AWS_EC2_API VirtualEdgeNetworkGatewayRouteOrigin GetVirtualEdgeNetworkGatewayRouteOriginForName(const Aws::String& name);

AWS_EC2_API Aws::String GetNameForVirtualEdgeNetworkGatewayRouteOrigin(VirtualEdgeNetworkGatewayRouteOrigin value);
}  // namespace VirtualEdgeNetworkGatewayRouteOriginMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
