/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/PresetConfig.h>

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
 * <p>The settings for a gradual rollout.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/GradualRolloutConfig">AWS
 * API Reference</a></p>
 */
class GradualRolloutConfig {
 public:
  AWS_AMPLIFYGEN3_API GradualRolloutConfig() = default;
  AWS_AMPLIFYGEN3_API GradualRolloutConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API GradualRolloutConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The predefined gradual rollout schedule.</p>
   */
  inline const PresetConfig& GetPresetConfig() const { return m_presetConfig; }
  inline bool PresetConfigHasBeenSet() const { return m_presetConfigHasBeenSet; }
  template <typename PresetConfigT = PresetConfig>
  void SetPresetConfig(PresetConfigT&& value) {
    m_presetConfigHasBeenSet = true;
    m_presetConfig = std::forward<PresetConfigT>(value);
  }
  template <typename PresetConfigT = PresetConfig>
  GradualRolloutConfig& WithPresetConfig(PresetConfigT&& value) {
    SetPresetConfig(std::forward<PresetConfigT>(value));
    return *this;
  }
  ///@}
 private:
  PresetConfig m_presetConfig;
  bool m_presetConfigHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
