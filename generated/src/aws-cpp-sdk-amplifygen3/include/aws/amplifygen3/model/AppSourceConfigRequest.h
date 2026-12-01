/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/AppGitHubSourceRequest.h>
#include <aws/amplifygen3/model/AppGitLabSourceRequest.h>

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
 * <p>The source repository configuration to apply to a Gen 3 app.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/AppSourceConfigRequest">AWS
 * API Reference</a></p>
 */
class AppSourceConfigRequest {
 public:
  AWS_AMPLIFYGEN3_API AppSourceConfigRequest() = default;
  AWS_AMPLIFYGEN3_API AppSourceConfigRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API AppSourceConfigRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The GitHub source repository settings.</p>
   */
  inline const AppGitHubSourceRequest& GetGitHubSource() const { return m_gitHubSource; }
  inline bool GitHubSourceHasBeenSet() const { return m_gitHubSourceHasBeenSet; }
  template <typename GitHubSourceT = AppGitHubSourceRequest>
  void SetGitHubSource(GitHubSourceT&& value) {
    m_gitHubSourceHasBeenSet = true;
    m_gitHubSource = std::forward<GitHubSourceT>(value);
  }
  template <typename GitHubSourceT = AppGitHubSourceRequest>
  AppSourceConfigRequest& WithGitHubSource(GitHubSourceT&& value) {
    SetGitHubSource(std::forward<GitHubSourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The GitLab source repository settings.</p>
   */
  inline const AppGitLabSourceRequest& GetGitLabSource() const { return m_gitLabSource; }
  inline bool GitLabSourceHasBeenSet() const { return m_gitLabSourceHasBeenSet; }
  template <typename GitLabSourceT = AppGitLabSourceRequest>
  void SetGitLabSource(GitLabSourceT&& value) {
    m_gitLabSourceHasBeenSet = true;
    m_gitLabSource = std::forward<GitLabSourceT>(value);
  }
  template <typename GitLabSourceT = AppGitLabSourceRequest>
  AppSourceConfigRequest& WithGitLabSource(GitLabSourceT&& value) {
    SetGitLabSource(std::forward<GitLabSourceT>(value));
    return *this;
  }
  ///@}
 private:
  AppGitHubSourceRequest m_gitHubSource;

  AppGitLabSourceRequest m_gitLabSource;
  bool m_gitHubSourceHasBeenSet = false;
  bool m_gitLabSourceHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
