/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>

namespace Aws {
namespace ECRPublic {
namespace Model {
enum class ScanStatus { NOT_SET, FAILED, UNSUPPORTED_IMAGE, ACTIVE, COMPLETE, PENDING, SCAN_ELIGIBILITY_EXPIRED, FINDINGS_UNAVAILABLE };

namespace ScanStatusMapper {
AWS_ECRPUBLIC_API ScanStatus GetScanStatusForName(const Aws::String& name);

AWS_ECRPUBLIC_API Aws::String GetNameForScanStatus(ScanStatus value);
}  // namespace ScanStatusMapper
}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
