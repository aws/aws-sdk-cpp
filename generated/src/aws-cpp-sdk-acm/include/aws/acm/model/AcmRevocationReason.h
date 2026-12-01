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
enum class AcmRevocationReason {
  NOT_SET,
  UNSPECIFIED,
  KEY_COMPROMISE,
  CA_COMPROMISE,
  AFFILIATION_CHANGED,
  SUPERCEDED,
  SUPERSEDED,
  CESSATION_OF_OPERATION,
  CERTIFICATE_HOLD,
  REMOVE_FROM_CRL,
  PRIVILEGE_WITHDRAWN,
  A_A_COMPROMISE
};

namespace AcmRevocationReasonMapper {
AWS_ACM_API AcmRevocationReason GetAcmRevocationReasonForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForAcmRevocationReason(AcmRevocationReason value);
}  // namespace AcmRevocationReasonMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
