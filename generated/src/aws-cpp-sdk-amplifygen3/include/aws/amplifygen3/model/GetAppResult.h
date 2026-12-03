/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/AppBackend.h>
#include <aws/amplifygen3/model/AppSourceConfig.h>
#include <aws/amplifygen3/model/AppWebConfig.h>
#include <aws/amplifygen3/model/WafConfig.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {
class GetAppResult {
 public:
  AWS_AMPLIFYGEN3_API GetAppResult() = default;
  AWS_AMPLIFYGEN3_API GetAppResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AMPLIFYGEN3_API GetAppResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The name of the app.</p>
   */
  inline const Aws::String& GetAppName() const { return m_appName; }
  template <typename AppNameT = Aws::String>
  void SetAppName(AppNameT&& value) {
    m_appNameHasBeenSet = true;
    m_appName = std::forward<AppNameT>(value);
  }
  template <typename AppNameT = Aws::String>
  GetAppResult& WithAppName(AppNameT&& value) {
    SetAppName(std::forward<AppNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the app.</p>
   */
  inline const Aws::String& GetAppArn() const { return m_appArn; }
  template <typename AppArnT = Aws::String>
  void SetAppArn(AppArnT&& value) {
    m_appArnHasBeenSet = true;
    m_appArn = std::forward<AppArnT>(value);
  }
  template <typename AppArnT = Aws::String>
  GetAppResult& WithAppArn(AppArnT&& value) {
    SetAppArn(std::forward<AppArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source configuration for the app.</p>
   */
  inline const AppSourceConfig& GetSourceConfig() const { return m_sourceConfig; }
  template <typename SourceConfigT = AppSourceConfig>
  void SetSourceConfig(SourceConfigT&& value) {
    m_sourceConfigHasBeenSet = true;
    m_sourceConfig = std::forward<SourceConfigT>(value);
  }
  template <typename SourceConfigT = AppSourceConfig>
  GetAppResult& WithSourceConfig(SourceConfigT&& value) {
    SetSourceConfig(std::forward<SourceConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The web hosting settings for the app.</p>
   */
  inline const AppWebConfig& GetWeb() const { return m_web; }
  template <typename WebT = AppWebConfig>
  void SetWeb(WebT&& value) {
    m_webHasBeenSet = true;
    m_web = std::forward<WebT>(value);
  }
  template <typename WebT = AppWebConfig>
  GetAppResult& WithWeb(WebT&& value) {
    SetWeb(std::forward<WebT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The backend settings for the app. Present only when the app has a
   * backend.</p>
   */
  inline const AppBackend& GetBackend() const { return m_backend; }
  template <typename BackendT = AppBackend>
  void SetBackend(BackendT&& value) {
    m_backendHasBeenSet = true;
    m_backend = std::forward<BackendT>(value);
  }
  template <typename BackendT = AppBackend>
  GetAppResult& WithBackend(BackendT&& value) {
    SetBackend(std::forward<BackendT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of the app's AWS WAF configurations. Omitted when the app has no web
   * ACL association.</p>
   */
  inline const Aws::Vector<WafConfig>& GetWafConfigs() const { return m_wafConfigs; }
  template <typename WafConfigsT = Aws::Vector<WafConfig>>
  void SetWafConfigs(WafConfigsT&& value) {
    m_wafConfigsHasBeenSet = true;
    m_wafConfigs = std::forward<WafConfigsT>(value);
  }
  template <typename WafConfigsT = Aws::Vector<WafConfig>>
  GetAppResult& WithWafConfigs(WafConfigsT&& value) {
    SetWafConfigs(std::forward<WafConfigsT>(value));
    return *this;
  }
  template <typename WafConfigsT = WafConfig>
  GetAppResult& AddWafConfigs(WafConfigsT&& value) {
    m_wafConfigsHasBeenSet = true;
    m_wafConfigs.emplace_back(std::forward<WafConfigsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which the app was created. The value is in ISO-8601 format.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  GetAppResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which the app was last updated. The value is in ISO-8601
   * format.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  GetAppResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  GetAppResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_appName;

  Aws::String m_appArn;

  AppSourceConfig m_sourceConfig;

  AppWebConfig m_web;

  AppBackend m_backend;

  Aws::Vector<WafConfig> m_wafConfigs;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_appNameHasBeenSet = false;
  bool m_appArnHasBeenSet = false;
  bool m_sourceConfigHasBeenSet = false;
  bool m_webHasBeenSet = false;
  bool m_backendHasBeenSet = false;
  bool m_wafConfigsHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
