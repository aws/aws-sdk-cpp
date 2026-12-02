/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/credentialbroker-control/model/AccessDeniedReason.h>

using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {
namespace AccessDeniedReasonMapper {

static const int SECRET_ACCESS_DENIED_HASH = HashingUtils::HashString("SECRET_ACCESS_DENIED");
static const int IDENTITY_CENTER_ACCESS_DENIED_HASH = HashingUtils::HashString("IDENTITY_CENTER_ACCESS_DENIED");
static const int KMS_KEY_ACCESS_DENIED_HASH = HashingUtils::HashString("KMS_KEY_ACCESS_DENIED");
static const int IDENTITY_CENTER_GRANT_MISSING_HASH = HashingUtils::HashString("IDENTITY_CENTER_GRANT_MISSING");
static const int IDENTITY_CENTER_SESSION_EXPIRED_HASH = HashingUtils::HashString("IDENTITY_CENTER_SESSION_EXPIRED");
static const int EXTERNAL_IDP_INVALID_REQUEST_HASH = HashingUtils::HashString("EXTERNAL_IDP_INVALID_REQUEST");
static const int EXTERNAL_IDP_INVALID_CLIENT_HASH = HashingUtils::HashString("EXTERNAL_IDP_INVALID_CLIENT");
static const int EXTERNAL_IDP_UNAUTHORIZED_CLIENT_HASH = HashingUtils::HashString("EXTERNAL_IDP_UNAUTHORIZED_CLIENT");
static const int EXTERNAL_IDP_INVALID_GRANT_HASH = HashingUtils::HashString("EXTERNAL_IDP_INVALID_GRANT");
static const int EXTERNAL_IDP_UNSUPPORTED_GRANT_TYPE_HASH = HashingUtils::HashString("EXTERNAL_IDP_UNSUPPORTED_GRANT_TYPE");
static const int EXTERNAL_IDP_INVALID_SCOPE_HASH = HashingUtils::HashString("EXTERNAL_IDP_INVALID_SCOPE");
static const int EXTERNAL_IDP_INVALID_TARGET_HASH = HashingUtils::HashString("EXTERNAL_IDP_INVALID_TARGET");
static const int EXTERNAL_IDP_REQUEST_DENIED_HASH = HashingUtils::HashString("EXTERNAL_IDP_REQUEST_DENIED");
static const int IDENTITY_CENTER_SESSION_ACCESS_DENIED_HASH = HashingUtils::HashString("IDENTITY_CENTER_SESSION_ACCESS_DENIED");
static const int SESSION_BINDING_IDENTITY_MISMATCH_HASH = HashingUtils::HashString("SESSION_BINDING_IDENTITY_MISMATCH");
static const int SUBJECT_TOKEN_MISSING_HASH = HashingUtils::HashString("SUBJECT_TOKEN_MISSING");

AccessDeniedReason GetAccessDeniedReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SECRET_ACCESS_DENIED_HASH) {
    return AccessDeniedReason::SECRET_ACCESS_DENIED;
  } else if (hashCode == IDENTITY_CENTER_ACCESS_DENIED_HASH) {
    return AccessDeniedReason::IDENTITY_CENTER_ACCESS_DENIED;
  } else if (hashCode == KMS_KEY_ACCESS_DENIED_HASH) {
    return AccessDeniedReason::KMS_KEY_ACCESS_DENIED;
  } else if (hashCode == IDENTITY_CENTER_GRANT_MISSING_HASH) {
    return AccessDeniedReason::IDENTITY_CENTER_GRANT_MISSING;
  } else if (hashCode == IDENTITY_CENTER_SESSION_EXPIRED_HASH) {
    return AccessDeniedReason::IDENTITY_CENTER_SESSION_EXPIRED;
  } else if (hashCode == EXTERNAL_IDP_INVALID_REQUEST_HASH) {
    return AccessDeniedReason::EXTERNAL_IDP_INVALID_REQUEST;
  } else if (hashCode == EXTERNAL_IDP_INVALID_CLIENT_HASH) {
    return AccessDeniedReason::EXTERNAL_IDP_INVALID_CLIENT;
  } else if (hashCode == EXTERNAL_IDP_UNAUTHORIZED_CLIENT_HASH) {
    return AccessDeniedReason::EXTERNAL_IDP_UNAUTHORIZED_CLIENT;
  } else if (hashCode == EXTERNAL_IDP_INVALID_GRANT_HASH) {
    return AccessDeniedReason::EXTERNAL_IDP_INVALID_GRANT;
  } else if (hashCode == EXTERNAL_IDP_UNSUPPORTED_GRANT_TYPE_HASH) {
    return AccessDeniedReason::EXTERNAL_IDP_UNSUPPORTED_GRANT_TYPE;
  } else if (hashCode == EXTERNAL_IDP_INVALID_SCOPE_HASH) {
    return AccessDeniedReason::EXTERNAL_IDP_INVALID_SCOPE;
  } else if (hashCode == EXTERNAL_IDP_INVALID_TARGET_HASH) {
    return AccessDeniedReason::EXTERNAL_IDP_INVALID_TARGET;
  } else if (hashCode == EXTERNAL_IDP_REQUEST_DENIED_HASH) {
    return AccessDeniedReason::EXTERNAL_IDP_REQUEST_DENIED;
  } else if (hashCode == IDENTITY_CENTER_SESSION_ACCESS_DENIED_HASH) {
    return AccessDeniedReason::IDENTITY_CENTER_SESSION_ACCESS_DENIED;
  } else if (hashCode == SESSION_BINDING_IDENTITY_MISMATCH_HASH) {
    return AccessDeniedReason::SESSION_BINDING_IDENTITY_MISMATCH;
  } else if (hashCode == SUBJECT_TOKEN_MISSING_HASH) {
    return AccessDeniedReason::SUBJECT_TOKEN_MISSING;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AccessDeniedReason>(hashCode);
  }

  return AccessDeniedReason::NOT_SET;
}

Aws::String GetNameForAccessDeniedReason(AccessDeniedReason enumValue) {
  switch (enumValue) {
    case AccessDeniedReason::NOT_SET:
      return {};
    case AccessDeniedReason::SECRET_ACCESS_DENIED:
      return "SECRET_ACCESS_DENIED";
    case AccessDeniedReason::IDENTITY_CENTER_ACCESS_DENIED:
      return "IDENTITY_CENTER_ACCESS_DENIED";
    case AccessDeniedReason::KMS_KEY_ACCESS_DENIED:
      return "KMS_KEY_ACCESS_DENIED";
    case AccessDeniedReason::IDENTITY_CENTER_GRANT_MISSING:
      return "IDENTITY_CENTER_GRANT_MISSING";
    case AccessDeniedReason::IDENTITY_CENTER_SESSION_EXPIRED:
      return "IDENTITY_CENTER_SESSION_EXPIRED";
    case AccessDeniedReason::EXTERNAL_IDP_INVALID_REQUEST:
      return "EXTERNAL_IDP_INVALID_REQUEST";
    case AccessDeniedReason::EXTERNAL_IDP_INVALID_CLIENT:
      return "EXTERNAL_IDP_INVALID_CLIENT";
    case AccessDeniedReason::EXTERNAL_IDP_UNAUTHORIZED_CLIENT:
      return "EXTERNAL_IDP_UNAUTHORIZED_CLIENT";
    case AccessDeniedReason::EXTERNAL_IDP_INVALID_GRANT:
      return "EXTERNAL_IDP_INVALID_GRANT";
    case AccessDeniedReason::EXTERNAL_IDP_UNSUPPORTED_GRANT_TYPE:
      return "EXTERNAL_IDP_UNSUPPORTED_GRANT_TYPE";
    case AccessDeniedReason::EXTERNAL_IDP_INVALID_SCOPE:
      return "EXTERNAL_IDP_INVALID_SCOPE";
    case AccessDeniedReason::EXTERNAL_IDP_INVALID_TARGET:
      return "EXTERNAL_IDP_INVALID_TARGET";
    case AccessDeniedReason::EXTERNAL_IDP_REQUEST_DENIED:
      return "EXTERNAL_IDP_REQUEST_DENIED";
    case AccessDeniedReason::IDENTITY_CENTER_SESSION_ACCESS_DENIED:
      return "IDENTITY_CENTER_SESSION_ACCESS_DENIED";
    case AccessDeniedReason::SESSION_BINDING_IDENTITY_MISMATCH:
      return "SESSION_BINDING_IDENTITY_MISMATCH";
    case AccessDeniedReason::SUBJECT_TOKEN_MISSING:
      return "SUBJECT_TOKEN_MISSING";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AccessDeniedReasonMapper
}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
