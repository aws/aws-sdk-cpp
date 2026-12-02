/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/ListModelMonitorExecutionsRequest.h>

#include <utility>

using namespace Aws::SageMaker::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String ListModelMonitorExecutionsRequest::SerializePayload() const {
  JsonValue payload;

  if (m_modelMonitorConfigNameOrArnHasBeenSet) {
    payload.WithString("ModelMonitorConfigNameOrArn", m_modelMonitorConfigNameOrArn);
  }

  if (m_statusEqualsHasBeenSet) {
    payload.WithString("StatusEquals", ModelMonitorExecutionStatusMapper::GetNameForModelMonitorExecutionStatus(m_statusEquals));
  }

  if (m_scheduledAfterHasBeenSet) {
    payload.WithDouble("ScheduledAfter", m_scheduledAfter.SecondsWithMSPrecision());
  }

  if (m_scheduledBeforeHasBeenSet) {
    payload.WithDouble("ScheduledBefore", m_scheduledBefore.SecondsWithMSPrecision());
  }

  if (m_nextTokenHasBeenSet) {
    payload.WithString("NextToken", m_nextToken);
  }

  if (m_maxResultsHasBeenSet) {
    payload.WithInteger("MaxResults", m_maxResults);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection ListModelMonitorExecutionsRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "SageMaker.ListModelMonitorExecutions"));
  return headers;
}
