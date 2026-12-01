/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/ModelMonitorConfigSummary.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

ModelMonitorConfigSummary::ModelMonitorConfigSummary(JsonView jsonValue) { *this = jsonValue; }

ModelMonitorConfigSummary& ModelMonitorConfigSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ModelMonitorConfigArn")) {
    m_modelMonitorConfigArn = jsonValue.GetString("ModelMonitorConfigArn");
    m_modelMonitorConfigArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ModelMonitorConfigName")) {
    m_modelMonitorConfigName = jsonValue.GetString("ModelMonitorConfigName");
    m_modelMonitorConfigNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = ModelMonitorConfigStatusMapper::GetModelMonitorConfigStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Target")) {
    m_target = jsonValue.GetObject("Target");
    m_targetHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  return *this;
}

JsonValue ModelMonitorConfigSummary::Jsonize() const {
  JsonValue payload;

  if (m_modelMonitorConfigArnHasBeenSet) {
    payload.WithString("ModelMonitorConfigArn", m_modelMonitorConfigArn);
  }

  if (m_modelMonitorConfigNameHasBeenSet) {
    payload.WithString("ModelMonitorConfigName", m_modelMonitorConfigName);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", ModelMonitorConfigStatusMapper::GetNameForModelMonitorConfigStatus(m_status));
  }

  if (m_targetHasBeenSet) {
    payload.WithObject("Target", m_target.Jsonize());
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("CreatedAt", m_createdAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
