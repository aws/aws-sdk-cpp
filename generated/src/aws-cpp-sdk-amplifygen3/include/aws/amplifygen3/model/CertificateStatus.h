/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
enum class CertificateStatus { NOT_SET, PENDING_VERIFICATION, ISSUED, FAILED };

namespace CertificateStatusMapper {
AWS_AMPLIFYGEN3_API CertificateStatus GetCertificateStatusForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForCertificateStatus(CertificateStatus value);
}  // namespace CertificateStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
