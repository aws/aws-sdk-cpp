/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/EnvironmentGitSourceRequest.h>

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
 * <p>The source configuration to apply to an environment.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/EnvironmentSourceConfigRequest">AWS
 * API Reference</a></p>
 */
class EnvironmentSourceConfigRequest {
 public:
  AWS_AMPLIFYGEN3_API EnvironmentSourceConfigRequest() = default;
  AWS_AMPLIFYGEN3_API EnvironmentSourceConfigRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API EnvironmentSourceConfigRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Git source information.</p>
   */
  inline const EnvironmentGitSourceRequest& GetGitSource() const { return m_gitSource; }
  inline bool GitSourceHasBeenSet() const { return m_gitSourceHasBeenSet; }
  template <typename GitSourceT = EnvironmentGitSourceRequest>
  void SetGitSource(GitSourceT&& value) {
    m_gitSourceHasBeenSet = true;
    m_gitSource = std::forward<GitSourceT>(value);
  }
  template <typename GitSourceT = EnvironmentGitSourceRequest>
  EnvironmentSourceConfigRequest& WithGitSource(GitSourceT&& value) {
    SetGitSource(std::forward<GitSourceT>(value));
    return *this;
  }
  ///@}
 private:
  EnvironmentGitSourceRequest m_gitSource;
  bool m_gitSourceHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
