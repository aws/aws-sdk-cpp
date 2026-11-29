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
enum class VirtualEdgeNetworkRouteServerPeerLivenessDetection { NOT_SET, bgp_keepalive, bfd };

namespace VirtualEdgeNetworkRouteServerPeerLivenessDetectionMapper {
AWS_EC2_API VirtualEdgeNetworkRouteServerPeerLivenessDetection
GetVirtualEdgeNetworkRouteServerPeerLivenessDetectionForName(const Aws::String& name);

AWS_EC2_API Aws::String GetNameForVirtualEdgeNetworkRouteServerPeerLivenessDetection(
    VirtualEdgeNetworkRouteServerPeerLivenessDetection value);
}  // namespace VirtualEdgeNetworkRouteServerPeerLivenessDetectionMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
