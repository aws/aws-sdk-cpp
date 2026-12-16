/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sesv2/SESV2_EXPORTS.h>

namespace Aws {
namespace SESV2 {
namespace Model {
enum class EmailAddressValidationConfidenceVerdictThreshold { NOT_SET, MEDIUM, HIGH, MANAGED };

namespace EmailAddressValidationConfidenceVerdictThresholdMapper {
AWS_SESV2_API EmailAddressValidationConfidenceVerdictThreshold
GetEmailAddressValidationConfidenceVerdictThresholdForName(const Aws::String& name);

AWS_SESV2_API Aws::String GetNameForEmailAddressValidationConfidenceVerdictThreshold(
    EmailAddressValidationConfidenceVerdictThreshold value);
}  // namespace EmailAddressValidationConfidenceVerdictThresholdMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
