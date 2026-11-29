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
enum class VirtualEdgeNetworkGatewayRouteFilteredReason {
  NOT_SET,
  route_propagation_disabled,
  prefix_not_allowed,
  bogon_or_martian,
  prefix_length_exceeded,
  prefix_limit_exceeded,
  transit_violation,
  dampened,
  another_route_preferred,
  private_prefix_requires_community,
  invalid_prepend_value,
  invalid_scope_community_value,
  internal_error
};

namespace VirtualEdgeNetworkGatewayRouteFilteredReasonMapper {
AWS_EC2_API VirtualEdgeNetworkGatewayRouteFilteredReason GetVirtualEdgeNetworkGatewayRouteFilteredReasonForName(const Aws::String& name);

AWS_EC2_API Aws::String GetNameForVirtualEdgeNetworkGatewayRouteFilteredReason(VirtualEdgeNetworkGatewayRouteFilteredReason value);
}  // namespace VirtualEdgeNetworkGatewayRouteFilteredReasonMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
