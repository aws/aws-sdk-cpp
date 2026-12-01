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
enum class AssessmentPhase { NOT_SET, gathering_context, evaluating, auditor, finalising, needs_input, failed };

namespace AssessmentPhaseMapper {
AWS_ASSURANCE_API AssessmentPhase GetAssessmentPhaseForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForAssessmentPhase(AssessmentPhase value);
}  // namespace AssessmentPhaseMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
