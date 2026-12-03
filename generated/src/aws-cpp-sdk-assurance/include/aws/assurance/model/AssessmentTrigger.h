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
enum class AssessmentTrigger { NOT_SET, SCHEDULE, DETECTED_CHANGE, USER_ACTION };

namespace AssessmentTriggerMapper {
AWS_ASSURANCE_API AssessmentTrigger GetAssessmentTriggerForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForAssessmentTrigger(AssessmentTrigger value);
}  // namespace AssessmentTriggerMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
