/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/GetModelMonitorExecutionRequest.h>

#include <utility>

using namespace Aws::SageMaker::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String GetModelMonitorExecutionRequest::SerializePayload() const {
  JsonValue payload;

  if (m_modelMonitorConfigNameOrArnHasBeenSet) {
    payload.WithString("ModelMonitorConfigNameOrArn", m_modelMonitorConfigNameOrArn);
  }

  if (m_scheduledAtHasBeenSet) {
    payload.WithDouble("ScheduledAt", m_scheduledAt.SecondsWithMSPrecision());
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection GetModelMonitorExecutionRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "SageMaker.GetModelMonitorExecution"));
  return headers;
}
