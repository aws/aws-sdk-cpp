/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteFilteredReason.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace VirtualEdgeNetworkGatewayRouteFilteredReasonMapper {

static const int route_propagation_disabled_HASH = HashingUtils::HashString("route-propagation-disabled");
static const int prefix_not_allowed_HASH = HashingUtils::HashString("prefix-not-allowed");
static const int bogon_or_martian_HASH = HashingUtils::HashString("bogon-or-martian");
static const int prefix_length_exceeded_HASH = HashingUtils::HashString("prefix-length-exceeded");
static const int prefix_limit_exceeded_HASH = HashingUtils::HashString("prefix-limit-exceeded");
static const int transit_violation_HASH = HashingUtils::HashString("transit-violation");
static const int dampened_HASH = HashingUtils::HashString("dampened");
static const int another_route_preferred_HASH = HashingUtils::HashString("another-route-preferred");
static const int private_prefix_requires_community_HASH = HashingUtils::HashString("private-prefix-requires-community");
static const int invalid_prepend_value_HASH = HashingUtils::HashString("invalid-prepend-value");
static const int invalid_scope_community_value_HASH = HashingUtils::HashString("invalid-scope-community-value");
static const int internal_error_HASH = HashingUtils::HashString("internal-error");

VirtualEdgeNetworkGatewayRouteFilteredReason GetVirtualEdgeNetworkGatewayRouteFilteredReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == route_propagation_disabled_HASH) {
    return VirtualEdgeNetworkGatewayRouteFilteredReason::route_propagation_disabled;
  } else if (hashCode == prefix_not_allowed_HASH) {
    return VirtualEdgeNetworkGatewayRouteFilteredReason::prefix_not_allowed;
  } else if (hashCode == bogon_or_martian_HASH) {
    return VirtualEdgeNetworkGatewayRouteFilteredReason::bogon_or_martian;
  } else if (hashCode == prefix_length_exceeded_HASH) {
    return VirtualEdgeNetworkGatewayRouteFilteredReason::prefix_length_exceeded;
  } else if (hashCode == prefix_limit_exceeded_HASH) {
    return VirtualEdgeNetworkGatewayRouteFilteredReason::prefix_limit_exceeded;
  } else if (hashCode == transit_violation_HASH) {
    return VirtualEdgeNetworkGatewayRouteFilteredReason::transit_violation;
  } else if (hashCode == dampened_HASH) {
    return VirtualEdgeNetworkGatewayRouteFilteredReason::dampened;
  } else if (hashCode == another_route_preferred_HASH) {
    return VirtualEdgeNetworkGatewayRouteFilteredReason::another_route_preferred;
  } else if (hashCode == private_prefix_requires_community_HASH) {
    return VirtualEdgeNetworkGatewayRouteFilteredReason::private_prefix_requires_community;
  } else if (hashCode == invalid_prepend_value_HASH) {
    return VirtualEdgeNetworkGatewayRouteFilteredReason::invalid_prepend_value;
  } else if (hashCode == invalid_scope_community_value_HASH) {
    return VirtualEdgeNetworkGatewayRouteFilteredReason::invalid_scope_community_value;
  } else if (hashCode == internal_error_HASH) {
    return VirtualEdgeNetworkGatewayRouteFilteredReason::internal_error;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<VirtualEdgeNetworkGatewayRouteFilteredReason>(hashCode);
  }

  return VirtualEdgeNetworkGatewayRouteFilteredReason::NOT_SET;
}

Aws::String GetNameForVirtualEdgeNetworkGatewayRouteFilteredReason(VirtualEdgeNetworkGatewayRouteFilteredReason enumValue) {
  switch (enumValue) {
    case VirtualEdgeNetworkGatewayRouteFilteredReason::NOT_SET:
      return {};
    case VirtualEdgeNetworkGatewayRouteFilteredReason::route_propagation_disabled:
      return "route-propagation-disabled";
    case VirtualEdgeNetworkGatewayRouteFilteredReason::prefix_not_allowed:
      return "prefix-not-allowed";
    case VirtualEdgeNetworkGatewayRouteFilteredReason::bogon_or_martian:
      return "bogon-or-martian";
    case VirtualEdgeNetworkGatewayRouteFilteredReason::prefix_length_exceeded:
      return "prefix-length-exceeded";
    case VirtualEdgeNetworkGatewayRouteFilteredReason::prefix_limit_exceeded:
      return "prefix-limit-exceeded";
    case VirtualEdgeNetworkGatewayRouteFilteredReason::transit_violation:
      return "transit-violation";
    case VirtualEdgeNetworkGatewayRouteFilteredReason::dampened:
      return "dampened";
    case VirtualEdgeNetworkGatewayRouteFilteredReason::another_route_preferred:
      return "another-route-preferred";
    case VirtualEdgeNetworkGatewayRouteFilteredReason::private_prefix_requires_community:
      return "private-prefix-requires-community";
    case VirtualEdgeNetworkGatewayRouteFilteredReason::invalid_prepend_value:
      return "invalid-prepend-value";
    case VirtualEdgeNetworkGatewayRouteFilteredReason::invalid_scope_community_value:
      return "invalid-scope-community-value";
    case VirtualEdgeNetworkGatewayRouteFilteredReason::internal_error:
      return "internal-error";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace VirtualEdgeNetworkGatewayRouteFilteredReasonMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
