/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/partnercentral-account/model/GetBusinessPlanSubmissionTaskRequest.h>

#include <utility>

using namespace Aws::PartnerCentralAccount::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String GetBusinessPlanSubmissionTaskRequest::SerializePayload() const {
  JsonValue payload;

  if (m_catalogHasBeenSet) {
    payload.WithString("Catalog", m_catalog);
  }

  if (m_planIdentifierHasBeenSet) {
    payload.WithString("PlanIdentifier", m_planIdentifier);
  }

  if (m_taskIdHasBeenSet) {
    payload.WithString("TaskId", m_taskId);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection GetBusinessPlanSubmissionTaskRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "PartnerCentralAccount.GetBusinessPlanSubmissionTask"));
  return headers;
}
