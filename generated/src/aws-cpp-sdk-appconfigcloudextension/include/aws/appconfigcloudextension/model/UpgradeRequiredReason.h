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
enum class UpgradeRequiredReason { NOT_SET, EXTENSION_REQUIRES_RUNTIME_UPGRADE, AUTHENTICATION_REQUIRES_RUNTIME_UPGRADE };

namespace UpgradeRequiredReasonMapper {
AWS_APPCONFIGCLOUDEXTENSION_API UpgradeRequiredReason GetUpgradeRequiredReasonForName(const Aws::String& name);

AWS_APPCONFIGCLOUDEXTENSION_API Aws::String GetNameForUpgradeRequiredReason(UpgradeRequiredReason value);
}  // namespace UpgradeRequiredReasonMapper
}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
