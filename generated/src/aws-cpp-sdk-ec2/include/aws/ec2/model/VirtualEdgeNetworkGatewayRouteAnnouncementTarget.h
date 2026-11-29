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
enum class VirtualEdgeNetworkGatewayRouteAnnouncementTarget { NOT_SET, local, aws_global_network, internet };

namespace VirtualEdgeNetworkGatewayRouteAnnouncementTargetMapper {
AWS_EC2_API VirtualEdgeNetworkGatewayRouteAnnouncementTarget
GetVirtualEdgeNetworkGatewayRouteAnnouncementTargetForName(const Aws::String& name);

AWS_EC2_API Aws::String GetNameForVirtualEdgeNetworkGatewayRouteAnnouncementTarget(VirtualEdgeNetworkGatewayRouteAnnouncementTarget value);
}  // namespace VirtualEdgeNetworkGatewayRouteAnnouncementTargetMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
