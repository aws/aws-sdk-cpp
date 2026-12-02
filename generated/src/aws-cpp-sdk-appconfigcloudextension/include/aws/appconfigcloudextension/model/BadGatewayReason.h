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
enum class BadGatewayReason {
  NOT_SET,
  PROFILE_NOT_FOUND,
  PROFILE_ACCESS_DENIED,
  PROFILE_RETRIEVAL_THROTTLED,
  PROFILE_RETRIEVAL_FAILED,
  PROFILE_UNREADABLE,
  EXTENSION_INVALID_RESPONSE,
  EXTENSION_CRASHED,
  EXTENSION_INITIALIZE_FAILED,
  EXTENSION_UNREADABLE,
  EXTENSION_LOAD_FAILED,
  REMOTE_UNREACHABLE
};

namespace BadGatewayReasonMapper {
AWS_APPCONFIGCLOUDEXTENSION_API BadGatewayReason GetBadGatewayReasonForName(const Aws::String& name);

AWS_APPCONFIGCLOUDEXTENSION_API Aws::String GetNameForBadGatewayReason(BadGatewayReason value);
}  // namespace BadGatewayReasonMapper
}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
