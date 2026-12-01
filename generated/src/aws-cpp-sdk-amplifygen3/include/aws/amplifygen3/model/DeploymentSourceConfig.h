/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/DeploymentGitSource.h>
#include <aws/amplifygen3/model/DeploymentManualUploadSource.h>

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
 * <p>The source configuration for a deployment.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DeploymentSourceConfig">AWS
 * API Reference</a></p>
 */
class DeploymentSourceConfig {
 public:
  AWS_AMPLIFYGEN3_API DeploymentSourceConfig() = default;
  AWS_AMPLIFYGEN3_API DeploymentSourceConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API DeploymentSourceConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Git source information.</p>
   */
  inline const DeploymentGitSource& GetGitSource() const { return m_gitSource; }
  inline bool GitSourceHasBeenSet() const { return m_gitSourceHasBeenSet; }
  template <typename GitSourceT = DeploymentGitSource>
  void SetGitSource(GitSourceT&& value) {
    m_gitSourceHasBeenSet = true;
    m_gitSource = std::forward<GitSourceT>(value);
  }
  template <typename GitSourceT = DeploymentGitSource>
  DeploymentSourceConfig& WithGitSource(GitSourceT&& value) {
    SetGitSource(std::forward<GitSourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The manually uploaded source information.</p>
   */
  inline const DeploymentManualUploadSource& GetManualUploadSource() const { return m_manualUploadSource; }
  inline bool ManualUploadSourceHasBeenSet() const { return m_manualUploadSourceHasBeenSet; }
  template <typename ManualUploadSourceT = DeploymentManualUploadSource>
  void SetManualUploadSource(ManualUploadSourceT&& value) {
    m_manualUploadSourceHasBeenSet = true;
    m_manualUploadSource = std::forward<ManualUploadSourceT>(value);
  }
  template <typename ManualUploadSourceT = DeploymentManualUploadSource>
  DeploymentSourceConfig& WithManualUploadSource(ManualUploadSourceT&& value) {
    SetManualUploadSource(std::forward<ManualUploadSourceT>(value));
    return *this;
  }
  ///@}
 private:
  DeploymentGitSource m_gitSource;

  DeploymentManualUploadSource m_manualUploadSource;
  bool m_gitSourceHasBeenSet = false;
  bool m_manualUploadSourceHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
