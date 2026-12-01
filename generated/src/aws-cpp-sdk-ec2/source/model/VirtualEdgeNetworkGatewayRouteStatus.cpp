/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace VirtualEdgeNetworkGatewayRouteStatusMapper {

static const int active_HASH = HashingUtils::HashString("active");
static const int mismatch_HASH = HashingUtils::HashString("mismatch");

VirtualEdgeNetworkGatewayRouteStatus GetVirtualEdgeNetworkGatewayRouteStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == active_HASH) {
    return VirtualEdgeNetworkGatewayRouteStatus::active;
  } else if (hashCode == mismatch_HASH) {
    return VirtualEdgeNetworkGatewayRouteStatus::mismatch;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<VirtualEdgeNetworkGatewayRouteStatus>(hashCode);
  }

  return VirtualEdgeNetworkGatewayRouteStatus::NOT_SET;
}

Aws::String GetNameForVirtualEdgeNetworkGatewayRouteStatus(VirtualEdgeNetworkGatewayRouteStatus enumValue) {
  switch (enumValue) {
    case VirtualEdgeNetworkGatewayRouteStatus::NOT_SET:
      return {};
    case VirtualEdgeNetworkGatewayRouteStatus::active:
      return "active";
    case VirtualEdgeNetworkGatewayRouteStatus::mismatch:
      return "mismatch";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace VirtualEdgeNetworkGatewayRouteStatusMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
