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
enum class PrivateCaCertificateAuthorityType { NOT_SET, ROOT, SUBORDINATE };

namespace PrivateCaCertificateAuthorityTypeMapper {
AWS_ACM_API PrivateCaCertificateAuthorityType GetPrivateCaCertificateAuthorityTypeForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForPrivateCaCertificateAuthorityType(PrivateCaCertificateAuthorityType value);
}  // namespace PrivateCaCertificateAuthorityTypeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
