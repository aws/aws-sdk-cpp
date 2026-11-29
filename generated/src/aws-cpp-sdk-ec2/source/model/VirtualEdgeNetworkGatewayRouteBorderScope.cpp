/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteBorderScope.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace VirtualEdgeNetworkGatewayRouteBorderScopeMapper {

static const int region_HASH = HashingUtils::HashString("region");
static const int continental_HASH = HashingUtils::HashString("continental");
static const int global_HASH = HashingUtils::HashString("global");

VirtualEdgeNetworkGatewayRouteBorderScope GetVirtualEdgeNetworkGatewayRouteBorderScopeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == region_HASH) {
    return VirtualEdgeNetworkGatewayRouteBorderScope::region;
  } else if (hashCode == continental_HASH) {
    return VirtualEdgeNetworkGatewayRouteBorderScope::continental;
  } else if (hashCode == global_HASH) {
    return VirtualEdgeNetworkGatewayRouteBorderScope::global;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<VirtualEdgeNetworkGatewayRouteBorderScope>(hashCode);
  }

  return VirtualEdgeNetworkGatewayRouteBorderScope::NOT_SET;
}

Aws::String GetNameForVirtualEdgeNetworkGatewayRouteBorderScope(VirtualEdgeNetworkGatewayRouteBorderScope enumValue) {
  switch (enumValue) {
    case VirtualEdgeNetworkGatewayRouteBorderScope::NOT_SET:
      return {};
    case VirtualEdgeNetworkGatewayRouteBorderScope::region:
      return "region";
    case VirtualEdgeNetworkGatewayRouteBorderScope::continental:
      return "continental";
    case VirtualEdgeNetworkGatewayRouteBorderScope::global:
      return "global";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace VirtualEdgeNetworkGatewayRouteBorderScopeMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
