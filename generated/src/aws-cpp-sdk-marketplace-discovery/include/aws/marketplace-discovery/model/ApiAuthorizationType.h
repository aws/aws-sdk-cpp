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
enum class ApiAuthorizationType { NOT_SET, API_KEY, OAUTH2, PAYMENT_TOKEN };

namespace ApiAuthorizationTypeMapper {
AWS_MARKETPLACEDISCOVERY_API ApiAuthorizationType GetApiAuthorizationTypeForName(const Aws::String& name);

AWS_MARKETPLACEDISCOVERY_API Aws::String GetNameForApiAuthorizationType(ApiAuthorizationType value);
}  // namespace ApiAuthorizationTypeMapper
}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
