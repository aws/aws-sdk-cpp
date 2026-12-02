/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/ModelMonitorScorerStat.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

ModelMonitorScorerStat::ModelMonitorScorerStat(JsonView jsonValue) { *this = jsonValue; }

ModelMonitorScorerStat& ModelMonitorScorerStat::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("EvaluatorArn")) {
    m_evaluatorArn = jsonValue.GetString("EvaluatorArn");
    m_evaluatorArnHasBeenSet = true;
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
  if (jsonValue.ValueExists("FailureKind")) {
    m_failureKind = jsonValue.GetString("FailureKind");
    m_failureKindHasBeenSet = true;
  }
  return *this;
}

JsonValue ModelMonitorScorerStat::Jsonize() const {
  JsonValue payload;

  if (m_evaluatorArnHasBeenSet) {
    payload.WithString("EvaluatorArn", m_evaluatorArn);
  }

  if (m_scorerInvocationsRunHasBeenSet) {
    payload.WithInt64("ScorerInvocationsRun", m_scorerInvocationsRun);
  }

  if (m_scorerInvocationsSucceededHasBeenSet) {
    payload.WithInt64("ScorerInvocationsSucceeded", m_scorerInvocationsSucceeded);
  }

  if (m_scorerInvocationsFailedHasBeenSet) {
    payload.WithInt64("ScorerInvocationsFailed", m_scorerInvocationsFailed);
  }

  if (m_failureKindHasBeenSet) {
    payload.WithString("FailureKind", m_failureKind);
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
