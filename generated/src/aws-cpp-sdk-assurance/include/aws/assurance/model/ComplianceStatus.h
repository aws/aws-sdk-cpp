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
enum class ComplianceStatus { NOT_SET, COMPLIANT, NEEDS_ATTENTION, NOT_APPLICABLE, NOT_ASSESSED };

namespace ComplianceStatusMapper {
AWS_ASSURANCE_API ComplianceStatus GetComplianceStatusForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForComplianceStatus(ComplianceStatus value);
}  // namespace ComplianceStatusMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
