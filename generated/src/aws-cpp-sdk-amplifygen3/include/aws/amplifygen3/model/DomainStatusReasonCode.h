/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
enum class DomainStatusReasonCode {
  NOT_SET,
  CERTIFICATE_VALIDATION_TIMEOUT,
  DNS_VALIDATION_TIMEOUT,
  OWNERSHIP_VALIDATION_TIMEOUT,
  NS_DELEGATION_TIMEOUT,
  CAA_RECORD_BLOCKED,
  ALIAS_NOT_FOUND,
  CLOUDFRONT_LIMIT_EXCEEDED,
  CERTIFICATE_ISSUANCE_FAILED,
  CLOUDFRONT_CONFIGURATION_FAILED,
  CLOUDFRONT_UPDATE_FAILED,
  CLOUDFRONT_CLEANUP_FAILED,
  INTERNAL_ERROR
};

namespace DomainStatusReasonCodeMapper {
AWS_AMPLIFYGEN3_API DomainStatusReasonCode GetDomainStatusReasonCodeForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForDomainStatusReasonCode(DomainStatusReasonCode value);
}  // namespace DomainStatusReasonCodeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
