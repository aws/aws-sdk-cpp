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
enum class CertificateHealthSeverity { NOT_SET, CRITICAL, HIGH, MEDIUM, LOW, INFORMATIONAL, HEALTHY, NOT_APPLICABLE, NOT_EVALUATED };

namespace CertificateHealthSeverityMapper {
AWS_ACM_API CertificateHealthSeverity GetCertificateHealthSeverityForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForCertificateHealthSeverity(CertificateHealthSeverity value);
}  // namespace CertificateHealthSeverityMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
