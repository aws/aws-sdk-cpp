/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/medialive/model/AbWatermarkingVmaskProfile.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MediaLive {
namespace Model {

AbWatermarkingVmaskProfile::AbWatermarkingVmaskProfile(JsonView jsonValue) { *this = jsonValue; }

AbWatermarkingVmaskProfile& AbWatermarkingVmaskProfile::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("embeddingFrequency")) {
    m_embeddingFrequency = jsonValue.GetDouble("embeddingFrequency");
    m_embeddingFrequencyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("frequencyMode")) {
    m_frequencyMode = AbWatermarkingFrequencyModeMapper::GetAbWatermarkingFrequencyModeForName(jsonValue.GetString("frequencyMode"));
    m_frequencyModeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("initialOffset")) {
    m_initialOffset = jsonValue.GetInteger("initialOffset");
    m_initialOffsetHasBeenSet = true;
  }
  if (jsonValue.ValueExists("preset")) {
    m_preset = AbWatermarkingVmaskPresetMapper::GetAbWatermarkingVmaskPresetForName(jsonValue.GetString("preset"));
    m_presetHasBeenSet = true;
  }
  if (jsonValue.ValueExists("psnrHf")) {
    m_psnrHf = jsonValue.GetDouble("psnrHf");
    m_psnrHfHasBeenSet = true;
  }
  if (jsonValue.ValueExists("psnrLf")) {
    m_psnrLf = jsonValue.GetDouble("psnrLf");
    m_psnrLfHasBeenSet = true;
  }
  if (jsonValue.ValueExists("sceneCut")) {
    m_sceneCut = jsonValue.GetDouble("sceneCut");
    m_sceneCutHasBeenSet = true;
  }
  if (jsonValue.ValueExists("strength")) {
    m_strength = jsonValue.GetDouble("strength");
    m_strengthHasBeenSet = true;
  }
  return *this;
}

JsonValue AbWatermarkingVmaskProfile::Jsonize() const {
  JsonValue payload;

  if (m_embeddingFrequencyHasBeenSet) {
    payload.WithDouble("embeddingFrequency", m_embeddingFrequency);
  }

  if (m_frequencyModeHasBeenSet) {
    payload.WithString("frequencyMode", AbWatermarkingFrequencyModeMapper::GetNameForAbWatermarkingFrequencyMode(m_frequencyMode));
  }

  if (m_initialOffsetHasBeenSet) {
    payload.WithInteger("initialOffset", m_initialOffset);
  }

  if (m_presetHasBeenSet) {
    payload.WithString("preset", AbWatermarkingVmaskPresetMapper::GetNameForAbWatermarkingVmaskPreset(m_preset));
  }

  if (m_psnrHfHasBeenSet) {
    payload.WithDouble("psnrHf", m_psnrHf);
  }

  if (m_psnrLfHasBeenSet) {
    payload.WithDouble("psnrLf", m_psnrLf);
  }

  if (m_sceneCutHasBeenSet) {
    payload.WithDouble("sceneCut", m_sceneCut);
  }

  if (m_strengthHasBeenSet) {
    payload.WithDouble("strength", m_strength);
  }

  return payload;
}

}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
