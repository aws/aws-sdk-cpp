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
enum class ServiceUnavailableReason {
  NOT_SET,
  PROFILE_LOADING,
  EXTENSION_LOADING,
  EXTENSION_REMOVED,
  EXTENSION_RELOADED,
  EXTENSION_EXITED,
  RUNTIME_SHUTTING_DOWN,
  SECRET_KEY_UNAVAILABLE
};

namespace ServiceUnavailableReasonMapper {
AWS_APPCONFIGCLOUDEXTENSION_API ServiceUnavailableReason GetServiceUnavailableReasonForName(const Aws::String& name);

AWS_APPCONFIGCLOUDEXTENSION_API Aws::String GetNameForServiceUnavailableReason(ServiceUnavailableReason value);
}  // namespace ServiceUnavailableReasonMapper
}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
