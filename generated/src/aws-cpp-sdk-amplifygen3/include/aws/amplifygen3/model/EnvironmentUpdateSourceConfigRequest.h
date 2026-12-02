/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/EnvironmentGitSourceRequest.h>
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
 * <p>The source configuration to update for an environment.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/EnvironmentUpdateSourceConfigRequest">AWS
 * API Reference</a></p>
 */
class EnvironmentUpdateSourceConfigRequest {
 public:
  AWS_AMPLIFYGEN3_API EnvironmentUpdateSourceConfigRequest() = default;
  AWS_AMPLIFYGEN3_API EnvironmentUpdateSourceConfigRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API EnvironmentUpdateSourceConfigRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  EnvironmentUpdateSourceConfigRequest& WithGitSource(GitSourceT&& value) {
    SetGitSource(std::forward<GitSourceT>(value));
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
  EnvironmentUpdateSourceConfigRequest& WithNoSource(NoSourceT&& value) {
    SetNoSource(std::forward<NoSourceT>(value));
    return *this;
  }
  ///@}
 private:
  EnvironmentGitSourceRequest m_gitSource;

  NoSource m_noSource;
  bool m_gitSourceHasBeenSet = false;
  bool m_noSourceHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
