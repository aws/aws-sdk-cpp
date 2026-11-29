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
enum class PrivateCaRevocationReason {
  NOT_SET,
  UNSPECIFIED,
  KEY_COMPROMISE,
  CERTIFICATE_AUTHORITY_COMPROMISE,
  AFFILIATION_CHANGED,
  SUPERSEDED,
  CESSATION_OF_OPERATION,
  PRIVILEGE_WITHDRAWN,
  A_A_COMPROMISE
};

namespace PrivateCaRevocationReasonMapper {
AWS_ACM_API PrivateCaRevocationReason GetPrivateCaRevocationReasonForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForPrivateCaRevocationReason(PrivateCaRevocationReason value);
}  // namespace PrivateCaRevocationReasonMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
