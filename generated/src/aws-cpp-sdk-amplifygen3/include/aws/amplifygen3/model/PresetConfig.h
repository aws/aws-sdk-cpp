/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/RolloutPreset.h>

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
 * <p>A predefined gradual rollout schedule.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/PresetConfig">AWS
 * API Reference</a></p>
 */
class PresetConfig {
 public:
  AWS_AMPLIFYGEN3_API PresetConfig() = default;
  AWS_AMPLIFYGEN3_API PresetConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API PresetConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The predefined gradual rollout schedule to use.</p>
   */
  inline RolloutPreset GetPreset() const { return m_preset; }
  inline bool PresetHasBeenSet() const { return m_presetHasBeenSet; }
  inline void SetPreset(RolloutPreset value) {
    m_presetHasBeenSet = true;
    m_preset = value;
  }
  inline PresetConfig& WithPreset(RolloutPreset value) {
    SetPreset(value);
    return *this;
  }
  ///@}
 private:
  RolloutPreset m_preset{RolloutPreset::NOT_SET};
  bool m_presetHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
