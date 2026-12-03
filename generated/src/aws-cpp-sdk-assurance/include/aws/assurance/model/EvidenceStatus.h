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
enum class EvidenceStatus { NOT_SET, VALID, SCANNING, QUARANTINED, SCAN_FAILED, NOT_AUTO_ANALYZED, VALID_AUTO_ANALYZED };

namespace EvidenceStatusMapper {
AWS_ASSURANCE_API EvidenceStatus GetEvidenceStatusForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForEvidenceStatus(EvidenceStatus value);
}  // namespace EvidenceStatusMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
