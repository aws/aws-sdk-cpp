/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace ACM {
namespace Model {
enum class AcmCertificateStatus { NOT_SET, PENDING_VALIDATION, ISSUED, INACTIVE, EXPIRED, VALIDATION_TIMED_OUT, REVOKED, FAILED };

namespace AcmCertificateStatusMapper {
AWS_ACM_API AcmCertificateStatus GetAcmCertificateStatusForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForAcmCertificateStatus(AcmCertificateStatus value);
}  // namespace AcmCertificateStatusMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
