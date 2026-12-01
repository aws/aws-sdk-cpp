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
enum class AssessmentMode { NOT_SET, SCHEDULED, CONTINUOUS };

namespace AssessmentModeMapper {
AWS_ASSURANCE_API AssessmentMode GetAssessmentModeForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForAssessmentMode(AssessmentMode value);
}  // namespace AssessmentModeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
