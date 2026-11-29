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
enum class ValidationExceptionReason {
  NOT_SET,
  MISSING_REQUIRED_FIELD,
  INVALID_FIELD_VALUE,
  INVALID_SECRET_REFERENCE,
  FIELD_COMBINATION_INVALID,
  UNSUPPORTED_CONFIGURATION,
  IMMUTABLE_FIELD_CHANGE,
  IDEMPOTENT_PARAMETER_MISMATCH,
  INVALID_IDENTITY_CENTER_INSTANCE_REFERENCE,
  KMS_KEY_NOT_FOUND,
  KMS_KEY_DISABLED,
  KMS_KEY_INVALID_STATE,
  KMS_KEY_INVALID_USAGE,
  INVALID_DISCOVERY_METADATA,
  INVALID_IDP_RESPONSE,
  SESSION_BINDING_URL_NOT_ALLOWED,
  GRANT_TYPE_NOT_ALLOWED,
  EXTERNAL_IDP_UNAVAILABLE
};

namespace ValidationExceptionReasonMapper {
AWS_CREDENTIALBROKERCONTROL_API ValidationExceptionReason GetValidationExceptionReasonForName(const Aws::String& name);

AWS_CREDENTIALBROKERCONTROL_API Aws::String GetNameForValidationExceptionReason(ValidationExceptionReason value);
}  // namespace ValidationExceptionReasonMapper
}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
