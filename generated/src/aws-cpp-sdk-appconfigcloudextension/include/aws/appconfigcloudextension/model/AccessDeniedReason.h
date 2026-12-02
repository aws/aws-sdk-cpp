/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appconfigcloudextension/AppConfigCloudExtension_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AppConfigCloudExtension {
namespace Model {
enum class AccessDeniedReason {
  NOT_SET,
  MISSING_AUTHENTICATION,
  SIGNATURE_EXPIRED,
  UNKNOWN_ACCESS_KEY,
  IAM_CREDENTIAL_USED,
  SIGNATURE_MISMATCH,
  ACCESS_DENIED_BY_REMOTE
};

namespace AccessDeniedReasonMapper {
AWS_APPCONFIGCLOUDEXTENSION_API AccessDeniedReason GetAccessDeniedReasonForName(const Aws::String& name);

AWS_APPCONFIGCLOUDEXTENSION_API Aws::String GetNameForAccessDeniedReason(AccessDeniedReason value);
}  // namespace AccessDeniedReasonMapper
}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
