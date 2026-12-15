/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/securityhub/model/UpdateSecurityHubV2Request.h>

#include <utility>

using namespace Aws::SecurityHub::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateSecurityHubV2Request::SerializePayload() const {
  JsonValue payload;

  if (m_securityHubPlanHasBeenSet) {
    payload.WithString("SecurityHubPlan", SecurityHubPlanMapper::GetNameForSecurityHubPlan(m_securityHubPlan));
  }

  return payload.View().WriteReadable();
}
