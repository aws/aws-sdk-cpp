/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace ACM {
namespace Model {
enum class AcmRenewalEligibility { NOT_SET, ELIGIBLE, INELIGIBLE };

namespace AcmRenewalEligibilityMapper {
AWS_ACM_API AcmRenewalEligibility GetAcmRenewalEligibilityForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForAcmRenewalEligibility(AcmRenewalEligibility value);
}  // namespace AcmRenewalEligibilityMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
