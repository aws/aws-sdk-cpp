/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/VirtualEdgeNetworkRouteServerPeerLivenessDetection.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace VirtualEdgeNetworkRouteServerPeerLivenessDetectionMapper {

static const int bgp_keepalive_HASH = HashingUtils::HashString("bgp-keepalive");
static const int bfd_HASH = HashingUtils::HashString("bfd");

VirtualEdgeNetworkRouteServerPeerLivenessDetection GetVirtualEdgeNetworkRouteServerPeerLivenessDetectionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == bgp_keepalive_HASH) {
    return VirtualEdgeNetworkRouteServerPeerLivenessDetection::bgp_keepalive;
  } else if (hashCode == bfd_HASH) {
    return VirtualEdgeNetworkRouteServerPeerLivenessDetection::bfd;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<VirtualEdgeNetworkRouteServerPeerLivenessDetection>(hashCode);
  }

  return VirtualEdgeNetworkRouteServerPeerLivenessDetection::NOT_SET;
}

Aws::String GetNameForVirtualEdgeNetworkRouteServerPeerLivenessDetection(VirtualEdgeNetworkRouteServerPeerLivenessDetection enumValue) {
  switch (enumValue) {
    case VirtualEdgeNetworkRouteServerPeerLivenessDetection::NOT_SET:
      return {};
    case VirtualEdgeNetworkRouteServerPeerLivenessDetection::bgp_keepalive:
      return "bgp-keepalive";
    case VirtualEdgeNetworkRouteServerPeerLivenessDetection::bfd:
      return "bfd";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace VirtualEdgeNetworkRouteServerPeerLivenessDetectionMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
