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
enum class PrivateCaCertificateAuthorityStatus { NOT_SET, CREATING, PENDING_CERTIFICATE, ACTIVE, DELETED, DISABLED, EXPIRED, FAILED };

namespace PrivateCaCertificateAuthorityStatusMapper {
AWS_ACM_API PrivateCaCertificateAuthorityStatus GetPrivateCaCertificateAuthorityStatusForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForPrivateCaCertificateAuthorityStatus(PrivateCaCertificateAuthorityStatus value);
}  // namespace PrivateCaCertificateAuthorityStatusMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
