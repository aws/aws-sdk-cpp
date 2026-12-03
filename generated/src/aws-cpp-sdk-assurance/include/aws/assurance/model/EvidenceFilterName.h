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
enum class EvidenceFilterName { NOT_SET, evidence_id, status, framework, framework_version, control_id, purpose, connection_type };

namespace EvidenceFilterNameMapper {
AWS_ASSURANCE_API EvidenceFilterName GetEvidenceFilterNameForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForEvidenceFilterName(EvidenceFilterName value);
}  // namespace EvidenceFilterNameMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
