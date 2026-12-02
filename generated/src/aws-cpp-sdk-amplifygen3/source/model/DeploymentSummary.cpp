/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DeploymentSummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

DeploymentSummary::DeploymentSummary(JsonView jsonValue) { *this = jsonValue; }

DeploymentSummary& DeploymentSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("AppName")) {
    m_appName = jsonValue.GetString("AppName");
    m_appNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DeploymentId")) {
    m_deploymentId = jsonValue.GetString("DeploymentId");
    m_deploymentIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DeploymentArn")) {
    m_deploymentArn = jsonValue.GetString("DeploymentArn");
    m_deploymentArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EnvironmentName")) {
    m_environmentName = jsonValue.GetString("EnvironmentName");
    m_environmentNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = DeploymentStatusMapper::GetDeploymentStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SourceConfig")) {
    m_sourceConfig = jsonValue.GetObject("SourceConfig");
    m_sourceConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Description")) {
    m_description = jsonValue.GetString("Description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DomainName")) {
    m_domainName = jsonValue.GetString("DomainName");
    m_domainNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StartedAt")) {
    m_startedAt = jsonValue.GetDouble("StartedAt");
    m_startedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EndedAt")) {
    m_endedAt = jsonValue.GetDouble("EndedAt");
    m_endedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ExpiredAt")) {
    m_expiredAt = jsonValue.GetDouble("ExpiredAt");
    m_expiredAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StatusReason")) {
    m_statusReason = jsonValue.GetString("StatusReason");
    m_statusReasonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StatusReasonCode")) {
    m_statusReasonCode = DeploymentStatusReasonCodeMapper::GetDeploymentStatusReasonCodeForName(jsonValue.GetString("StatusReasonCode"));
    m_statusReasonCodeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BranchName")) {
    m_branchName = jsonValue.GetString("BranchName");
    m_branchNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BranchArn")) {
    m_branchArn = jsonValue.GetString("BranchArn");
    m_branchArnHasBeenSet = true;
  }
  return *this;
}

JsonValue DeploymentSummary::Jsonize() const {
  JsonValue payload;

  if (m_appNameHasBeenSet) {
    payload.WithString("AppName", m_appName);
  }

  if (m_deploymentIdHasBeenSet) {
    payload.WithString("DeploymentId", m_deploymentId);
  }

  if (m_deploymentArnHasBeenSet) {
    payload.WithString("DeploymentArn", m_deploymentArn);
  }

  if (m_environmentNameHasBeenSet) {
    payload.WithString("EnvironmentName", m_environmentName);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", DeploymentStatusMapper::GetNameForDeploymentStatus(m_status));
  }

  if (m_sourceConfigHasBeenSet) {
    payload.WithObject("SourceConfig", m_sourceConfig.Jsonize());
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("Description", m_description);
  }

  if (m_domainNameHasBeenSet) {
    payload.WithString("DomainName", m_domainName);
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("CreatedAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_startedAtHasBeenSet) {
    payload.WithDouble("StartedAt", m_startedAt.SecondsWithMSPrecision());
  }

  if (m_endedAtHasBeenSet) {
    payload.WithDouble("EndedAt", m_endedAt.SecondsWithMSPrecision());
  }

  if (m_expiredAtHasBeenSet) {
    payload.WithDouble("ExpiredAt", m_expiredAt.SecondsWithMSPrecision());
  }

  if (m_statusReasonHasBeenSet) {
    payload.WithString("StatusReason", m_statusReason);
  }

  if (m_statusReasonCodeHasBeenSet) {
    payload.WithString("StatusReasonCode", DeploymentStatusReasonCodeMapper::GetNameForDeploymentStatusReasonCode(m_statusReasonCode));
  }

  if (m_branchNameHasBeenSet) {
    payload.WithString("BranchName", m_branchName);
  }

  if (m_branchArnHasBeenSet) {
    payload.WithString("BranchArn", m_branchArn);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
