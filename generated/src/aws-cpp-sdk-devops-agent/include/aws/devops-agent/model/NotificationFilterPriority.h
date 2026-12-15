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
enum class NotificationFilterPriority { NOT_SET, CRITICAL, HIGH, MEDIUM, LOW, MINIMAL };

namespace NotificationFilterPriorityMapper {
AWS_DEVOPSAGENT_API NotificationFilterPriority GetNotificationFilterPriorityForName(const Aws::String& name);

AWS_DEVOPSAGENT_API Aws::String GetNameForNotificationFilterPriority(NotificationFilterPriority value);
}  // namespace NotificationFilterPriorityMapper
}  // namespace Model
}  // namespace DevOpsAgent
}  // namespace Aws
