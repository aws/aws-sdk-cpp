/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm-pca/ACMPCA_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace ACMPCA {
namespace Model {
enum class IssueCertificateReturnValue { NOT_SET, ARN, CERTIFICATE };

namespace IssueCertificateReturnValueMapper {
AWS_ACMPCA_API IssueCertificateReturnValue GetIssueCertificateReturnValueForName(const Aws::String& name);

AWS_ACMPCA_API Aws::String GetNameForIssueCertificateReturnValue(IssueCertificateReturnValue value);
}  // namespace IssueCertificateReturnValueMapper
}  // namespace Model
}  // namespace ACMPCA
}  // namespace Aws
