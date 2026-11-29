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
enum class AcmCertificateManagedBy { NOT_SET, CLOUDFRONT };

namespace AcmCertificateManagedByMapper {
AWS_ACM_API AcmCertificateManagedBy GetAcmCertificateManagedByForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForAcmCertificateManagedBy(AcmCertificateManagedBy value);
}  // namespace AcmCertificateManagedByMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
