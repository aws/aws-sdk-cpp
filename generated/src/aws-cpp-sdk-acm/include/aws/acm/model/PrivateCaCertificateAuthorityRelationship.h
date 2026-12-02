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
enum class PrivateCaCertificateAuthorityRelationship { NOT_SET, ISSUED_BY, CA_CERTIFICATE };

namespace PrivateCaCertificateAuthorityRelationshipMapper {
AWS_ACM_API PrivateCaCertificateAuthorityRelationship GetPrivateCaCertificateAuthorityRelationshipForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForPrivateCaCertificateAuthorityRelationship(PrivateCaCertificateAuthorityRelationship value);
}  // namespace PrivateCaCertificateAuthorityRelationshipMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
