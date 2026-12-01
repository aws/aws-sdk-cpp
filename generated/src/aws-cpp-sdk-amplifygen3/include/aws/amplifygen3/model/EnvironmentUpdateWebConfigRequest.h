/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/AccessLogConfigRequest.h>
#include <aws/amplifygen3/model/EnvironmentAliasConfig.h>
#include <aws/amplifygen3/model/SkewProtectionConfig.h>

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
 * <p>The web hosting settings to update for an environment.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/EnvironmentUpdateWebConfigRequest">AWS
 * API Reference</a></p>
 */
class EnvironmentUpdateWebConfigRequest {
 public:
  AWS_AMPLIFYGEN3_API EnvironmentUpdateWebConfigRequest() = default;
  AWS_AMPLIFYGEN3_API EnvironmentUpdateWebConfigRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API EnvironmentUpdateWebConfigRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The access log delivery settings.</p>
   */
  inline const AccessLogConfigRequest& GetAccessLogConfig() const { return m_accessLogConfig; }
  inline bool AccessLogConfigHasBeenSet() const { return m_accessLogConfigHasBeenSet; }
  template <typename AccessLogConfigT = AccessLogConfigRequest>
  void SetAccessLogConfig(AccessLogConfigT&& value) {
    m_accessLogConfigHasBeenSet = true;
    m_accessLogConfig = std::forward<AccessLogConfigT>(value);
  }
  template <typename AccessLogConfigT = AccessLogConfigRequest>
  EnvironmentUpdateWebConfigRequest& WithAccessLogConfig(AccessLogConfigT&& value) {
    SetAccessLogConfig(std::forward<AccessLogConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The alias routing settings for the environment.</p>
   */
  inline const EnvironmentAliasConfig& GetEnvironmentAliasConfig() const { return m_environmentAliasConfig; }
  inline bool EnvironmentAliasConfigHasBeenSet() const { return m_environmentAliasConfigHasBeenSet; }
  template <typename EnvironmentAliasConfigT = EnvironmentAliasConfig>
  void SetEnvironmentAliasConfig(EnvironmentAliasConfigT&& value) {
    m_environmentAliasConfigHasBeenSet = true;
    m_environmentAliasConfig = std::forward<EnvironmentAliasConfigT>(value);
  }
  template <typename EnvironmentAliasConfigT = EnvironmentAliasConfig>
  EnvironmentUpdateWebConfigRequest& WithEnvironmentAliasConfig(EnvironmentAliasConfigT&& value) {
    SetEnvironmentAliasConfig(std::forward<EnvironmentAliasConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version skew protection settings.</p>
   */
  inline const SkewProtectionConfig& GetSkewProtectionConfig() const { return m_skewProtectionConfig; }
  inline bool SkewProtectionConfigHasBeenSet() const { return m_skewProtectionConfigHasBeenSet; }
  template <typename SkewProtectionConfigT = SkewProtectionConfig>
  void SetSkewProtectionConfig(SkewProtectionConfigT&& value) {
    m_skewProtectionConfigHasBeenSet = true;
    m_skewProtectionConfig = std::forward<SkewProtectionConfigT>(value);
  }
  template <typename SkewProtectionConfigT = SkewProtectionConfig>
  EnvironmentUpdateWebConfigRequest& WithSkewProtectionConfig(SkewProtectionConfigT&& value) {
    SetSkewProtectionConfig(std::forward<SkewProtectionConfigT>(value));
    return *this;
  }
  ///@}
 private:
  AccessLogConfigRequest m_accessLogConfig;

  EnvironmentAliasConfig m_environmentAliasConfig;

  SkewProtectionConfig m_skewProtectionConfig;
  bool m_accessLogConfigHasBeenSet = false;
  bool m_environmentAliasConfigHasBeenSet = false;
  bool m_skewProtectionConfigHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
