/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3Request.h>
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/AppBackendRequest.h>
#include <aws/amplifygen3/model/AppSourceConfigRequest.h>
#include <aws/amplifygen3/model/AppWebConfigRequest.h>
#include <aws/amplifygen3/model/DefaultEnvironmentConfiguration.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

/**
 */
class CreateAppRequest : public AmplifyGen3Request {
 public:
  AWS_AMPLIFYGEN3_API CreateAppRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateApp"; }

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
  CreateAppRequest& WithAppName(AppNameT&& value) {
    SetAppName(std::forward<AppNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source repository configuration for the app.</p>
   */
  inline const AppSourceConfigRequest& GetSourceConfig() const { return m_sourceConfig; }
  inline bool SourceConfigHasBeenSet() const { return m_sourceConfigHasBeenSet; }
  template <typename SourceConfigT = AppSourceConfigRequest>
  void SetSourceConfig(SourceConfigT&& value) {
    m_sourceConfigHasBeenSet = true;
    m_sourceConfig = std::forward<SourceConfigT>(value);
  }
  template <typename SourceConfigT = AppSourceConfigRequest>
  CreateAppRequest& WithSourceConfig(SourceConfigT&& value) {
    SetSourceConfig(std::forward<SourceConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The web hosting settings for the app.</p>
   */
  inline const AppWebConfigRequest& GetWeb() const { return m_web; }
  inline bool WebHasBeenSet() const { return m_webHasBeenSet; }
  template <typename WebT = AppWebConfigRequest>
  void SetWeb(WebT&& value) {
    m_webHasBeenSet = true;
    m_web = std::forward<WebT>(value);
  }
  template <typename WebT = AppWebConfigRequest>
  CreateAppRequest& WithWeb(WebT&& value) {
    SetWeb(std::forward<WebT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The backend settings for the app. Omit this for a frontend-only app.</p>
   */
  inline const AppBackendRequest& GetBackend() const { return m_backend; }
  inline bool BackendHasBeenSet() const { return m_backendHasBeenSet; }
  template <typename BackendT = AppBackendRequest>
  void SetBackend(BackendT&& value) {
    m_backendHasBeenSet = true;
    m_backend = std::forward<BackendT>(value);
  }
  template <typename BackendT = AppBackendRequest>
  CreateAppRequest& WithBackend(BackendT&& value) {
    SetBackend(std::forward<BackendT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The settings for the Production and Preview environments that Amplify creates
   * for the app. Specify one entry for each environment.</p>
   */
  inline const Aws::Vector<DefaultEnvironmentConfiguration>& GetDefaultEnvironmentsConfiguration() const {
    return m_defaultEnvironmentsConfiguration;
  }
  inline bool DefaultEnvironmentsConfigurationHasBeenSet() const { return m_defaultEnvironmentsConfigurationHasBeenSet; }
  template <typename DefaultEnvironmentsConfigurationT = Aws::Vector<DefaultEnvironmentConfiguration>>
  void SetDefaultEnvironmentsConfiguration(DefaultEnvironmentsConfigurationT&& value) {
    m_defaultEnvironmentsConfigurationHasBeenSet = true;
    m_defaultEnvironmentsConfiguration = std::forward<DefaultEnvironmentsConfigurationT>(value);
  }
  template <typename DefaultEnvironmentsConfigurationT = Aws::Vector<DefaultEnvironmentConfiguration>>
  CreateAppRequest& WithDefaultEnvironmentsConfiguration(DefaultEnvironmentsConfigurationT&& value) {
    SetDefaultEnvironmentsConfiguration(std::forward<DefaultEnvironmentsConfigurationT>(value));
    return *this;
  }
  template <typename DefaultEnvironmentsConfigurationT = DefaultEnvironmentConfiguration>
  CreateAppRequest& AddDefaultEnvironmentsConfiguration(DefaultEnvironmentsConfigurationT&& value) {
    m_defaultEnvironmentsConfigurationHasBeenSet = true;
    m_defaultEnvironmentsConfiguration.emplace_back(std::forward<DefaultEnvironmentsConfigurationT>(value));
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
  CreateAppRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  CreateAppRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_appName;

  AppSourceConfigRequest m_sourceConfig;

  AppWebConfigRequest m_web;

  AppBackendRequest m_backend;

  Aws::Vector<DefaultEnvironmentConfiguration> m_defaultEnvironmentsConfiguration;

  Aws::Map<Aws::String, Aws::String> m_tags;
  bool m_appNameHasBeenSet = false;
  bool m_sourceConfigHasBeenSet = false;
  bool m_webHasBeenSet = false;
  bool m_backendHasBeenSet = false;
  bool m_defaultEnvironmentsConfigurationHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
