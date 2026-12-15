/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/securityhub/model/SecurityHubPlan.h>

using namespace Aws::Utils;

namespace Aws {
namespace SecurityHub {
namespace Model {
namespace SecurityHubPlanMapper {

static const int SECURITYHUB_HASH = HashingUtils::HashString("SECURITYHUB");
static const int SECURITYHUB_ESSENTIALS_HASH = HashingUtils::HashString("SECURITYHUB_ESSENTIALS");

SecurityHubPlan GetSecurityHubPlanForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SECURITYHUB_HASH) {
    return SecurityHubPlan::SECURITYHUB;
  } else if (hashCode == SECURITYHUB_ESSENTIALS_HASH) {
    return SecurityHubPlan::SECURITYHUB_ESSENTIALS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SecurityHubPlan>(hashCode);
  }

  return SecurityHubPlan::NOT_SET;
}

Aws::String GetNameForSecurityHubPlan(SecurityHubPlan enumValue) {
  switch (enumValue) {
    case SecurityHubPlan::NOT_SET:
      return {};
    case SecurityHubPlan::SECURITYHUB:
      return "SECURITYHUB";
    case SecurityHubPlan::SECURITYHUB_ESSENTIALS:
      return "SECURITYHUB_ESSENTIALS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SecurityHubPlanMapper
}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
