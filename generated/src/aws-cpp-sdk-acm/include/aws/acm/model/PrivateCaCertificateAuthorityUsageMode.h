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
enum class PrivateCaCertificateAuthorityUsageMode { NOT_SET, GENERAL_PURPOSE, SHORT_LIVED_CERTIFICATE };

namespace PrivateCaCertificateAuthorityUsageModeMapper {
AWS_ACM_API PrivateCaCertificateAuthorityUsageMode GetPrivateCaCertificateAuthorityUsageModeForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForPrivateCaCertificateAuthorityUsageMode(PrivateCaCertificateAuthorityUsageMode value);
}  // namespace PrivateCaCertificateAuthorityUsageModeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
