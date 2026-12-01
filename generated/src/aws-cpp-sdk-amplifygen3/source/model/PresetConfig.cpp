/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/PresetConfig.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

PresetConfig::PresetConfig(JsonView jsonValue) { *this = jsonValue; }

PresetConfig& PresetConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Preset")) {
    m_preset = RolloutPresetMapper::GetRolloutPresetForName(jsonValue.GetString("Preset"));
    m_presetHasBeenSet = true;
  }
  return *this;
}

JsonValue PresetConfig::Jsonize() const {
  JsonValue payload;

  if (m_presetHasBeenSet) {
    payload.WithString("Preset", RolloutPresetMapper::GetNameForRolloutPreset(m_preset));
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
