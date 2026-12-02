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
enum class VirtualEdgeNetworkGatewayRouteReachabilityScope { NOT_SET, internet, aws_global_network };

namespace VirtualEdgeNetworkGatewayRouteReachabilityScopeMapper {
AWS_EC2_API VirtualEdgeNetworkGatewayRouteReachabilityScope
GetVirtualEdgeNetworkGatewayRouteReachabilityScopeForName(const Aws::String& name);

AWS_EC2_API Aws::String GetNameForVirtualEdgeNetworkGatewayRouteReachabilityScope(VirtualEdgeNetworkGatewayRouteReachabilityScope value);
}  // namespace VirtualEdgeNetworkGatewayRouteReachabilityScopeMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
