/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/securityhub/SecurityHub_EXPORTS.h>

namespace Aws {
namespace SecurityHub {
namespace Model {
enum class SecurityHubPlan { NOT_SET, SECURITYHUB, SECURITYHUB_ESSENTIALS };

namespace SecurityHubPlanMapper {
AWS_SECURITYHUB_API SecurityHubPlan GetSecurityHubPlanForName(const Aws::String& name);

AWS_SECURITYHUB_API Aws::String GetNameForSecurityHubPlan(SecurityHubPlan value);
}  // namespace SecurityHubPlanMapper
}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
