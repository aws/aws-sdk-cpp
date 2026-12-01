/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/AppUpdateGitHubSourceRequest.h>
#include <aws/amplifygen3/model/AppUpdateGitLabSourceRequest.h>
#include <aws/amplifygen3/model/NoSource.h>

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
 * <p>The source repository configuration to update for a Gen 3 app.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/AppUpdateSourceConfigRequest">AWS
 * API Reference</a></p>
 */
class AppUpdateSourceConfigRequest {
 public:
  AWS_AMPLIFYGEN3_API AppUpdateSourceConfigRequest() = default;
  AWS_AMPLIFYGEN3_API AppUpdateSourceConfigRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API AppUpdateSourceConfigRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The GitHub source repository settings.</p>
   */
  inline const AppUpdateGitHubSourceRequest& GetGitHubSource() const { return m_gitHubSource; }
  inline bool GitHubSourceHasBeenSet() const { return m_gitHubSourceHasBeenSet; }
  template <typename GitHubSourceT = AppUpdateGitHubSourceRequest>
  void SetGitHubSource(GitHubSourceT&& value) {
    m_gitHubSourceHasBeenSet = true;
    m_gitHubSource = std::forward<GitHubSourceT>(value);
  }
  template <typename GitHubSourceT = AppUpdateGitHubSourceRequest>
  AppUpdateSourceConfigRequest& WithGitHubSource(GitHubSourceT&& value) {
    SetGitHubSource(std::forward<GitHubSourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The GitLab source repository settings.</p>
   */
  inline const AppUpdateGitLabSourceRequest& GetGitLabSource() const { return m_gitLabSource; }
  inline bool GitLabSourceHasBeenSet() const { return m_gitLabSourceHasBeenSet; }
  template <typename GitLabSourceT = AppUpdateGitLabSourceRequest>
  void SetGitLabSource(GitLabSourceT&& value) {
    m_gitLabSourceHasBeenSet = true;
    m_gitLabSource = std::forward<GitLabSourceT>(value);
  }
  template <typename GitLabSourceT = AppUpdateGitLabSourceRequest>
  AppUpdateSourceConfigRequest& WithGitLabSource(GitLabSourceT&& value) {
    SetGitLabSource(std::forward<GitLabSourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Removes the configured source repository.</p>
   */
  inline const NoSource& GetNoSource() const { return m_noSource; }
  inline bool NoSourceHasBeenSet() const { return m_noSourceHasBeenSet; }
  template <typename NoSourceT = NoSource>
  void SetNoSource(NoSourceT&& value) {
    m_noSourceHasBeenSet = true;
    m_noSource = std::forward<NoSourceT>(value);
  }
  template <typename NoSourceT = NoSource>
  AppUpdateSourceConfigRequest& WithNoSource(NoSourceT&& value) {
    SetNoSource(std::forward<NoSourceT>(value));
    return *this;
  }
  ///@}
 private:
  AppUpdateGitHubSourceRequest m_gitHubSource;

  AppUpdateGitLabSourceRequest m_gitLabSource;

  NoSource m_noSource;
  bool m_gitHubSourceHasBeenSet = false;
  bool m_gitLabSourceHasBeenSet = false;
  bool m_noSourceHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
