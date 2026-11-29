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
enum class ThrottlingReason { NOT_SET, THROTTLED_BY_RUNTIME, THROTTLED_BY_REMOTE };

namespace ThrottlingReasonMapper {
AWS_APPCONFIGCLOUDEXTENSION_API ThrottlingReason GetThrottlingReasonForName(const Aws::String& name);

AWS_APPCONFIGCLOUDEXTENSION_API Aws::String GetNameForThrottlingReason(ThrottlingReason value);
}  // namespace ThrottlingReasonMapper
}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
