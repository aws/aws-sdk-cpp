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
enum class PrivateCaMetadataCertificateAuthorityStatus {
  NOT_SET,
  CREATING,
  PENDING_CERTIFICATE,
  ACTIVE,
  DELETED,
  DISABLED,
  EXPIRED,
  FAILED
};

namespace PrivateCaMetadataCertificateAuthorityStatusMapper {
AWS_ACM_API PrivateCaMetadataCertificateAuthorityStatus GetPrivateCaMetadataCertificateAuthorityStatusForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForPrivateCaMetadataCertificateAuthorityStatus(PrivateCaMetadataCertificateAuthorityStatus value);
}  // namespace PrivateCaMetadataCertificateAuthorityStatusMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
