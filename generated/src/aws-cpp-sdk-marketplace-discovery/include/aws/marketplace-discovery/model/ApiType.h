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
enum class ApiType { NOT_SET, AGENT, GUARDRAIL, KNOWLEDGE_BASE, MCP_SERVER, OTHER };

namespace ApiTypeMapper {
AWS_MARKETPLACEDISCOVERY_API ApiType GetApiTypeForName(const Aws::String& name);

AWS_MARKETPLACEDISCOVERY_API Aws::String GetNameForApiType(ApiType value);
}  // namespace ApiTypeMapper
}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
