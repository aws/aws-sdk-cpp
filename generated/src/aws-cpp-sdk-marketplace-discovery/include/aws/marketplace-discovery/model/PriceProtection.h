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
enum class PriceProtection { NOT_SET, Enabled, Disabled };

namespace PriceProtectionMapper {
AWS_MARKETPLACEDISCOVERY_API PriceProtection GetPriceProtectionForName(const Aws::String& name);

AWS_MARKETPLACEDISCOVERY_API Aws::String GetNameForPriceProtection(PriceProtection value);
}  // namespace PriceProtectionMapper
}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
