/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteTargetType.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace VirtualEdgeNetworkGatewayRouteTargetTypeMapper {

static const int blackhole_HASH = HashingUtils::HashString("blackhole");
static const int internet_HASH = HashingUtils::HashString("internet");
static const int subnet_HASH = HashingUtils::HashString("subnet");

VirtualEdgeNetworkGatewayRouteTargetType GetVirtualEdgeNetworkGatewayRouteTargetTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == blackhole_HASH) {
    return VirtualEdgeNetworkGatewayRouteTargetType::blackhole;
  } else if (hashCode == internet_HASH) {
    return VirtualEdgeNetworkGatewayRouteTargetType::internet;
  } else if (hashCode == subnet_HASH) {
    return VirtualEdgeNetworkGatewayRouteTargetType::subnet;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<VirtualEdgeNetworkGatewayRouteTargetType>(hashCode);
  }

  return VirtualEdgeNetworkGatewayRouteTargetType::NOT_SET;
}

Aws::String GetNameForVirtualEdgeNetworkGatewayRouteTargetType(VirtualEdgeNetworkGatewayRouteTargetType enumValue) {
  switch (enumValue) {
    case VirtualEdgeNetworkGatewayRouteTargetType::NOT_SET:
      return {};
    case VirtualEdgeNetworkGatewayRouteTargetType::blackhole:
      return "blackhole";
    case VirtualEdgeNetworkGatewayRouteTargetType::internet:
      return "internet";
    case VirtualEdgeNetworkGatewayRouteTargetType::subnet:
      return "subnet";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace VirtualEdgeNetworkGatewayRouteTargetTypeMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
