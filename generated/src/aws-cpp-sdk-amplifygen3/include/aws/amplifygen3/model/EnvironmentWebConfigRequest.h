/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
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
 * <p>The web hosting settings to apply to an environment.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/EnvironmentWebConfigRequest">AWS
 * API Reference</a></p>
 */
class EnvironmentWebConfigRequest {
 public:
  AWS_AMPLIFYGEN3_API EnvironmentWebConfigRequest() = default;
  AWS_AMPLIFYGEN3_API EnvironmentWebConfigRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API EnvironmentWebConfigRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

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
  EnvironmentWebConfigRequest& WithEnvironmentAliasConfig(EnvironmentAliasConfigT&& value) {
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
  EnvironmentWebConfigRequest& WithSkewProtectionConfig(SkewProtectionConfigT&& value) {
    SetSkewProtectionConfig(std::forward<SkewProtectionConfigT>(value));
    return *this;
  }
  ///@}
 private:
  EnvironmentAliasConfig m_environmentAliasConfig;

  SkewProtectionConfig m_skewProtectionConfig;
  bool m_environmentAliasConfigHasBeenSet = false;
  bool m_skewProtectionConfigHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
