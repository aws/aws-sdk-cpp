/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteTableAddressType.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace VirtualEdgeNetworkGatewayRouteTableAddressTypeMapper {

static const int ipv4_HASH = HashingUtils::HashString("ipv4");
static const int ipv6_HASH = HashingUtils::HashString("ipv6");

VirtualEdgeNetworkGatewayRouteTableAddressType GetVirtualEdgeNetworkGatewayRouteTableAddressTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ipv4_HASH) {
    return VirtualEdgeNetworkGatewayRouteTableAddressType::ipv4;
  } else if (hashCode == ipv6_HASH) {
    return VirtualEdgeNetworkGatewayRouteTableAddressType::ipv6;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<VirtualEdgeNetworkGatewayRouteTableAddressType>(hashCode);
  }

  return VirtualEdgeNetworkGatewayRouteTableAddressType::NOT_SET;
}

Aws::String GetNameForVirtualEdgeNetworkGatewayRouteTableAddressType(VirtualEdgeNetworkGatewayRouteTableAddressType enumValue) {
  switch (enumValue) {
    case VirtualEdgeNetworkGatewayRouteTableAddressType::NOT_SET:
      return {};
    case VirtualEdgeNetworkGatewayRouteTableAddressType::ipv4:
      return "ipv4";
    case VirtualEdgeNetworkGatewayRouteTableAddressType::ipv6:
      return "ipv6";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace VirtualEdgeNetworkGatewayRouteTableAddressTypeMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
