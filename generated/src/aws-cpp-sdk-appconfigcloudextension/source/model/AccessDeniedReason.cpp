/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appconfigcloudextension/model/AccessDeniedReason.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppConfigCloudExtension {
namespace Model {
namespace AccessDeniedReasonMapper {

static const int MISSING_AUTHENTICATION_HASH = HashingUtils::HashString("MISSING_AUTHENTICATION");
static const int SIGNATURE_EXPIRED_HASH = HashingUtils::HashString("SIGNATURE_EXPIRED");
static const int UNKNOWN_ACCESS_KEY_HASH = HashingUtils::HashString("UNKNOWN_ACCESS_KEY");
static const int IAM_CREDENTIAL_USED_HASH = HashingUtils::HashString("IAM_CREDENTIAL_USED");
static const int SIGNATURE_MISMATCH_HASH = HashingUtils::HashString("SIGNATURE_MISMATCH");
static const int ACCESS_DENIED_BY_REMOTE_HASH = HashingUtils::HashString("ACCESS_DENIED_BY_REMOTE");

AccessDeniedReason GetAccessDeniedReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MISSING_AUTHENTICATION_HASH) {
    return AccessDeniedReason::MISSING_AUTHENTICATION;
  } else if (hashCode == SIGNATURE_EXPIRED_HASH) {
    return AccessDeniedReason::SIGNATURE_EXPIRED;
  } else if (hashCode == UNKNOWN_ACCESS_KEY_HASH) {
    return AccessDeniedReason::UNKNOWN_ACCESS_KEY;
  } else if (hashCode == IAM_CREDENTIAL_USED_HASH) {
    return AccessDeniedReason::IAM_CREDENTIAL_USED;
  } else if (hashCode == SIGNATURE_MISMATCH_HASH) {
    return AccessDeniedReason::SIGNATURE_MISMATCH;
  } else if (hashCode == ACCESS_DENIED_BY_REMOTE_HASH) {
    return AccessDeniedReason::ACCESS_DENIED_BY_REMOTE;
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
    case AccessDeniedReason::MISSING_AUTHENTICATION:
      return "MISSING_AUTHENTICATION";
    case AccessDeniedReason::SIGNATURE_EXPIRED:
      return "SIGNATURE_EXPIRED";
    case AccessDeniedReason::UNKNOWN_ACCESS_KEY:
      return "UNKNOWN_ACCESS_KEY";
    case AccessDeniedReason::IAM_CREDENTIAL_USED:
      return "IAM_CREDENTIAL_USED";
    case AccessDeniedReason::SIGNATURE_MISMATCH:
      return "SIGNATURE_MISMATCH";
    case AccessDeniedReason::ACCESS_DENIED_BY_REMOTE:
      return "ACCESS_DENIED_BY_REMOTE";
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
}  // namespace AppConfigCloudExtension
}  // namespace Aws
