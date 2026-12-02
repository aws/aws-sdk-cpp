/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Assurance {
namespace Model {
enum class AssessmentOutcomePeriod { NOT_SET, ONE_HOUR, ONE_DAY };

namespace AssessmentOutcomePeriodMapper {
AWS_ASSURANCE_API AssessmentOutcomePeriod GetAssessmentOutcomePeriodForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForAssessmentOutcomePeriod(AssessmentOutcomePeriod value);
}  // namespace AssessmentOutcomePeriodMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
