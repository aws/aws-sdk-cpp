/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {
enum class AccessDeniedReason {
  NOT_SET,
  SECRET_ACCESS_DENIED,
  IDENTITY_CENTER_ACCESS_DENIED,
  KMS_KEY_ACCESS_DENIED,
  IDENTITY_CENTER_GRANT_MISSING,
  IDENTITY_CENTER_SESSION_EXPIRED,
  EXTERNAL_IDP_INVALID_REQUEST,
  EXTERNAL_IDP_INVALID_CLIENT,
  EXTERNAL_IDP_UNAUTHORIZED_CLIENT,
  EXTERNAL_IDP_INVALID_GRANT,
  EXTERNAL_IDP_UNSUPPORTED_GRANT_TYPE,
  EXTERNAL_IDP_INVALID_SCOPE,
  EXTERNAL_IDP_INVALID_TARGET,
  EXTERNAL_IDP_REQUEST_DENIED,
  IDENTITY_CENTER_SESSION_ACCESS_DENIED,
  SESSION_BINDING_IDENTITY_MISMATCH,
  SUBJECT_TOKEN_MISSING
};

namespace AccessDeniedReasonMapper {
AWS_CREDENTIALBROKERCONTROL_API AccessDeniedReason GetAccessDeniedReasonForName(const Aws::String& name);

AWS_CREDENTIALBROKERCONTROL_API Aws::String GetNameForAccessDeniedReason(AccessDeniedReason value);
}  // namespace AccessDeniedReasonMapper
}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
