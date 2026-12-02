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
enum class AssessmentOutcomeStat { NOT_SET, LAST, MAX, MIN, AVG };

namespace AssessmentOutcomeStatMapper {
AWS_ASSURANCE_API AssessmentOutcomeStat GetAssessmentOutcomeStatForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForAssessmentOutcomeStat(AssessmentOutcomeStat value);
}  // namespace AssessmentOutcomeStatMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
