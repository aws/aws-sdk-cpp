/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/agent-registry-control/model/EksDeploymentSourceDetails.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AgentRegistryControl {
namespace Model {

EksDeploymentSourceDetails::EksDeploymentSourceDetails(JsonView jsonValue) { *this = jsonValue; }

EksDeploymentSourceDetails& EksDeploymentSourceDetails::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("clusterArn")) {
    m_clusterArn = jsonValue.GetString("clusterArn");
    m_clusterArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("namespace")) {
    m_namespace = jsonValue.GetString("namespace");
    m_namespaceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("deploymentName")) {
    m_deploymentName = jsonValue.GetString("deploymentName");
    m_deploymentNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("serviceAccountName")) {
    m_serviceAccountName = jsonValue.GetString("serviceAccountName");
    m_serviceAccountNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("workloadType")) {
    m_workloadType = jsonValue.GetString("workloadType");
    m_workloadTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("workloadIdentityTemplateArn")) {
    m_workloadIdentityTemplateArn = jsonValue.GetString("workloadIdentityTemplateArn");
    m_workloadIdentityTemplateArnHasBeenSet = true;
  }
  return *this;
}

JsonValue EksDeploymentSourceDetails::Jsonize() const {
  JsonValue payload;

  if (m_clusterArnHasBeenSet) {
    payload.WithString("clusterArn", m_clusterArn);
  }

  if (m_namespaceHasBeenSet) {
    payload.WithString("namespace", m_namespace);
  }

  if (m_deploymentNameHasBeenSet) {
    payload.WithString("deploymentName", m_deploymentName);
  }

  if (m_serviceAccountNameHasBeenSet) {
    payload.WithString("serviceAccountName", m_serviceAccountName);
  }

  if (m_workloadTypeHasBeenSet) {
    payload.WithString("workloadType", m_workloadType);
  }

  if (m_workloadIdentityTemplateArnHasBeenSet) {
    payload.WithString("workloadIdentityTemplateArn", m_workloadIdentityTemplateArn);
  }

  return payload;
}

}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
