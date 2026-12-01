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
enum class RequirementComplianceStatus { NOT_SET, met, partial, not_met, not_applicable, unable_to_assess };

namespace RequirementComplianceStatusMapper {
AWS_ASSURANCE_API RequirementComplianceStatus GetRequirementComplianceStatusForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForRequirementComplianceStatus(RequirementComplianceStatus value);
}  // namespace RequirementComplianceStatusMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
