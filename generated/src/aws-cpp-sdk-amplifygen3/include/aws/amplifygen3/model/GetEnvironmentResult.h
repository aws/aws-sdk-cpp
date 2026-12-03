/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/EnvironmentBackend.h>
#include <aws/amplifygen3/model/EnvironmentNetworkConfig.h>
#include <aws/amplifygen3/model/EnvironmentRolePermissionMode.h>
#include <aws/amplifygen3/model/EnvironmentSourceConfig.h>
#include <aws/amplifygen3/model/EnvironmentType.h>
#include <aws/amplifygen3/model/EnvironmentWebConfig.h>
#include <aws/amplifygen3/model/GradualRolloutConfig.h>
#include <aws/amplifygen3/model/WafLogConfig.h>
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
class GetEnvironmentResult {
 public:
  AWS_AMPLIFYGEN3_API GetEnvironmentResult() = default;
  AWS_AMPLIFYGEN3_API GetEnvironmentResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AMPLIFYGEN3_API GetEnvironmentResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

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
  GetEnvironmentResult& WithAppName(AppNameT&& value) {
    SetAppName(std::forward<AppNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the environment.</p>
   */
  inline const Aws::String& GetEnvironmentName() const { return m_environmentName; }
  template <typename EnvironmentNameT = Aws::String>
  void SetEnvironmentName(EnvironmentNameT&& value) {
    m_environmentNameHasBeenSet = true;
    m_environmentName = std::forward<EnvironmentNameT>(value);
  }
  template <typename EnvironmentNameT = Aws::String>
  GetEnvironmentResult& WithEnvironmentName(EnvironmentNameT&& value) {
    SetEnvironmentName(std::forward<EnvironmentNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the environment.</p>
   */
  inline const Aws::String& GetEnvironmentArn() const { return m_environmentArn; }
  template <typename EnvironmentArnT = Aws::String>
  void SetEnvironmentArn(EnvironmentArnT&& value) {
    m_environmentArnHasBeenSet = true;
    m_environmentArn = std::forward<EnvironmentArnT>(value);
  }
  template <typename EnvironmentArnT = Aws::String>
  GetEnvironmentResult& WithEnvironmentArn(EnvironmentArnT&& value) {
    SetEnvironmentArn(std::forward<EnvironmentArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the environment.</p>
   */
  inline EnvironmentType GetType() const { return m_type; }
  inline void SetType(EnvironmentType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline GetEnvironmentResult& WithType(EnvironmentType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the IAM role for the environment.</p>
   */
  inline const Aws::String& GetEnvironmentRoleArn() const { return m_environmentRoleArn; }
  template <typename EnvironmentRoleArnT = Aws::String>
  void SetEnvironmentRoleArn(EnvironmentRoleArnT&& value) {
    m_environmentRoleArnHasBeenSet = true;
    m_environmentRoleArn = std::forward<EnvironmentRoleArnT>(value);
  }
  template <typename EnvironmentRoleArnT = Aws::String>
  GetEnvironmentResult& WithEnvironmentRoleArn(EnvironmentRoleArnT&& value) {
    SetEnvironmentRoleArn(std::forward<EnvironmentRoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The permission mode for the environment's IAM role.</p>
   */
  inline EnvironmentRolePermissionMode GetEnvironmentRolePermissionMode() const { return m_environmentRolePermissionMode; }
  inline void SetEnvironmentRolePermissionMode(EnvironmentRolePermissionMode value) {
    m_environmentRolePermissionModeHasBeenSet = true;
    m_environmentRolePermissionMode = value;
  }
  inline GetEnvironmentResult& WithEnvironmentRolePermissionMode(EnvironmentRolePermissionMode value) {
    SetEnvironmentRolePermissionMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source configuration for the environment.</p>
   */
  inline const EnvironmentSourceConfig& GetSourceConfig() const { return m_sourceConfig; }
  template <typename SourceConfigT = EnvironmentSourceConfig>
  void SetSourceConfig(SourceConfigT&& value) {
    m_sourceConfigHasBeenSet = true;
    m_sourceConfig = std::forward<SourceConfigT>(value);
  }
  template <typename SourceConfigT = EnvironmentSourceConfig>
  GetEnvironmentResult& WithSourceConfig(SourceConfigT&& value) {
    SetSourceConfig(std::forward<SourceConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of the environment's AWS WAF log configurations. Omitted when the
   * environment has no WAF log configuration.</p>
   */
  inline const Aws::Vector<WafLogConfig>& GetWafLogConfigs() const { return m_wafLogConfigs; }
  template <typename WafLogConfigsT = Aws::Vector<WafLogConfig>>
  void SetWafLogConfigs(WafLogConfigsT&& value) {
    m_wafLogConfigsHasBeenSet = true;
    m_wafLogConfigs = std::forward<WafLogConfigsT>(value);
  }
  template <typename WafLogConfigsT = Aws::Vector<WafLogConfig>>
  GetEnvironmentResult& WithWafLogConfigs(WafLogConfigsT&& value) {
    SetWafLogConfigs(std::forward<WafLogConfigsT>(value));
    return *this;
  }
  template <typename WafLogConfigsT = WafLogConfig>
  GetEnvironmentResult& AddWafLogConfigs(WafLogConfigsT&& value) {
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
  template <typename GradualRolloutConfigT = GradualRolloutConfig>
  void SetGradualRolloutConfig(GradualRolloutConfigT&& value) {
    m_gradualRolloutConfigHasBeenSet = true;
    m_gradualRolloutConfig = std::forward<GradualRolloutConfigT>(value);
  }
  template <typename GradualRolloutConfigT = GradualRolloutConfig>
  GetEnvironmentResult& WithGradualRolloutConfig(GradualRolloutConfigT&& value) {
    SetGradualRolloutConfig(std::forward<GradualRolloutConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The web hosting settings for the environment.</p>
   */
  inline const EnvironmentWebConfig& GetWeb() const { return m_web; }
  template <typename WebT = EnvironmentWebConfig>
  void SetWeb(WebT&& value) {
    m_webHasBeenSet = true;
    m_web = std::forward<WebT>(value);
  }
  template <typename WebT = EnvironmentWebConfig>
  GetEnvironmentResult& WithWeb(WebT&& value) {
    SetWeb(std::forward<WebT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The backend settings for the environment. Database is present only when the
   * app has a backend. Auth is present whenever it is stored.</p>
   */
  inline const EnvironmentBackend& GetBackend() const { return m_backend; }
  template <typename BackendT = EnvironmentBackend>
  void SetBackend(BackendT&& value) {
    m_backendHasBeenSet = true;
    m_backend = std::forward<BackendT>(value);
  }
  template <typename BackendT = EnvironmentBackend>
  GetEnvironmentResult& WithBackend(BackendT&& value) {
    SetBackend(std::forward<BackendT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The VPC network configuration for the environment.</p>
   */
  inline const EnvironmentNetworkConfig& GetNetworkConfig() const { return m_networkConfig; }
  template <typename NetworkConfigT = EnvironmentNetworkConfig>
  void SetNetworkConfig(NetworkConfigT&& value) {
    m_networkConfigHasBeenSet = true;
    m_networkConfig = std::forward<NetworkConfigT>(value);
  }
  template <typename NetworkConfigT = EnvironmentNetworkConfig>
  GetEnvironmentResult& WithNetworkConfig(NetworkConfigT&& value) {
    SetNetworkConfig(std::forward<NetworkConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which the environment was created. The value is in ISO-8601
   * format.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  GetEnvironmentResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which the environment was last updated. The value is in ISO-8601
   * format.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  GetEnvironmentResult& WithUpdatedAt(UpdatedAtT&& value) {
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
  GetEnvironmentResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_appName;

  Aws::String m_environmentName;

  Aws::String m_environmentArn;

  EnvironmentType m_type{EnvironmentType::NOT_SET};

  Aws::String m_environmentRoleArn;

  EnvironmentRolePermissionMode m_environmentRolePermissionMode{EnvironmentRolePermissionMode::NOT_SET};

  EnvironmentSourceConfig m_sourceConfig;

  Aws::Vector<WafLogConfig> m_wafLogConfigs;

  GradualRolloutConfig m_gradualRolloutConfig;

  EnvironmentWebConfig m_web;

  EnvironmentBackend m_backend;

  EnvironmentNetworkConfig m_networkConfig;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_appNameHasBeenSet = false;
  bool m_environmentNameHasBeenSet = false;
  bool m_environmentArnHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_environmentRoleArnHasBeenSet = false;
  bool m_environmentRolePermissionModeHasBeenSet = false;
  bool m_sourceConfigHasBeenSet = false;
  bool m_wafLogConfigsHasBeenSet = false;
  bool m_gradualRolloutConfigHasBeenSet = false;
  bool m_webHasBeenSet = false;
  bool m_backendHasBeenSet = false;
  bool m_networkConfigHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
