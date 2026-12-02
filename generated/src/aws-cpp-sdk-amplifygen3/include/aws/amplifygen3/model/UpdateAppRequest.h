/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3Request.h>
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/AppBackendRequest.h>
#include <aws/amplifygen3/model/AppUpdateSourceConfigRequest.h>
#include <aws/amplifygen3/model/AppUpdateWebConfigRequest.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

/**
 */
class UpdateAppRequest : public AmplifyGen3Request {
 public:
  AWS_AMPLIFYGEN3_API UpdateAppRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateApp"; }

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
  UpdateAppRequest& WithAppName(AppNameT&& value) {
    SetAppName(std::forward<AppNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source configuration for the app.</p>
   */
  inline const AppUpdateSourceConfigRequest& GetSourceConfig() const { return m_sourceConfig; }
  inline bool SourceConfigHasBeenSet() const { return m_sourceConfigHasBeenSet; }
  template <typename SourceConfigT = AppUpdateSourceConfigRequest>
  void SetSourceConfig(SourceConfigT&& value) {
    m_sourceConfigHasBeenSet = true;
    m_sourceConfig = std::forward<SourceConfigT>(value);
  }
  template <typename SourceConfigT = AppUpdateSourceConfigRequest>
  UpdateAppRequest& WithSourceConfig(SourceConfigT&& value) {
    SetSourceConfig(std::forward<SourceConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The web hosting settings for the app.</p>
   */
  inline const AppUpdateWebConfigRequest& GetWeb() const { return m_web; }
  inline bool WebHasBeenSet() const { return m_webHasBeenSet; }
  template <typename WebT = AppUpdateWebConfigRequest>
  void SetWeb(WebT&& value) {
    m_webHasBeenSet = true;
    m_web = std::forward<WebT>(value);
  }
  template <typename WebT = AppUpdateWebConfigRequest>
  UpdateAppRequest& WithWeb(WebT&& value) {
    SetWeb(std::forward<WebT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The backend settings for the app. Specify this to add a backend to an app
   * that doesn't have one. For an app that already has a backend, you can change
   * only the migrations directory. Omit this to leave the backend unchanged.</p>
   */
  inline const AppBackendRequest& GetBackend() const { return m_backend; }
  inline bool BackendHasBeenSet() const { return m_backendHasBeenSet; }
  template <typename BackendT = AppBackendRequest>
  void SetBackend(BackendT&& value) {
    m_backendHasBeenSet = true;
    m_backend = std::forward<BackendT>(value);
  }
  template <typename BackendT = AppBackendRequest>
  UpdateAppRequest& WithBackend(BackendT&& value) {
    SetBackend(std::forward<BackendT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_appName;

  AppUpdateSourceConfigRequest m_sourceConfig;

  AppUpdateWebConfigRequest m_web;

  AppBackendRequest m_backend;
  bool m_appNameHasBeenSet = false;
  bool m_sourceConfigHasBeenSet = false;
  bool m_webHasBeenSet = false;
  bool m_backendHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
