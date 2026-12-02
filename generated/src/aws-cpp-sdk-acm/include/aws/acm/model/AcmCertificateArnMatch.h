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
enum class AcmCertificateArnMatch { NOT_SET, CURRENT, ANY };

namespace AcmCertificateArnMatchMapper {
AWS_ACM_API AcmCertificateArnMatch GetAcmCertificateArnMatchForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForAcmCertificateArnMatch(AcmCertificateArnMatch value);
}  // namespace AcmCertificateArnMatchMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
