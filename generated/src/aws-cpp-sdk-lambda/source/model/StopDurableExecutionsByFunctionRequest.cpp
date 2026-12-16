/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/lambda/model/StopDurableExecutionsByFunctionRequest.h>

#include <utility>

using namespace Aws::Lambda::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String StopDurableExecutionsByFunctionRequest::SerializePayload() const {
  JsonValue payload;

  if (m_executionStatusesHasBeenSet) {
    Aws::Utils::Array<JsonValue> executionStatusesJsonList(m_executionStatuses.size());
    for (unsigned executionStatusesIndex = 0; executionStatusesIndex < executionStatusesJsonList.GetLength(); ++executionStatusesIndex) {
      executionStatusesJsonList[executionStatusesIndex].AsString(
          StopDurableExecutionsByFunctionStatusFilterMapper::GetNameForStopDurableExecutionsByFunctionStatusFilter(
              m_executionStatuses[executionStatusesIndex]));
    }
    payload.WithArray("ExecutionStatuses", std::move(executionStatusesJsonList));
  }

  if (m_startedBeforeHasBeenSet) {
    payload.WithDouble("StartedBefore", m_startedBefore.SecondsWithMSPrecision());
  }

  if (m_stopReasonHasBeenSet) {
    payload.WithString("StopReason", m_stopReason);
  }

  if (m_dryRunHasBeenSet) {
    payload.WithBool("DryRun", m_dryRun);
  }

  return payload.View().WriteReadable();
}

void StopDurableExecutionsByFunctionRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_qualifierHasBeenSet) {
    ss << m_qualifier;
    uri.AddQueryStringParameter("Qualifier", ss.str());
    ss.str("");
  }
}
