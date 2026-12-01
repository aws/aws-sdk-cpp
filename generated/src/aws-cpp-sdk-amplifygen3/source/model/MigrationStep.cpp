/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/MigrationStep.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

MigrationStep::MigrationStep(JsonView jsonValue) { *this = jsonValue; }

MigrationStep& MigrationStep::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Status")) {
    m_status = DeploymentStepStatusMapper::GetDeploymentStepStatusForName(jsonValue.GetString("Status"));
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
  if (jsonValue.ValueExists("AppliedMigrationNames")) {
    Aws::Utils::Array<JsonView> appliedMigrationNamesJsonList = jsonValue.GetArray("AppliedMigrationNames");
    for (unsigned appliedMigrationNamesIndex = 0; appliedMigrationNamesIndex < appliedMigrationNamesJsonList.GetLength();
         ++appliedMigrationNamesIndex) {
      m_appliedMigrationNames.push_back(appliedMigrationNamesJsonList[appliedMigrationNamesIndex].AsString());
    }
    m_appliedMigrationNamesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SkippedMigrationNames")) {
    Aws::Utils::Array<JsonView> skippedMigrationNamesJsonList = jsonValue.GetArray("SkippedMigrationNames");
    for (unsigned skippedMigrationNamesIndex = 0; skippedMigrationNamesIndex < skippedMigrationNamesJsonList.GetLength();
         ++skippedMigrationNamesIndex) {
      m_skippedMigrationNames.push_back(skippedMigrationNamesJsonList[skippedMigrationNamesIndex].AsString());
    }
    m_skippedMigrationNamesHasBeenSet = true;
  }
  return *this;
}

JsonValue MigrationStep::Jsonize() const {
  JsonValue payload;

  if (m_statusHasBeenSet) {
    payload.WithString("Status", DeploymentStepStatusMapper::GetNameForDeploymentStepStatus(m_status));
  }

  if (m_startedAtHasBeenSet) {
    payload.WithDouble("StartedAt", m_startedAt.SecondsWithMSPrecision());
  }

  if (m_endedAtHasBeenSet) {
    payload.WithDouble("EndedAt", m_endedAt.SecondsWithMSPrecision());
  }

  if (m_appliedMigrationNamesHasBeenSet) {
    Aws::Utils::Array<JsonValue> appliedMigrationNamesJsonList(m_appliedMigrationNames.size());
    for (unsigned appliedMigrationNamesIndex = 0; appliedMigrationNamesIndex < appliedMigrationNamesJsonList.GetLength();
         ++appliedMigrationNamesIndex) {
      appliedMigrationNamesJsonList[appliedMigrationNamesIndex].AsString(m_appliedMigrationNames[appliedMigrationNamesIndex]);
    }
    payload.WithArray("AppliedMigrationNames", std::move(appliedMigrationNamesJsonList));
  }

  if (m_skippedMigrationNamesHasBeenSet) {
    Aws::Utils::Array<JsonValue> skippedMigrationNamesJsonList(m_skippedMigrationNames.size());
    for (unsigned skippedMigrationNamesIndex = 0; skippedMigrationNamesIndex < skippedMigrationNamesJsonList.GetLength();
         ++skippedMigrationNamesIndex) {
      skippedMigrationNamesJsonList[skippedMigrationNamesIndex].AsString(m_skippedMigrationNames[skippedMigrationNamesIndex]);
    }
    payload.WithArray("SkippedMigrationNames", std::move(skippedMigrationNamesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
