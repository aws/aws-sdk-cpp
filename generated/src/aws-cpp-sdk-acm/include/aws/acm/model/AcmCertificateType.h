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
enum class AcmCertificateType { NOT_SET, IMPORTED, AMAZON_ISSUED, PRIVATE_ };

namespace AcmCertificateTypeMapper {
AWS_ACM_API AcmCertificateType GetAcmCertificateTypeForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForAcmCertificateType(AcmCertificateType value);
}  // namespace AcmCertificateTypeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
