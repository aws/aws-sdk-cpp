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
enum class CloudWatchLogsDeliveryStatus { NOT_SET, ENABLED, DISABLED };

namespace CloudWatchLogsDeliveryStatusMapper {
AWS_AMPLIFYGEN3_API CloudWatchLogsDeliveryStatus GetCloudWatchLogsDeliveryStatusForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForCloudWatchLogsDeliveryStatus(CloudWatchLogsDeliveryStatus value);
}  // namespace CloudWatchLogsDeliveryStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
