/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteReachabilityScope.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace VirtualEdgeNetworkGatewayRouteReachabilityScopeMapper {

static const int internet_HASH = HashingUtils::HashString("internet");
static const int aws_global_network_HASH = HashingUtils::HashString("aws-global-network");

VirtualEdgeNetworkGatewayRouteReachabilityScope GetVirtualEdgeNetworkGatewayRouteReachabilityScopeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == internet_HASH) {
    return VirtualEdgeNetworkGatewayRouteReachabilityScope::internet;
  } else if (hashCode == aws_global_network_HASH) {
    return VirtualEdgeNetworkGatewayRouteReachabilityScope::aws_global_network;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<VirtualEdgeNetworkGatewayRouteReachabilityScope>(hashCode);
  }

  return VirtualEdgeNetworkGatewayRouteReachabilityScope::NOT_SET;
}

Aws::String GetNameForVirtualEdgeNetworkGatewayRouteReachabilityScope(VirtualEdgeNetworkGatewayRouteReachabilityScope enumValue) {
  switch (enumValue) {
    case VirtualEdgeNetworkGatewayRouteReachabilityScope::NOT_SET:
      return {};
    case VirtualEdgeNetworkGatewayRouteReachabilityScope::internet:
      return "internet";
    case VirtualEdgeNetworkGatewayRouteReachabilityScope::aws_global_network:
      return "aws-global-network";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace VirtualEdgeNetworkGatewayRouteReachabilityScopeMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
