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
enum class NotificationFilterTriageOutcome { NOT_SET, LINKED, SKIPPED };

namespace NotificationFilterTriageOutcomeMapper {
AWS_DEVOPSAGENT_API NotificationFilterTriageOutcome GetNotificationFilterTriageOutcomeForName(const Aws::String& name);

AWS_DEVOPSAGENT_API Aws::String GetNameForNotificationFilterTriageOutcome(NotificationFilterTriageOutcome value);
}  // namespace NotificationFilterTriageOutcomeMapper
}  // namespace Model
}  // namespace DevOpsAgent
}  // namespace Aws
