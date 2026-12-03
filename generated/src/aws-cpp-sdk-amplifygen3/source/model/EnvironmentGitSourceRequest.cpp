/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/EnvironmentGitSourceRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

EnvironmentGitSourceRequest::EnvironmentGitSourceRequest(JsonView jsonValue) { *this = jsonValue; }

EnvironmentGitSourceRequest& EnvironmentGitSourceRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("BranchMatchPatterns")) {
    Aws::Utils::Array<JsonView> branchMatchPatternsJsonList = jsonValue.GetArray("BranchMatchPatterns");
    for (unsigned branchMatchPatternsIndex = 0; branchMatchPatternsIndex < branchMatchPatternsJsonList.GetLength();
         ++branchMatchPatternsIndex) {
      m_branchMatchPatterns.push_back(branchMatchPatternsJsonList[branchMatchPatternsIndex].AsString());
    }
    m_branchMatchPatternsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DeploymentTriggerEvents")) {
    Aws::Utils::Array<JsonView> deploymentTriggerEventsJsonList = jsonValue.GetArray("DeploymentTriggerEvents");
    for (unsigned deploymentTriggerEventsIndex = 0; deploymentTriggerEventsIndex < deploymentTriggerEventsJsonList.GetLength();
         ++deploymentTriggerEventsIndex) {
      m_deploymentTriggerEvents.push_back(DeploymentTriggerEventMapper::GetDeploymentTriggerEventForName(
          deploymentTriggerEventsJsonList[deploymentTriggerEventsIndex].AsString()));
    }
    m_deploymentTriggerEventsHasBeenSet = true;
  }
  return *this;
}

JsonValue EnvironmentGitSourceRequest::Jsonize() const {
  JsonValue payload;

  if (m_branchMatchPatternsHasBeenSet) {
    Aws::Utils::Array<JsonValue> branchMatchPatternsJsonList(m_branchMatchPatterns.size());
    for (unsigned branchMatchPatternsIndex = 0; branchMatchPatternsIndex < branchMatchPatternsJsonList.GetLength();
         ++branchMatchPatternsIndex) {
      branchMatchPatternsJsonList[branchMatchPatternsIndex].AsString(m_branchMatchPatterns[branchMatchPatternsIndex]);
    }
    payload.WithArray("BranchMatchPatterns", std::move(branchMatchPatternsJsonList));
  }

  if (m_deploymentTriggerEventsHasBeenSet) {
    Aws::Utils::Array<JsonValue> deploymentTriggerEventsJsonList(m_deploymentTriggerEvents.size());
    for (unsigned deploymentTriggerEventsIndex = 0; deploymentTriggerEventsIndex < deploymentTriggerEventsJsonList.GetLength();
         ++deploymentTriggerEventsIndex) {
      deploymentTriggerEventsJsonList[deploymentTriggerEventsIndex].AsString(
          DeploymentTriggerEventMapper::GetNameForDeploymentTriggerEvent(m_deploymentTriggerEvents[deploymentTriggerEventsIndex]));
    }
    payload.WithArray("DeploymentTriggerEvents", std::move(deploymentTriggerEventsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
