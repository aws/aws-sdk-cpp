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
enum class AdditionalAppEligibility { NOT_SET, ELIGIBLE, ONBOARDING_INCOMPLETE, IDENTITY_PENDING, REGISTRATION_FAILED };

namespace AdditionalAppEligibilityMapper {
AWS_APPMONETIZATION_API AdditionalAppEligibility GetAdditionalAppEligibilityForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForAdditionalAppEligibility(AdditionalAppEligibility value);
}  // namespace AdditionalAppEligibilityMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
