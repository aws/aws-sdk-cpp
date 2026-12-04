/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/marketplace-reporting/MarketplaceReporting_EXPORTS.h>

namespace Aws {
namespace MarketplaceReporting {
namespace Model {
enum class DeliveryMethod { NOT_SET, S3 };

namespace DeliveryMethodMapper {
AWS_MARKETPLACEREPORTING_API DeliveryMethod GetDeliveryMethodForName(const Aws::String& name);

AWS_MARKETPLACEREPORTING_API Aws::String GetNameForDeliveryMethod(DeliveryMethod value);
}  // namespace DeliveryMethodMapper
}  // namespace Model
}  // namespace MarketplaceReporting
}  // namespace Aws
