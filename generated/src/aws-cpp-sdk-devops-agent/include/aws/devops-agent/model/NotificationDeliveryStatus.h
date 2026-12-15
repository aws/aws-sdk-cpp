/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/devops-agent/DevOpsAgent_EXPORTS.h>

namespace Aws {
namespace DevOpsAgent {
namespace Model {
enum class NotificationDeliveryStatus { NOT_SET, ENABLED, DISABLED };

namespace NotificationDeliveryStatusMapper {
AWS_DEVOPSAGENT_API NotificationDeliveryStatus GetNotificationDeliveryStatusForName(const Aws::String& name);

AWS_DEVOPSAGENT_API Aws::String GetNameForNotificationDeliveryStatus(NotificationDeliveryStatus value);
}  // namespace NotificationDeliveryStatusMapper
}  // namespace Model
}  // namespace DevOpsAgent
}  // namespace Aws
