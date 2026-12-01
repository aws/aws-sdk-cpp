/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/AppEnvironmentType.h>
#include <aws/amplifygen3/model/EnvironmentBackendConfigRequest.h>
#include <aws/amplifygen3/model/EnvironmentNetworkConfigRequest.h>
#include <aws/amplifygen3/model/EnvironmentPermissionsConfigRequest.h>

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
 * <p>The settings for one of the environments that Amplify creates with an
 * app.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DefaultEnvironmentConfiguration">AWS
 * API Reference</a></p>
 */
class DefaultEnvironmentConfiguration {
 public:
  AWS_AMPLIFYGEN3_API DefaultEnvironmentConfiguration() = default;
  AWS_AMPLIFYGEN3_API DefaultEnvironmentConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API DefaultEnvironmentConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The type of the environment that these settings apply to.</p>
   */
  inline AppEnvironmentType GetEnvironmentType() const { return m_environmentType; }
  inline bool EnvironmentTypeHasBeenSet() const { return m_environmentTypeHasBeenSet; }
  inline void SetEnvironmentType(AppEnvironmentType value) {
    m_environmentTypeHasBeenSet = true;
    m_environmentType = value;
  }
  inline DefaultEnvironmentConfiguration& WithEnvironmentType(AppEnvironmentType value) {
    SetEnvironmentType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IAM role settings for the environment.</p>
   */
  inline const EnvironmentPermissionsConfigRequest& GetEnvironmentPermissionsConfig() const { return m_environmentPermissionsConfig; }
  inline bool EnvironmentPermissionsConfigHasBeenSet() const { return m_environmentPermissionsConfigHasBeenSet; }
  template <typename EnvironmentPermissionsConfigT = EnvironmentPermissionsConfigRequest>
  void SetEnvironmentPermissionsConfig(EnvironmentPermissionsConfigT&& value) {
    m_environmentPermissionsConfigHasBeenSet = true;
    m_environmentPermissionsConfig = std::forward<EnvironmentPermissionsConfigT>(value);
  }
  template <typename EnvironmentPermissionsConfigT = EnvironmentPermissionsConfigRequest>
  DefaultEnvironmentConfiguration& WithEnvironmentPermissionsConfig(EnvironmentPermissionsConfigT&& value) {
    SetEnvironmentPermissionsConfig(std::forward<EnvironmentPermissionsConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The VPC network configuration for the environment's build and server-side
   * rendering compute.</p>
   */
  inline const EnvironmentNetworkConfigRequest& GetEnvironmentNetworkConfig() const { return m_environmentNetworkConfig; }
  inline bool EnvironmentNetworkConfigHasBeenSet() const { return m_environmentNetworkConfigHasBeenSet; }
  template <typename EnvironmentNetworkConfigT = EnvironmentNetworkConfigRequest>
  void SetEnvironmentNetworkConfig(EnvironmentNetworkConfigT&& value) {
    m_environmentNetworkConfigHasBeenSet = true;
    m_environmentNetworkConfig = std::forward<EnvironmentNetworkConfigT>(value);
  }
  template <typename EnvironmentNetworkConfigT = EnvironmentNetworkConfigRequest>
  DefaultEnvironmentConfiguration& WithEnvironmentNetworkConfig(EnvironmentNetworkConfigT&& value) {
    SetEnvironmentNetworkConfig(std::forward<EnvironmentNetworkConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The backend settings for the environment. You can specify this only when the
   * app has a backend.</p>
   */
  inline const EnvironmentBackendConfigRequest& GetBackend() const { return m_backend; }
  inline bool BackendHasBeenSet() const { return m_backendHasBeenSet; }
  template <typename BackendT = EnvironmentBackendConfigRequest>
  void SetBackend(BackendT&& value) {
    m_backendHasBeenSet = true;
    m_backend = std::forward<BackendT>(value);
  }
  template <typename BackendT = EnvironmentBackendConfigRequest>
  DefaultEnvironmentConfiguration& WithBackend(BackendT&& value) {
    SetBackend(std::forward<BackendT>(value));
    return *this;
  }
  ///@}
 private:
  AppEnvironmentType m_environmentType{AppEnvironmentType::NOT_SET};

  EnvironmentPermissionsConfigRequest m_environmentPermissionsConfig;

  EnvironmentNetworkConfigRequest m_environmentNetworkConfig;

  EnvironmentBackendConfigRequest m_backend;
  bool m_environmentTypeHasBeenSet = false;
  bool m_environmentPermissionsConfigHasBeenSet = false;
  bool m_environmentNetworkConfigHasBeenSet = false;
  bool m_backendHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
