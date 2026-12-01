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
enum class PricingPreferenceOutcome { NOT_SET, HONORED, NOT_HONORED, NOT_REQUESTED };

namespace PricingPreferenceOutcomeMapper {
AWS_APPMONETIZATION_API PricingPreferenceOutcome GetPricingPreferenceOutcomeForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForPricingPreferenceOutcome(PricingPreferenceOutcome value);
}  // namespace PricingPreferenceOutcomeMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
