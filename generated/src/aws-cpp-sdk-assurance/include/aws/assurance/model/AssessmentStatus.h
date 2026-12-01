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
enum class AssessmentStatus { NOT_SET, SCHEDULED, IN_PROGRESS, NEEDS_ATTENTION, FINISHED, NOT_APPLICABLE, ERROR_, USER_ERROR };

namespace AssessmentStatusMapper {
AWS_ASSURANCE_API AssessmentStatus GetAssessmentStatusForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForAssessmentStatus(AssessmentStatus value);
}  // namespace AssessmentStatusMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
