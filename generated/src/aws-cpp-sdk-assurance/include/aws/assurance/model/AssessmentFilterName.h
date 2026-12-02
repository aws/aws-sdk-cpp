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
enum class AssessmentFilterName { NOT_SET, framework, framework_version, control_id, assessment_id, status };

namespace AssessmentFilterNameMapper {
AWS_ASSURANCE_API AssessmentFilterName GetAssessmentFilterNameForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForAssessmentFilterName(AssessmentFilterName value);
}  // namespace AssessmentFilterNameMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
