/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3Request.h>
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

/**
 */
class AcceptForkPullRequestDeploymentRequest : public AmplifyGen3Request {
 public:
  AWS_AMPLIFYGEN3_API AcceptForkPullRequestDeploymentRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "AcceptForkPullRequestDeployment"; }

  AWS_AMPLIFYGEN3_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The name of the app.</p>
   */
  inline const Aws::String& GetAppName() const { return m_appName; }
  inline bool AppNameHasBeenSet() const { return m_appNameHasBeenSet; }
  template <typename AppNameT = Aws::String>
  void SetAppName(AppNameT&& value) {
    m_appNameHasBeenSet = true;
    m_appName = std::forward<AppNameT>(value);
  }
  template <typename AppNameT = Aws::String>
  AcceptForkPullRequestDeploymentRequest& WithAppName(AppNameT&& value) {
    SetAppName(std::forward<AppNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the environment.</p>
   */
  inline const Aws::String& GetEnvironmentName() const { return m_environmentName; }
  inline bool EnvironmentNameHasBeenSet() const { return m_environmentNameHasBeenSet; }
  template <typename EnvironmentNameT = Aws::String>
  void SetEnvironmentName(EnvironmentNameT&& value) {
    m_environmentNameHasBeenSet = true;
    m_environmentName = std::forward<EnvironmentNameT>(value);
  }
  template <typename EnvironmentNameT = Aws::String>
  AcceptForkPullRequestDeploymentRequest& WithEnvironmentName(EnvironmentNameT&& value) {
    SetEnvironmentName(std::forward<EnvironmentNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The full commit SHA in the forked-repository pull request to accept.</p>
   */
  inline const Aws::String& GetCommitSha() const { return m_commitSha; }
  inline bool CommitShaHasBeenSet() const { return m_commitShaHasBeenSet; }
  template <typename CommitShaT = Aws::String>
  void SetCommitSha(CommitShaT&& value) {
    m_commitShaHasBeenSet = true;
    m_commitSha = std::forward<CommitShaT>(value);
  }
  template <typename CommitShaT = Aws::String>
  AcceptForkPullRequestDeploymentRequest& WithCommitSha(CommitShaT&& value) {
    SetCommitSha(std::forward<CommitShaT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of the forked-repository pull request.</p>
   */
  inline const Aws::String& GetPullRequestNumber() const { return m_pullRequestNumber; }
  inline bool PullRequestNumberHasBeenSet() const { return m_pullRequestNumberHasBeenSet; }
  template <typename PullRequestNumberT = Aws::String>
  void SetPullRequestNumber(PullRequestNumberT&& value) {
    m_pullRequestNumberHasBeenSet = true;
    m_pullRequestNumber = std::forward<PullRequestNumberT>(value);
  }
  template <typename PullRequestNumberT = Aws::String>
  AcceptForkPullRequestDeploymentRequest& WithPullRequestNumber(PullRequestNumberT&& value) {
    SetPullRequestNumber(std::forward<PullRequestNumberT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_appName;

  Aws::String m_environmentName;

  Aws::String m_commitSha;

  Aws::String m_pullRequestNumber;
  bool m_appNameHasBeenSet = false;
  bool m_environmentNameHasBeenSet = false;
  bool m_commitShaHasBeenSet = false;
  bool m_pullRequestNumberHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
