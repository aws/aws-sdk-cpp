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
enum class VirtualEdgeNetworkRouteServerPeerEndpoint { NOT_SET, endpoint_1, endpoint_2 };

namespace VirtualEdgeNetworkRouteServerPeerEndpointMapper {
AWS_EC2_API VirtualEdgeNetworkRouteServerPeerEndpoint GetVirtualEdgeNetworkRouteServerPeerEndpointForName(const Aws::String& name);

AWS_EC2_API Aws::String GetNameForVirtualEdgeNetworkRouteServerPeerEndpoint(VirtualEdgeNetworkRouteServerPeerEndpoint value);
}  // namespace VirtualEdgeNetworkRouteServerPeerEndpointMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
