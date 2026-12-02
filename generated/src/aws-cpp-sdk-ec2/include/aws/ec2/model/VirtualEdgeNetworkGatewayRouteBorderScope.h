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
enum class VirtualEdgeNetworkGatewayRouteBorderScope { NOT_SET, region, continental, global };

namespace VirtualEdgeNetworkGatewayRouteBorderScopeMapper {
AWS_EC2_API VirtualEdgeNetworkGatewayRouteBorderScope GetVirtualEdgeNetworkGatewayRouteBorderScopeForName(const Aws::String& name);

AWS_EC2_API Aws::String GetNameForVirtualEdgeNetworkGatewayRouteBorderScope(VirtualEdgeNetworkGatewayRouteBorderScope value);
}  // namespace VirtualEdgeNetworkGatewayRouteBorderScopeMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
