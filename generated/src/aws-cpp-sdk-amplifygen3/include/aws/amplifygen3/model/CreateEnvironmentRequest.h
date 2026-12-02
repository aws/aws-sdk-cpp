/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3Request.h>
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/EnvironmentBackendConfigRequest.h>
#include <aws/amplifygen3/model/EnvironmentNetworkConfigRequest.h>
#include <aws/amplifygen3/model/EnvironmentRolePermissionMode.h>
#include <aws/amplifygen3/model/EnvironmentSourceConfigRequest.h>
#include <aws/amplifygen3/model/EnvironmentWebConfigRequest.h>
#include <aws/amplifygen3/model/GradualRolloutConfig.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

/**
 */
class CreateEnvironmentRequest : public AmplifyGen3Request {
 public:
  AWS_AMPLIFYGEN3_API CreateEnvironmentRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateEnvironment"; }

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
  CreateEnvironmentRequest& WithAppName(AppNameT&& value) {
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
  CreateEnvironmentRequest& WithEnvironmentName(EnvironmentNameT&& value) {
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
  CreateEnvironmentRequest& WithEnvironmentRoleArn(EnvironmentRoleArnT&& value) {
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
  inline CreateEnvironmentRequest& WithEnvironmentRolePermissionMode(EnvironmentRolePermissionMode value) {
    SetEnvironmentRolePermissionMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source configuration for the environment.</p>
   */
  inline const EnvironmentSourceConfigRequest& GetSourceConfig() const { return m_sourceConfig; }
  inline bool SourceConfigHasBeenSet() const { return m_sourceConfigHasBeenSet; }
  template <typename SourceConfigT = EnvironmentSourceConfigRequest>
  void SetSourceConfig(SourceConfigT&& value) {
    m_sourceConfigHasBeenSet = true;
    m_sourceConfig = std::forward<SourceConfigT>(value);
  }
  template <typename SourceConfigT = EnvironmentSourceConfigRequest>
  CreateEnvironmentRequest& WithSourceConfig(SourceConfigT&& value) {
    SetSourceConfig(std::forward<SourceConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The gradual rollout settings for the environment.</p>
   */
  inline const GradualRolloutConfig& GetGradualRolloutConfig() const { return m_gradualRolloutConfig; }
  inline bool GradualRolloutConfigHasBeenSet() const { return m_gradualRolloutConfigHasBeenSet; }
  template <typename GradualRolloutConfigT = GradualRolloutConfig>
  void SetGradualRolloutConfig(GradualRolloutConfigT&& value) {
    m_gradualRolloutConfigHasBeenSet = true;
    m_gradualRolloutConfig = std::forward<GradualRolloutConfigT>(value);
  }
  template <typename GradualRolloutConfigT = GradualRolloutConfig>
  CreateEnvironmentRequest& WithGradualRolloutConfig(GradualRolloutConfigT&& value) {
    SetGradualRolloutConfig(std::forward<GradualRolloutConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags to apply to the resource.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  CreateEnvironmentRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  CreateEnvironmentRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The web hosting settings for the environment.</p>
   */
  inline const EnvironmentWebConfigRequest& GetWeb() const { return m_web; }
  inline bool WebHasBeenSet() const { return m_webHasBeenSet; }
  template <typename WebT = EnvironmentWebConfigRequest>
  void SetWeb(WebT&& value) {
    m_webHasBeenSet = true;
    m_web = std::forward<WebT>(value);
  }
  template <typename WebT = EnvironmentWebConfigRequest>
  CreateEnvironmentRequest& WithWeb(WebT&& value) {
    SetWeb(std::forward<WebT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The VPC network configuration for the environment.</p>
   */
  inline const EnvironmentNetworkConfigRequest& GetNetworkConfig() const { return m_networkConfig; }
  inline bool NetworkConfigHasBeenSet() const { return m_networkConfigHasBeenSet; }
  template <typename NetworkConfigT = EnvironmentNetworkConfigRequest>
  void SetNetworkConfig(NetworkConfigT&& value) {
    m_networkConfigHasBeenSet = true;
    m_networkConfig = std::forward<NetworkConfigT>(value);
  }
  template <typename NetworkConfigT = EnvironmentNetworkConfigRequest>
  CreateEnvironmentRequest& WithNetworkConfig(NetworkConfigT&& value) {
    SetNetworkConfig(std::forward<NetworkConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The backend settings for the environment. You can specify this only when the
   * app has a backend. If you omit this, the default authentication settings and the
   * plan's default database settings are used.</p>
   */
  inline const EnvironmentBackendConfigRequest& GetBackend() const { return m_backend; }
  inline bool BackendHasBeenSet() const { return m_backendHasBeenSet; }
  template <typename BackendT = EnvironmentBackendConfigRequest>
  void SetBackend(BackendT&& value) {
    m_backendHasBeenSet = true;
    m_backend = std::forward<BackendT>(value);
  }
  template <typename BackendT = EnvironmentBackendConfigRequest>
  CreateEnvironmentRequest& WithBackend(BackendT&& value) {
    SetBackend(std::forward<BackendT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_appName;

  Aws::String m_environmentName;

  Aws::String m_environmentRoleArn;

  EnvironmentRolePermissionMode m_environmentRolePermissionMode{EnvironmentRolePermissionMode::NOT_SET};

  EnvironmentSourceConfigRequest m_sourceConfig;

  GradualRolloutConfig m_gradualRolloutConfig;

  Aws::Map<Aws::String, Aws::String> m_tags;

  EnvironmentWebConfigRequest m_web;

  EnvironmentNetworkConfigRequest m_networkConfig;

  EnvironmentBackendConfigRequest m_backend;
  bool m_appNameHasBeenSet = false;
  bool m_environmentNameHasBeenSet = false;
  bool m_environmentRoleArnHasBeenSet = false;
  bool m_environmentRolePermissionModeHasBeenSet = false;
  bool m_sourceConfigHasBeenSet = false;
  bool m_gradualRolloutConfigHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_webHasBeenSet = false;
  bool m_networkConfigHasBeenSet = false;
  bool m_backendHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
