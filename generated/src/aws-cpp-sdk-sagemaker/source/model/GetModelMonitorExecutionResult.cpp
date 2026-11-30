/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/sagemaker/model/GetModelMonitorExecutionResult.h>

#include <utility>

using namespace Aws::SageMaker::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

GetModelMonitorExecutionResult::GetModelMonitorExecutionResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetModelMonitorExecutionResult& GetModelMonitorExecutionResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("ModelMonitorConfigArn")) {
    m_modelMonitorConfigArn = jsonValue.GetString("ModelMonitorConfigArn");
    m_modelMonitorConfigArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ModelMonitorConfigName")) {
    m_modelMonitorConfigName = jsonValue.GetString("ModelMonitorConfigName");
    m_modelMonitorConfigNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ConfigVersion")) {
    m_configVersion = jsonValue.GetInt64("ConfigVersion");
    m_configVersionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ScheduledAt")) {
    m_scheduledAt = jsonValue.GetDouble("ScheduledAt");
    m_scheduledAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StartedAt")) {
    m_startedAt = jsonValue.GetDouble("StartedAt");
    m_startedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EndedAt")) {
    m_endedAt = jsonValue.GetDouble("EndedAt");
    m_endedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = ModelMonitorExecutionStatusMapper::GetModelMonitorExecutionStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("FailureReason")) {
    m_failureReason = jsonValue.GetString("FailureReason");
    m_failureReasonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ReasonCode")) {
    m_reasonCode = ModelMonitorExecutionReasonCodeMapper::GetModelMonitorExecutionReasonCodeForName(jsonValue.GetString("ReasonCode"));
    m_reasonCodeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TracesRead")) {
    m_tracesRead = jsonValue.GetInt64("TracesRead");
    m_tracesReadHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TracesSampled")) {
    m_tracesSampled = jsonValue.GetInt64("TracesSampled");
    m_tracesSampledHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ScorerCount")) {
    m_scorerCount = jsonValue.GetInteger("ScorerCount");
    m_scorerCountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ScorerInvocationsRun")) {
    m_scorerInvocationsRun = jsonValue.GetInt64("ScorerInvocationsRun");
    m_scorerInvocationsRunHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ScorerInvocationsSucceeded")) {
    m_scorerInvocationsSucceeded = jsonValue.GetInt64("ScorerInvocationsSucceeded");
    m_scorerInvocationsSucceededHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ScorerInvocationsFailed")) {
    m_scorerInvocationsFailed = jsonValue.GetInt64("ScorerInvocationsFailed");
    m_scorerInvocationsFailedHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PerScorer")) {
    Aws::Utils::Array<JsonView> perScorerJsonList = jsonValue.GetArray("PerScorer");
    for (unsigned perScorerIndex = 0; perScorerIndex < perScorerJsonList.GetLength(); ++perScorerIndex) {
      m_perScorer.push_back(perScorerJsonList[perScorerIndex].AsObject());
    }
    m_perScorerHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EvalCriteriaVersion")) {
    m_evalCriteriaVersion = jsonValue.GetString("EvalCriteriaVersion");
    m_evalCriteriaVersionHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
