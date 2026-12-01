/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteAnnouncementTarget.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace VirtualEdgeNetworkGatewayRouteAnnouncementTargetMapper {

static const int local_HASH = HashingUtils::HashString("local");
static const int aws_global_network_HASH = HashingUtils::HashString("aws-global-network");
static const int internet_HASH = HashingUtils::HashString("internet");

VirtualEdgeNetworkGatewayRouteAnnouncementTarget GetVirtualEdgeNetworkGatewayRouteAnnouncementTargetForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == local_HASH) {
    return VirtualEdgeNetworkGatewayRouteAnnouncementTarget::local;
  } else if (hashCode == aws_global_network_HASH) {
    return VirtualEdgeNetworkGatewayRouteAnnouncementTarget::aws_global_network;
  } else if (hashCode == internet_HASH) {
    return VirtualEdgeNetworkGatewayRouteAnnouncementTarget::internet;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<VirtualEdgeNetworkGatewayRouteAnnouncementTarget>(hashCode);
  }

  return VirtualEdgeNetworkGatewayRouteAnnouncementTarget::NOT_SET;
}

Aws::String GetNameForVirtualEdgeNetworkGatewayRouteAnnouncementTarget(VirtualEdgeNetworkGatewayRouteAnnouncementTarget enumValue) {
  switch (enumValue) {
    case VirtualEdgeNetworkGatewayRouteAnnouncementTarget::NOT_SET:
      return {};
    case VirtualEdgeNetworkGatewayRouteAnnouncementTarget::local:
      return "local";
    case VirtualEdgeNetworkGatewayRouteAnnouncementTarget::aws_global_network:
      return "aws-global-network";
    case VirtualEdgeNetworkGatewayRouteAnnouncementTarget::internet:
      return "internet";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace VirtualEdgeNetworkGatewayRouteAnnouncementTargetMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
