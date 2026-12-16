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
enum class BatchGetErrorCode { NOT_SET, RESOURCE_NOT_FOUND, INTERNAL_SERVICE_ERROR };

namespace BatchGetErrorCodeMapper {
AWS_MARKETPLACEDISCOVERY_API BatchGetErrorCode GetBatchGetErrorCodeForName(const Aws::String& name);

AWS_MARKETPLACEDISCOVERY_API Aws::String GetNameForBatchGetErrorCode(BatchGetErrorCode value);
}  // namespace BatchGetErrorCodeMapper
}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
