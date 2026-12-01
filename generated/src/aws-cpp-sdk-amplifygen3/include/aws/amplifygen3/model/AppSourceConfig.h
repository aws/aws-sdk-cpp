/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/AppGitHubSource.h>
#include <aws/amplifygen3/model/AppGitLabSource.h>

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
 * <p>The source repository configuration for a Gen 3 app.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/AppSourceConfig">AWS
 * API Reference</a></p>
 */
class AppSourceConfig {
 public:
  AWS_AMPLIFYGEN3_API AppSourceConfig() = default;
  AWS_AMPLIFYGEN3_API AppSourceConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API AppSourceConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The GitHub source repository settings.</p>
   */
  inline const AppGitHubSource& GetGitHubSource() const { return m_gitHubSource; }
  inline bool GitHubSourceHasBeenSet() const { return m_gitHubSourceHasBeenSet; }
  template <typename GitHubSourceT = AppGitHubSource>
  void SetGitHubSource(GitHubSourceT&& value) {
    m_gitHubSourceHasBeenSet = true;
    m_gitHubSource = std::forward<GitHubSourceT>(value);
  }
  template <typename GitHubSourceT = AppGitHubSource>
  AppSourceConfig& WithGitHubSource(GitHubSourceT&& value) {
    SetGitHubSource(std::forward<GitHubSourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The GitLab source repository settings.</p>
   */
  inline const AppGitLabSource& GetGitLabSource() const { return m_gitLabSource; }
  inline bool GitLabSourceHasBeenSet() const { return m_gitLabSourceHasBeenSet; }
  template <typename GitLabSourceT = AppGitLabSource>
  void SetGitLabSource(GitLabSourceT&& value) {
    m_gitLabSourceHasBeenSet = true;
    m_gitLabSource = std::forward<GitLabSourceT>(value);
  }
  template <typename GitLabSourceT = AppGitLabSource>
  AppSourceConfig& WithGitLabSource(GitLabSourceT&& value) {
    SetGitLabSource(std::forward<GitLabSourceT>(value));
    return *this;
  }
  ///@}
 private:
  AppGitHubSource m_gitHubSource;

  AppGitLabSource m_gitLabSource;
  bool m_gitHubSourceHasBeenSet = false;
  bool m_gitLabSourceHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
