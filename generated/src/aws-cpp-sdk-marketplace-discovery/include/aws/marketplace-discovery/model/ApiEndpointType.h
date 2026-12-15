/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {
enum class ApiEndpointType { NOT_SET, STATIC_, DYNAMIC };

namespace ApiEndpointTypeMapper {
AWS_MARKETPLACEDISCOVERY_API ApiEndpointType GetApiEndpointTypeForName(const Aws::String& name);

AWS_MARKETPLACEDISCOVERY_API Aws::String GetNameForApiEndpointType(ApiEndpointType value);
}  // namespace ApiEndpointTypeMapper
}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
