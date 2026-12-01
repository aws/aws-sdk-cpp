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
enum class AcmCertificateKeyPairOrigin { NOT_SET, AWS_MANAGED, ACME, CUSTOMER_PROVIDED };

namespace AcmCertificateKeyPairOriginMapper {
AWS_ACM_API AcmCertificateKeyPairOrigin GetAcmCertificateKeyPairOriginForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForAcmCertificateKeyPairOrigin(AcmCertificateKeyPairOrigin value);
}  // namespace AcmCertificateKeyPairOriginMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
