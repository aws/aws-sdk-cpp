/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/GradualRolloutState.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

GradualRolloutState::GradualRolloutState(JsonView jsonValue) { *this = jsonValue; }

GradualRolloutState& GradualRolloutState::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Status")) {
    m_status = GradualRolloutStatusMapper::GetGradualRolloutStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SourceRoutingConfig")) {
    Aws::Utils::Array<JsonView> sourceRoutingConfigJsonList = jsonValue.GetArray("SourceRoutingConfig");
    for (unsigned sourceRoutingConfigIndex = 0; sourceRoutingConfigIndex < sourceRoutingConfigJsonList.GetLength();
         ++sourceRoutingConfigIndex) {
      m_sourceRoutingConfig.push_back(sourceRoutingConfigJsonList[sourceRoutingConfigIndex].AsObject());
    }
    m_sourceRoutingConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TargetRoutingConfig")) {
    Aws::Utils::Array<JsonView> targetRoutingConfigJsonList = jsonValue.GetArray("TargetRoutingConfig");
    for (unsigned targetRoutingConfigIndex = 0; targetRoutingConfigIndex < targetRoutingConfigJsonList.GetLength();
         ++targetRoutingConfigIndex) {
      m_targetRoutingConfig.push_back(targetRoutingConfigJsonList[targetRoutingConfigIndex].AsObject());
    }
    m_targetRoutingConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Schedule")) {
    Aws::Utils::Array<JsonView> scheduleJsonList = jsonValue.GetArray("Schedule");
    for (unsigned scheduleIndex = 0; scheduleIndex < scheduleJsonList.GetLength(); ++scheduleIndex) {
      m_schedule.push_back(scheduleJsonList[scheduleIndex].AsObject());
    }
    m_scheduleHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CurrentStageIndex")) {
    m_currentStageIndex = jsonValue.GetInteger("CurrentStageIndex");
    m_currentStageIndexHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StartedAt")) {
    m_startedAt = jsonValue.GetDouble("StartedAt");
    m_startedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EndedAt")) {
    m_endedAt = jsonValue.GetDouble("EndedAt");
    m_endedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue GradualRolloutState::Jsonize() const {
  JsonValue payload;

  if (m_statusHasBeenSet) {
    payload.WithString("Status", GradualRolloutStatusMapper::GetNameForGradualRolloutStatus(m_status));
  }

  if (m_sourceRoutingConfigHasBeenSet) {
    Aws::Utils::Array<JsonValue> sourceRoutingConfigJsonList(m_sourceRoutingConfig.size());
    for (unsigned sourceRoutingConfigIndex = 0; sourceRoutingConfigIndex < sourceRoutingConfigJsonList.GetLength();
         ++sourceRoutingConfigIndex) {
      sourceRoutingConfigJsonList[sourceRoutingConfigIndex].AsObject(m_sourceRoutingConfig[sourceRoutingConfigIndex].Jsonize());
    }
    payload.WithArray("SourceRoutingConfig", std::move(sourceRoutingConfigJsonList));
  }

  if (m_targetRoutingConfigHasBeenSet) {
    Aws::Utils::Array<JsonValue> targetRoutingConfigJsonList(m_targetRoutingConfig.size());
    for (unsigned targetRoutingConfigIndex = 0; targetRoutingConfigIndex < targetRoutingConfigJsonList.GetLength();
         ++targetRoutingConfigIndex) {
      targetRoutingConfigJsonList[targetRoutingConfigIndex].AsObject(m_targetRoutingConfig[targetRoutingConfigIndex].Jsonize());
    }
    payload.WithArray("TargetRoutingConfig", std::move(targetRoutingConfigJsonList));
  }

  if (m_scheduleHasBeenSet) {
    Aws::Utils::Array<JsonValue> scheduleJsonList(m_schedule.size());
    for (unsigned scheduleIndex = 0; scheduleIndex < scheduleJsonList.GetLength(); ++scheduleIndex) {
      scheduleJsonList[scheduleIndex].AsObject(m_schedule[scheduleIndex].Jsonize());
    }
    payload.WithArray("Schedule", std::move(scheduleJsonList));
  }

  if (m_currentStageIndexHasBeenSet) {
    payload.WithInteger("CurrentStageIndex", m_currentStageIndex);
  }

  if (m_startedAtHasBeenSet) {
    payload.WithDouble("StartedAt", m_startedAt.SecondsWithMSPrecision());
  }

  if (m_endedAtHasBeenSet) {
    payload.WithDouble("EndedAt", m_endedAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
