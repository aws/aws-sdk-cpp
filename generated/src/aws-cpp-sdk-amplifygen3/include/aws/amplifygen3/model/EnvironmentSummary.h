/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/EnvironmentBackendSummary.h>
#include <aws/amplifygen3/model/EnvironmentSourceConfig.h>
#include <aws/amplifygen3/model/EnvironmentType.h>
#include <aws/amplifygen3/model/EnvironmentWebConfigSummary.h>
#include <aws/amplifygen3/model/WafLogConfig.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
 * <p>Summary information for an environment.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/EnvironmentSummary">AWS
 * API Reference</a></p>
 */
class EnvironmentSummary {
 public:
  AWS_AMPLIFYGEN3_API EnvironmentSummary() = default;
  AWS_AMPLIFYGEN3_API EnvironmentSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API EnvironmentSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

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
  EnvironmentSummary& WithAppName(AppNameT&& value) {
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
  EnvironmentSummary& WithEnvironmentName(EnvironmentNameT&& value) {
    SetEnvironmentName(std::forward<EnvironmentNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the environment.</p>
   */
  inline const Aws::String& GetEnvironmentArn() const { return m_environmentArn; }
  inline bool EnvironmentArnHasBeenSet() const { return m_environmentArnHasBeenSet; }
  template <typename EnvironmentArnT = Aws::String>
  void SetEnvironmentArn(EnvironmentArnT&& value) {
    m_environmentArnHasBeenSet = true;
    m_environmentArn = std::forward<EnvironmentArnT>(value);
  }
  template <typename EnvironmentArnT = Aws::String>
  EnvironmentSummary& WithEnvironmentArn(EnvironmentArnT&& value) {
    SetEnvironmentArn(std::forward<EnvironmentArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the environment.</p>
   */
  inline EnvironmentType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(EnvironmentType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline EnvironmentSummary& WithType(EnvironmentType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source configuration for the environment.</p>
   */
  inline const EnvironmentSourceConfig& GetSourceConfig() const { return m_sourceConfig; }
  inline bool SourceConfigHasBeenSet() const { return m_sourceConfigHasBeenSet; }
  template <typename SourceConfigT = EnvironmentSourceConfig>
  void SetSourceConfig(SourceConfigT&& value) {
    m_sourceConfigHasBeenSet = true;
    m_sourceConfig = std::forward<SourceConfigT>(value);
  }
  template <typename SourceConfigT = EnvironmentSourceConfig>
  EnvironmentSummary& WithSourceConfig(SourceConfigT&& value) {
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
  inline bool WafLogConfigsHasBeenSet() const { return m_wafLogConfigsHasBeenSet; }
  template <typename WafLogConfigsT = Aws::Vector<WafLogConfig>>
  void SetWafLogConfigs(WafLogConfigsT&& value) {
    m_wafLogConfigsHasBeenSet = true;
    m_wafLogConfigs = std::forward<WafLogConfigsT>(value);
  }
  template <typename WafLogConfigsT = Aws::Vector<WafLogConfig>>
  EnvironmentSummary& WithWafLogConfigs(WafLogConfigsT&& value) {
    SetWafLogConfigs(std::forward<WafLogConfigsT>(value));
    return *this;
  }
  template <typename WafLogConfigsT = WafLogConfig>
  EnvironmentSummary& AddWafLogConfigs(WafLogConfigsT&& value) {
    m_wafLogConfigsHasBeenSet = true;
    m_wafLogConfigs.emplace_back(std::forward<WafLogConfigsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The web hosting settings for the environment.</p>
   */
  inline const EnvironmentWebConfigSummary& GetWeb() const { return m_web; }
  inline bool WebHasBeenSet() const { return m_webHasBeenSet; }
  template <typename WebT = EnvironmentWebConfigSummary>
  void SetWeb(WebT&& value) {
    m_webHasBeenSet = true;
    m_web = std::forward<WebT>(value);
  }
  template <typename WebT = EnvironmentWebConfigSummary>
  EnvironmentSummary& WithWeb(WebT&& value) {
    SetWeb(std::forward<WebT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The backend log settings for the environment. Present only when the app has a
   * backend.</p>
   */
  inline const EnvironmentBackendSummary& GetBackend() const { return m_backend; }
  inline bool BackendHasBeenSet() const { return m_backendHasBeenSet; }
  template <typename BackendT = EnvironmentBackendSummary>
  void SetBackend(BackendT&& value) {
    m_backendHasBeenSet = true;
    m_backend = std::forward<BackendT>(value);
  }
  template <typename BackendT = EnvironmentBackendSummary>
  EnvironmentSummary& WithBackend(BackendT&& value) {
    SetBackend(std::forward<BackendT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which the environment was created. The value is in ISO-8601
   * format.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  EnvironmentSummary& WithCreatedAt(CreatedAtT&& value) {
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
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  EnvironmentSummary& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_appName;

  Aws::String m_environmentName;

  Aws::String m_environmentArn;

  EnvironmentType m_type{EnvironmentType::NOT_SET};

  EnvironmentSourceConfig m_sourceConfig;

  Aws::Vector<WafLogConfig> m_wafLogConfigs;

  EnvironmentWebConfigSummary m_web;

  EnvironmentBackendSummary m_backend;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};
  bool m_appNameHasBeenSet = false;
  bool m_environmentNameHasBeenSet = false;
  bool m_environmentArnHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_sourceConfigHasBeenSet = false;
  bool m_wafLogConfigsHasBeenSet = false;
  bool m_webHasBeenSet = false;
  bool m_backendHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
