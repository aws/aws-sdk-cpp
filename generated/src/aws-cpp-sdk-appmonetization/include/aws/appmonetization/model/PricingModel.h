/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AppMonetization {
namespace Model {
enum class PricingModel { NOT_SET, FLAT, TIERED, PER_USE, PER_USE_SPLIT };

namespace PricingModelMapper {
AWS_APPMONETIZATION_API PricingModel GetPricingModelForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForPricingModel(PricingModel value);
}  // namespace PricingModelMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
