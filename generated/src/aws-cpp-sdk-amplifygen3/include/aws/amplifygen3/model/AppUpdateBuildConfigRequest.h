/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>The build settings to update for a Gen 3 app.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/AppUpdateBuildConfigRequest">AWS
 * API Reference</a></p>
 */
class AppUpdateBuildConfigRequest {
 public:
  AWS_AMPLIFYGEN3_API AppUpdateBuildConfigRequest() = default;
  AWS_AMPLIFYGEN3_API AppUpdateBuildConfigRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API AppUpdateBuildConfigRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The command that installs dependencies during the build.</p>
   */
  inline const Aws::String& GetInstallCommand() const { return m_installCommand; }
  inline bool InstallCommandHasBeenSet() const { return m_installCommandHasBeenSet; }
  template <typename InstallCommandT = Aws::String>
  void SetInstallCommand(InstallCommandT&& value) {
    m_installCommandHasBeenSet = true;
    m_installCommand = std::forward<InstallCommandT>(value);
  }
  template <typename InstallCommandT = Aws::String>
  AppUpdateBuildConfigRequest& WithInstallCommand(InstallCommandT&& value) {
    SetInstallCommand(std::forward<InstallCommandT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The command that builds the application.</p>
   */
  inline const Aws::String& GetBuildCommand() const { return m_buildCommand; }
  inline bool BuildCommandHasBeenSet() const { return m_buildCommandHasBeenSet; }
  template <typename BuildCommandT = Aws::String>
  void SetBuildCommand(BuildCommandT&& value) {
    m_buildCommandHasBeenSet = true;
    m_buildCommand = std::forward<BuildCommandT>(value);
  }
  template <typename BuildCommandT = Aws::String>
  AppUpdateBuildConfigRequest& WithBuildCommand(BuildCommandT&& value) {
    SetBuildCommand(std::forward<BuildCommandT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The directory in the repository that contains the application source.</p>
   */
  inline const Aws::String& GetRootDirectory() const { return m_rootDirectory; }
  inline bool RootDirectoryHasBeenSet() const { return m_rootDirectoryHasBeenSet; }
  template <typename RootDirectoryT = Aws::String>
  void SetRootDirectory(RootDirectoryT&& value) {
    m_rootDirectoryHasBeenSet = true;
    m_rootDirectory = std::forward<RootDirectoryT>(value);
  }
  template <typename RootDirectoryT = Aws::String>
  AppUpdateBuildConfigRequest& WithRootDirectory(RootDirectoryT&& value) {
    SetRootDirectory(std::forward<RootDirectoryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The directory that contains the build output to deploy.</p>
   */
  inline const Aws::String& GetOutputDirectory() const { return m_outputDirectory; }
  inline bool OutputDirectoryHasBeenSet() const { return m_outputDirectoryHasBeenSet; }
  template <typename OutputDirectoryT = Aws::String>
  void SetOutputDirectory(OutputDirectoryT&& value) {
    m_outputDirectoryHasBeenSet = true;
    m_outputDirectory = std::forward<OutputDirectoryT>(value);
  }
  template <typename OutputDirectoryT = Aws::String>
  AppUpdateBuildConfigRequest& WithOutputDirectory(OutputDirectoryT&& value) {
    SetOutputDirectory(std::forward<OutputDirectoryT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_installCommand;

  Aws::String m_buildCommand;

  Aws::String m_rootDirectory;

  Aws::String m_outputDirectory;
  bool m_installCommandHasBeenSet = false;
  bool m_buildCommandHasBeenSet = false;
  bool m_rootDirectoryHasBeenSet = false;
  bool m_outputDirectoryHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
