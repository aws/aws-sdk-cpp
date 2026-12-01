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
enum class EvidencePurpose { NOT_SET, CONTROL_EVIDENCE, SCAN_EVIDENCE, FRAMEWORK_SOURCE };

namespace EvidencePurposeMapper {
AWS_ASSURANCE_API EvidencePurpose GetEvidencePurposeForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForEvidencePurpose(EvidencePurpose value);
}  // namespace EvidencePurposeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
