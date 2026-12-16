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
enum class ApiQuickLaunchStatus { NOT_SET, ENABLED, DISABLED };

namespace ApiQuickLaunchStatusMapper {
AWS_MARKETPLACEDISCOVERY_API ApiQuickLaunchStatus GetApiQuickLaunchStatusForName(const Aws::String& name);

AWS_MARKETPLACEDISCOVERY_API Aws::String GetNameForApiQuickLaunchStatus(ApiQuickLaunchStatus value);
}  // namespace ApiQuickLaunchStatusMapper
}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
