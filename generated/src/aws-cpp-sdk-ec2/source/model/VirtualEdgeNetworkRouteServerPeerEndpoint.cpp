/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/VirtualEdgeNetworkRouteServerPeerEndpoint.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace VirtualEdgeNetworkRouteServerPeerEndpointMapper {

static const int endpoint_1_HASH = HashingUtils::HashString("endpoint-1");
static const int endpoint_2_HASH = HashingUtils::HashString("endpoint-2");

VirtualEdgeNetworkRouteServerPeerEndpoint GetVirtualEdgeNetworkRouteServerPeerEndpointForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == endpoint_1_HASH) {
    return VirtualEdgeNetworkRouteServerPeerEndpoint::endpoint_1;
  } else if (hashCode == endpoint_2_HASH) {
    return VirtualEdgeNetworkRouteServerPeerEndpoint::endpoint_2;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<VirtualEdgeNetworkRouteServerPeerEndpoint>(hashCode);
  }

  return VirtualEdgeNetworkRouteServerPeerEndpoint::NOT_SET;
}

Aws::String GetNameForVirtualEdgeNetworkRouteServerPeerEndpoint(VirtualEdgeNetworkRouteServerPeerEndpoint enumValue) {
  switch (enumValue) {
    case VirtualEdgeNetworkRouteServerPeerEndpoint::NOT_SET:
      return {};
    case VirtualEdgeNetworkRouteServerPeerEndpoint::endpoint_1:
      return "endpoint-1";
    case VirtualEdgeNetworkRouteServerPeerEndpoint::endpoint_2:
      return "endpoint-2";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace VirtualEdgeNetworkRouteServerPeerEndpointMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
