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
enum class PricingModelCaveat { NOT_SET, CLOSE_CALL, CHECKOUT_DROP_OFF };

namespace PricingModelCaveatMapper {
AWS_APPMONETIZATION_API PricingModelCaveat GetPricingModelCaveatForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForPricingModelCaveat(PricingModelCaveat value);
}  // namespace PricingModelCaveatMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
