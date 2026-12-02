/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/rds/RDS_EXPORTS.h>

namespace Aws {
namespace RDS {
namespace Model {
enum class RoutingEndpointStatus { NOT_SET, available, modifying, incompatible_network, insufficient_resource_limits, creating, deleting };

namespace RoutingEndpointStatusMapper {
AWS_RDS_API RoutingEndpointStatus GetRoutingEndpointStatusForName(const Aws::String& name);

AWS_RDS_API Aws::String GetNameForRoutingEndpointStatus(RoutingEndpointStatus value);
}  // namespace RoutingEndpointStatusMapper
}  // namespace Model
}  // namespace RDS
}  // namespace Aws
