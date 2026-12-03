/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
enum class WafCloudWatchLogsDeliveryStatus { NOT_SET, ENABLED, DISABLED };

namespace WafCloudWatchLogsDeliveryStatusMapper {
AWS_AMPLIFYGEN3_API WafCloudWatchLogsDeliveryStatus GetWafCloudWatchLogsDeliveryStatusForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForWafCloudWatchLogsDeliveryStatus(WafCloudWatchLogsDeliveryStatus value);
}  // namespace WafCloudWatchLogsDeliveryStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
