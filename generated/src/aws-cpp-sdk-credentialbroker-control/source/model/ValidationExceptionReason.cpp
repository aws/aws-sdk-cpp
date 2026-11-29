/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/credentialbroker-control/model/ValidationExceptionReason.h>

using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {
namespace ValidationExceptionReasonMapper {

static const int MISSING_REQUIRED_FIELD_HASH = HashingUtils::HashString("MISSING_REQUIRED_FIELD");
static const int INVALID_FIELD_VALUE_HASH = HashingUtils::HashString("INVALID_FIELD_VALUE");
static const int INVALID_SECRET_REFERENCE_HASH = HashingUtils::HashString("INVALID_SECRET_REFERENCE");
static const int FIELD_COMBINATION_INVALID_HASH = HashingUtils::HashString("FIELD_COMBINATION_INVALID");
static const int UNSUPPORTED_CONFIGURATION_HASH = HashingUtils::HashString("UNSUPPORTED_CONFIGURATION");
static const int IMMUTABLE_FIELD_CHANGE_HASH = HashingUtils::HashString("IMMUTABLE_FIELD_CHANGE");
static const int IDEMPOTENT_PARAMETER_MISMATCH_HASH = HashingUtils::HashString("IDEMPOTENT_PARAMETER_MISMATCH");
static const int INVALID_IDENTITY_CENTER_INSTANCE_REFERENCE_HASH = HashingUtils::HashString("INVALID_IDENTITY_CENTER_INSTANCE_REFERENCE");
static const int KMS_KEY_NOT_FOUND_HASH = HashingUtils::HashString("KMS_KEY_NOT_FOUND");
static const int KMS_KEY_DISABLED_HASH = HashingUtils::HashString("KMS_KEY_DISABLED");
static const int KMS_KEY_INVALID_STATE_HASH = HashingUtils::HashString("KMS_KEY_INVALID_STATE");
static const int KMS_KEY_INVALID_USAGE_HASH = HashingUtils::HashString("KMS_KEY_INVALID_USAGE");
static const int INVALID_DISCOVERY_METADATA_HASH = HashingUtils::HashString("INVALID_DISCOVERY_METADATA");
static const int INVALID_IDP_RESPONSE_HASH = HashingUtils::HashString("INVALID_IDP_RESPONSE");
static const int SESSION_BINDING_URL_NOT_ALLOWED_HASH = HashingUtils::HashString("SESSION_BINDING_URL_NOT_ALLOWED");
static const int GRANT_TYPE_NOT_ALLOWED_HASH = HashingUtils::HashString("GRANT_TYPE_NOT_ALLOWED");
static const int EXTERNAL_IDP_UNAVAILABLE_HASH = HashingUtils::HashString("EXTERNAL_IDP_UNAVAILABLE");

ValidationExceptionReason GetValidationExceptionReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MISSING_REQUIRED_FIELD_HASH) {
    return ValidationExceptionReason::MISSING_REQUIRED_FIELD;
  } else if (hashCode == INVALID_FIELD_VALUE_HASH) {
    return ValidationExceptionReason::INVALID_FIELD_VALUE;
  } else if (hashCode == INVALID_SECRET_REFERENCE_HASH) {
    return ValidationExceptionReason::INVALID_SECRET_REFERENCE;
  } else if (hashCode == FIELD_COMBINATION_INVALID_HASH) {
    return ValidationExceptionReason::FIELD_COMBINATION_INVALID;
  } else if (hashCode == UNSUPPORTED_CONFIGURATION_HASH) {
    return ValidationExceptionReason::UNSUPPORTED_CONFIGURATION;
  } else if (hashCode == IMMUTABLE_FIELD_CHANGE_HASH) {
    return ValidationExceptionReason::IMMUTABLE_FIELD_CHANGE;
  } else if (hashCode == IDEMPOTENT_PARAMETER_MISMATCH_HASH) {
    return ValidationExceptionReason::IDEMPOTENT_PARAMETER_MISMATCH;
  } else if (hashCode == INVALID_IDENTITY_CENTER_INSTANCE_REFERENCE_HASH) {
    return ValidationExceptionReason::INVALID_IDENTITY_CENTER_INSTANCE_REFERENCE;
  } else if (hashCode == KMS_KEY_NOT_FOUND_HASH) {
    return ValidationExceptionReason::KMS_KEY_NOT_FOUND;
  } else if (hashCode == KMS_KEY_DISABLED_HASH) {
    return ValidationExceptionReason::KMS_KEY_DISABLED;
  } else if (hashCode == KMS_KEY_INVALID_STATE_HASH) {
    return ValidationExceptionReason::KMS_KEY_INVALID_STATE;
  } else if (hashCode == KMS_KEY_INVALID_USAGE_HASH) {
    return ValidationExceptionReason::KMS_KEY_INVALID_USAGE;
  } else if (hashCode == INVALID_DISCOVERY_METADATA_HASH) {
    return ValidationExceptionReason::INVALID_DISCOVERY_METADATA;
  } else if (hashCode == INVALID_IDP_RESPONSE_HASH) {
    return ValidationExceptionReason::INVALID_IDP_RESPONSE;
  } else if (hashCode == SESSION_BINDING_URL_NOT_ALLOWED_HASH) {
    return ValidationExceptionReason::SESSION_BINDING_URL_NOT_ALLOWED;
  } else if (hashCode == GRANT_TYPE_NOT_ALLOWED_HASH) {
    return ValidationExceptionReason::GRANT_TYPE_NOT_ALLOWED;
  } else if (hashCode == EXTERNAL_IDP_UNAVAILABLE_HASH) {
    return ValidationExceptionReason::EXTERNAL_IDP_UNAVAILABLE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ValidationExceptionReason>(hashCode);
  }

  return ValidationExceptionReason::NOT_SET;
}

Aws::String GetNameForValidationExceptionReason(ValidationExceptionReason enumValue) {
  switch (enumValue) {
    case ValidationExceptionReason::NOT_SET:
      return {};
    case ValidationExceptionReason::MISSING_REQUIRED_FIELD:
      return "MISSING_REQUIRED_FIELD";
    case ValidationExceptionReason::INVALID_FIELD_VALUE:
      return "INVALID_FIELD_VALUE";
    case ValidationExceptionReason::INVALID_SECRET_REFERENCE:
      return "INVALID_SECRET_REFERENCE";
    case ValidationExceptionReason::FIELD_COMBINATION_INVALID:
      return "FIELD_COMBINATION_INVALID";
    case ValidationExceptionReason::UNSUPPORTED_CONFIGURATION:
      return "UNSUPPORTED_CONFIGURATION";
    case ValidationExceptionReason::IMMUTABLE_FIELD_CHANGE:
      return "IMMUTABLE_FIELD_CHANGE";
    case ValidationExceptionReason::IDEMPOTENT_PARAMETER_MISMATCH:
      return "IDEMPOTENT_PARAMETER_MISMATCH";
    case ValidationExceptionReason::INVALID_IDENTITY_CENTER_INSTANCE_REFERENCE:
      return "INVALID_IDENTITY_CENTER_INSTANCE_REFERENCE";
    case ValidationExceptionReason::KMS_KEY_NOT_FOUND:
      return "KMS_KEY_NOT_FOUND";
    case ValidationExceptionReason::KMS_KEY_DISABLED:
      return "KMS_KEY_DISABLED";
    case ValidationExceptionReason::KMS_KEY_INVALID_STATE:
      return "KMS_KEY_INVALID_STATE";
    case ValidationExceptionReason::KMS_KEY_INVALID_USAGE:
      return "KMS_KEY_INVALID_USAGE";
    case ValidationExceptionReason::INVALID_DISCOVERY_METADATA:
      return "INVALID_DISCOVERY_METADATA";
    case ValidationExceptionReason::INVALID_IDP_RESPONSE:
      return "INVALID_IDP_RESPONSE";
    case ValidationExceptionReason::SESSION_BINDING_URL_NOT_ALLOWED:
      return "SESSION_BINDING_URL_NOT_ALLOWED";
    case ValidationExceptionReason::GRANT_TYPE_NOT_ALLOWED:
      return "GRANT_TYPE_NOT_ALLOWED";
    case ValidationExceptionReason::EXTERNAL_IDP_UNAVAILABLE:
      return "EXTERNAL_IDP_UNAVAILABLE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ValidationExceptionReasonMapper
}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
