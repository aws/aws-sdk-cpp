/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/DeploymentTriggerEvent.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>The Git source settings to apply to an environment.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/EnvironmentGitSourceRequest">AWS
 * API Reference</a></p>
 */
class EnvironmentGitSourceRequest {
 public:
  AWS_AMPLIFYGEN3_API EnvironmentGitSourceRequest() = default;
  AWS_AMPLIFYGEN3_API EnvironmentGitSourceRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API EnvironmentGitSourceRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The branch name patterns that trigger a deployment.</p>
   */
  inline const Aws::Vector<Aws::String>& GetBranchMatchPatterns() const { return m_branchMatchPatterns; }
  inline bool BranchMatchPatternsHasBeenSet() const { return m_branchMatchPatternsHasBeenSet; }
  template <typename BranchMatchPatternsT = Aws::Vector<Aws::String>>
  void SetBranchMatchPatterns(BranchMatchPatternsT&& value) {
    m_branchMatchPatternsHasBeenSet = true;
    m_branchMatchPatterns = std::forward<BranchMatchPatternsT>(value);
  }
  template <typename BranchMatchPatternsT = Aws::Vector<Aws::String>>
  EnvironmentGitSourceRequest& WithBranchMatchPatterns(BranchMatchPatternsT&& value) {
    SetBranchMatchPatterns(std::forward<BranchMatchPatternsT>(value));
    return *this;
  }
  template <typename BranchMatchPatternsT = Aws::String>
  EnvironmentGitSourceRequest& AddBranchMatchPatterns(BranchMatchPatternsT&& value) {
    m_branchMatchPatternsHasBeenSet = true;
    m_branchMatchPatterns.emplace_back(std::forward<BranchMatchPatternsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Git events that trigger a deployment.</p>
   */
  inline const Aws::Vector<DeploymentTriggerEvent>& GetDeploymentTriggerEvents() const { return m_deploymentTriggerEvents; }
  inline bool DeploymentTriggerEventsHasBeenSet() const { return m_deploymentTriggerEventsHasBeenSet; }
  template <typename DeploymentTriggerEventsT = Aws::Vector<DeploymentTriggerEvent>>
  void SetDeploymentTriggerEvents(DeploymentTriggerEventsT&& value) {
    m_deploymentTriggerEventsHasBeenSet = true;
    m_deploymentTriggerEvents = std::forward<DeploymentTriggerEventsT>(value);
  }
  template <typename DeploymentTriggerEventsT = Aws::Vector<DeploymentTriggerEvent>>
  EnvironmentGitSourceRequest& WithDeploymentTriggerEvents(DeploymentTriggerEventsT&& value) {
    SetDeploymentTriggerEvents(std::forward<DeploymentTriggerEventsT>(value));
    return *this;
  }
  inline EnvironmentGitSourceRequest& AddDeploymentTriggerEvents(DeploymentTriggerEvent value) {
    m_deploymentTriggerEventsHasBeenSet = true;
    m_deploymentTriggerEvents.push_back(value);
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Aws::String> m_branchMatchPatterns;

  Aws::Vector<DeploymentTriggerEvent> m_deploymentTriggerEvents;
  bool m_branchMatchPatternsHasBeenSet = false;
  bool m_deploymentTriggerEventsHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
