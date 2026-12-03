/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3Request.h>
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/EnvironmentRolePermissionMode.h>
#include <aws/amplifygen3/model/EnvironmentUpdateBackendRequest.h>
#include <aws/amplifygen3/model/EnvironmentUpdateNetworkConfigRequest.h>
#include <aws/amplifygen3/model/EnvironmentUpdateSourceConfigRequest.h>
#include <aws/amplifygen3/model/EnvironmentUpdateWebConfigRequest.h>
#include <aws/amplifygen3/model/GradualRolloutConfig.h>
#include <aws/amplifygen3/model/WafLogConfigRequest.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

/**
 */
class UpdateEnvironmentRequest : public AmplifyGen3Request {
 public:
  AWS_AMPLIFYGEN3_API UpdateEnvironmentRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateEnvironment"; }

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
  UpdateEnvironmentRequest& WithAppName(AppNameT&& value) {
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
  UpdateEnvironmentRequest& WithEnvironmentName(EnvironmentNameT&& value) {
    SetEnvironmentName(std::forward<EnvironmentNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the IAM role for the environment.</p>
   */
  inline const Aws::String& GetEnvironmentRoleArn() const { return m_environmentRoleArn; }
  inline bool EnvironmentRoleArnHasBeenSet() const { return m_environmentRoleArnHasBeenSet; }
  template <typename EnvironmentRoleArnT = Aws::String>
  void SetEnvironmentRoleArn(EnvironmentRoleArnT&& value) {
    m_environmentRoleArnHasBeenSet = true;
    m_environmentRoleArn = std::forward<EnvironmentRoleArnT>(value);
  }
  template <typename EnvironmentRoleArnT = Aws::String>
  UpdateEnvironmentRequest& WithEnvironmentRoleArn(EnvironmentRoleArnT&& value) {
    SetEnvironmentRoleArn(std::forward<EnvironmentRoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The permission mode for the environment's IAM role.</p>
   */
  inline EnvironmentRolePermissionMode GetEnvironmentRolePermissionMode() const { return m_environmentRolePermissionMode; }
  inline bool EnvironmentRolePermissionModeHasBeenSet() const { return m_environmentRolePermissionModeHasBeenSet; }
  inline void SetEnvironmentRolePermissionMode(EnvironmentRolePermissionMode value) {
    m_environmentRolePermissionModeHasBeenSet = true;
    m_environmentRolePermissionMode = value;
  }
  inline UpdateEnvironmentRequest& WithEnvironmentRolePermissionMode(EnvironmentRolePermissionMode value) {
    SetEnvironmentRolePermissionMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source configuration for the environment.</p>
   */
  inline const EnvironmentUpdateSourceConfigRequest& GetSourceConfig() const { return m_sourceConfig; }
  inline bool SourceConfigHasBeenSet() const { return m_sourceConfigHasBeenSet; }
  template <typename SourceConfigT = EnvironmentUpdateSourceConfigRequest>
  void SetSourceConfig(SourceConfigT&& value) {
    m_sourceConfigHasBeenSet = true;
    m_sourceConfig = std::forward<SourceConfigT>(value);
  }
  template <typename SourceConfigT = EnvironmentUpdateSourceConfigRequest>
  UpdateEnvironmentRequest& WithSourceConfig(SourceConfigT&& value) {
    SetSourceConfig(std::forward<SourceConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of the environment's AWS WAF log configurations.</p>
   */
  inline const Aws::Vector<WafLogConfigRequest>& GetWafLogConfigs() const { return m_wafLogConfigs; }
  inline bool WafLogConfigsHasBeenSet() const { return m_wafLogConfigsHasBeenSet; }
  template <typename WafLogConfigsT = Aws::Vector<WafLogConfigRequest>>
  void SetWafLogConfigs(WafLogConfigsT&& value) {
    m_wafLogConfigsHasBeenSet = true;
    m_wafLogConfigs = std::forward<WafLogConfigsT>(value);
  }
  template <typename WafLogConfigsT = Aws::Vector<WafLogConfigRequest>>
  UpdateEnvironmentRequest& WithWafLogConfigs(WafLogConfigsT&& value) {
    SetWafLogConfigs(std::forward<WafLogConfigsT>(value));
    return *this;
  }
  template <typename WafLogConfigsT = WafLogConfigRequest>
  UpdateEnvironmentRequest& AddWafLogConfigs(WafLogConfigsT&& value) {
    m_wafLogConfigsHasBeenSet = true;
    m_wafLogConfigs.emplace_back(std::forward<WafLogConfigsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The gradual rollout settings.</p>
   */
  inline const GradualRolloutConfig& GetGradualRolloutConfig() const { return m_gradualRolloutConfig; }
  inline bool GradualRolloutConfigHasBeenSet() const { return m_gradualRolloutConfigHasBeenSet; }
  template <typename GradualRolloutConfigT = GradualRolloutConfig>
  void SetGradualRolloutConfig(GradualRolloutConfigT&& value) {
    m_gradualRolloutConfigHasBeenSet = true;
    m_gradualRolloutConfig = std::forward<GradualRolloutConfigT>(value);
  }
  template <typename GradualRolloutConfigT = GradualRolloutConfig>
  UpdateEnvironmentRequest& WithGradualRolloutConfig(GradualRolloutConfigT&& value) {
    SetGradualRolloutConfig(std::forward<GradualRolloutConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The web hosting settings for the environment.</p>
   */
  inline const EnvironmentUpdateWebConfigRequest& GetWeb() const { return m_web; }
  inline bool WebHasBeenSet() const { return m_webHasBeenSet; }
  template <typename WebT = EnvironmentUpdateWebConfigRequest>
  void SetWeb(WebT&& value) {
    m_webHasBeenSet = true;
    m_web = std::forward<WebT>(value);
  }
  template <typename WebT = EnvironmentUpdateWebConfigRequest>
  UpdateEnvironmentRequest& WithWeb(WebT&& value) {
    SetWeb(std::forward<WebT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The backend settings for the environment. You can specify Auth and Database
   * only when the app has a backend. An app without a backend can specify this only
   * to turn off backend log delivery. If you omit a member, that setting is
   * unchanged.</p>
   */
  inline const EnvironmentUpdateBackendRequest& GetBackend() const { return m_backend; }
  inline bool BackendHasBeenSet() const { return m_backendHasBeenSet; }
  template <typename BackendT = EnvironmentUpdateBackendRequest>
  void SetBackend(BackendT&& value) {
    m_backendHasBeenSet = true;
    m_backend = std::forward<BackendT>(value);
  }
  template <typename BackendT = EnvironmentUpdateBackendRequest>
  UpdateEnvironmentRequest& WithBackend(BackendT&& value) {
    SetBackend(std::forward<BackendT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The VPC network configuration for the environment.</p>
   */
  inline const EnvironmentUpdateNetworkConfigRequest& GetNetworkConfig() const { return m_networkConfig; }
  inline bool NetworkConfigHasBeenSet() const { return m_networkConfigHasBeenSet; }
  template <typename NetworkConfigT = EnvironmentUpdateNetworkConfigRequest>
  void SetNetworkConfig(NetworkConfigT&& value) {
    m_networkConfigHasBeenSet = true;
    m_networkConfig = std::forward<NetworkConfigT>(value);
  }
  template <typename NetworkConfigT = EnvironmentUpdateNetworkConfigRequest>
  UpdateEnvironmentRequest& WithNetworkConfig(NetworkConfigT&& value) {
    SetNetworkConfig(std::forward<NetworkConfigT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_appName;

  Aws::String m_environmentName;

  Aws::String m_environmentRoleArn;

  EnvironmentRolePermissionMode m_environmentRolePermissionMode{EnvironmentRolePermissionMode::NOT_SET};

  EnvironmentUpdateSourceConfigRequest m_sourceConfig;

  Aws::Vector<WafLogConfigRequest> m_wafLogConfigs;

  GradualRolloutConfig m_gradualRolloutConfig;

  EnvironmentUpdateWebConfigRequest m_web;

  EnvironmentUpdateBackendRequest m_backend;

  EnvironmentUpdateNetworkConfigRequest m_networkConfig;
  bool m_appNameHasBeenSet = false;
  bool m_environmentNameHasBeenSet = false;
  bool m_environmentRoleArnHasBeenSet = false;
  bool m_environmentRolePermissionModeHasBeenSet = false;
  bool m_sourceConfigHasBeenSet = false;
  bool m_wafLogConfigsHasBeenSet = false;
  bool m_gradualRolloutConfigHasBeenSet = false;
  bool m_webHasBeenSet = false;
  bool m_backendHasBeenSet = false;
  bool m_networkConfigHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
