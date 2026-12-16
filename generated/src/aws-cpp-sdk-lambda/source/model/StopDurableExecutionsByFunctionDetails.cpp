/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/lambda/model/StopDurableExecutionsByFunctionDetails.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Lambda {
namespace Model {

StopDurableExecutionsByFunctionDetails::StopDurableExecutionsByFunctionDetails(JsonView jsonValue) { *this = jsonValue; }

StopDurableExecutionsByFunctionDetails& StopDurableExecutionsByFunctionDetails::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Qualifier")) {
    m_qualifier = jsonValue.GetString("Qualifier");
    m_qualifierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ExecutionStatuses")) {
    Aws::Utils::Array<JsonView> executionStatusesJsonList = jsonValue.GetArray("ExecutionStatuses");
    for (unsigned executionStatusesIndex = 0; executionStatusesIndex < executionStatusesJsonList.GetLength(); ++executionStatusesIndex) {
      m_executionStatuses.push_back(
          StopDurableExecutionsByFunctionStatusFilterMapper::GetStopDurableExecutionsByFunctionStatusFilterForName(
              executionStatusesJsonList[executionStatusesIndex].AsString()));
    }
    m_executionStatusesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StartedBefore")) {
    m_startedBefore = jsonValue.GetDouble("StartedBefore");
    m_startedBeforeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DryRun")) {
    m_dryRun = jsonValue.GetBool("DryRun");
    m_dryRunHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ApproximateExecutionsToStopCount")) {
    m_approximateExecutionsToStopCount = jsonValue.GetInt64("ApproximateExecutionsToStopCount");
    m_approximateExecutionsToStopCountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StoppedExecutionCount")) {
    m_stoppedExecutionCount = jsonValue.GetInt64("StoppedExecutionCount");
    m_stoppedExecutionCountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StopReason")) {
    m_stopReason = jsonValue.GetString("StopReason");
    m_stopReasonHasBeenSet = true;
  }
  return *this;
}

JsonValue StopDurableExecutionsByFunctionDetails::Jsonize() const {
  JsonValue payload;

  if (m_qualifierHasBeenSet) {
    payload.WithString("Qualifier", m_qualifier);
  }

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

  if (m_dryRunHasBeenSet) {
    payload.WithBool("DryRun", m_dryRun);
  }

  if (m_approximateExecutionsToStopCountHasBeenSet) {
    payload.WithInt64("ApproximateExecutionsToStopCount", m_approximateExecutionsToStopCount);
  }

  if (m_stoppedExecutionCountHasBeenSet) {
    payload.WithInt64("StoppedExecutionCount", m_stoppedExecutionCount);
  }

  if (m_stopReasonHasBeenSet) {
    payload.WithString("StopReason", m_stopReason);
  }

  return payload;
}

}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
