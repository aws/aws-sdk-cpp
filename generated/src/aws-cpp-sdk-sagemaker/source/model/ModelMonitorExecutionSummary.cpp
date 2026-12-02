/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/ModelMonitorExecutionSummary.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

ModelMonitorExecutionSummary::ModelMonitorExecutionSummary(JsonView jsonValue) { *this = jsonValue; }

ModelMonitorExecutionSummary& ModelMonitorExecutionSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ScheduledAt")) {
    m_scheduledAt = jsonValue.GetDouble("ScheduledAt");
    m_scheduledAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = ModelMonitorExecutionStatusMapper::GetModelMonitorExecutionStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StartedAt")) {
    m_startedAt = jsonValue.GetDouble("StartedAt");
    m_startedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EndedAt")) {
    m_endedAt = jsonValue.GetDouble("EndedAt");
    m_endedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TracesSampled")) {
    m_tracesSampled = jsonValue.GetInt64("TracesSampled");
    m_tracesSampledHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ReasonCode")) {
    m_reasonCode = ModelMonitorExecutionReasonCodeMapper::GetModelMonitorExecutionReasonCodeForName(jsonValue.GetString("ReasonCode"));
    m_reasonCodeHasBeenSet = true;
  }
  return *this;
}

JsonValue ModelMonitorExecutionSummary::Jsonize() const {
  JsonValue payload;

  if (m_scheduledAtHasBeenSet) {
    payload.WithDouble("ScheduledAt", m_scheduledAt.SecondsWithMSPrecision());
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", ModelMonitorExecutionStatusMapper::GetNameForModelMonitorExecutionStatus(m_status));
  }

  if (m_startedAtHasBeenSet) {
    payload.WithDouble("StartedAt", m_startedAt.SecondsWithMSPrecision());
  }

  if (m_endedAtHasBeenSet) {
    payload.WithDouble("EndedAt", m_endedAt.SecondsWithMSPrecision());
  }

  if (m_tracesSampledHasBeenSet) {
    payload.WithInt64("TracesSampled", m_tracesSampled);
  }

  if (m_reasonCodeHasBeenSet) {
    payload.WithString("ReasonCode", ModelMonitorExecutionReasonCodeMapper::GetNameForModelMonitorExecutionReasonCode(m_reasonCode));
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
