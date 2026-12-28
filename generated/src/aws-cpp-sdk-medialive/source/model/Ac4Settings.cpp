/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/medialive/model/Ac4Settings.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MediaLive {
namespace Model {

Ac4Settings::Ac4Settings(JsonView jsonValue) { *this = jsonValue; }

Ac4Settings& Ac4Settings::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("bitrate")) {
    m_bitrate = jsonValue.GetDouble("bitrate");
    m_bitrateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("dialogueEnhancementMaxGain")) {
    m_dialogueEnhancementMaxGain = jsonValue.GetDouble("dialogueEnhancementMaxGain");
    m_dialogueEnhancementMaxGainHasBeenSet = true;
  }
  if (jsonValue.ValueExists("dynamicRangeCompressionFlatPanelTv")) {
    m_dynamicRangeCompressionFlatPanelTv =
        Ac4DrcProfileMapper::GetAc4DrcProfileForName(jsonValue.GetString("dynamicRangeCompressionFlatPanelTv"));
    m_dynamicRangeCompressionFlatPanelTvHasBeenSet = true;
  }
  if (jsonValue.ValueExists("dynamicRangeCompressionHomeTheater")) {
    m_dynamicRangeCompressionHomeTheater =
        Ac4DrcProfileMapper::GetAc4DrcProfileForName(jsonValue.GetString("dynamicRangeCompressionHomeTheater"));
    m_dynamicRangeCompressionHomeTheaterHasBeenSet = true;
  }
  if (jsonValue.ValueExists("dynamicRangeCompressionPortableHeadphones")) {
    m_dynamicRangeCompressionPortableHeadphones =
        Ac4DrcProfileMapper::GetAc4DrcProfileForName(jsonValue.GetString("dynamicRangeCompressionPortableHeadphones"));
    m_dynamicRangeCompressionPortableHeadphonesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("dynamicRangeCompressionPortableSpeakers")) {
    m_dynamicRangeCompressionPortableSpeakers =
        Ac4DrcProfileMapper::GetAc4DrcProfileForName(jsonValue.GetString("dynamicRangeCompressionPortableSpeakers"));
    m_dynamicRangeCompressionPortableSpeakersHasBeenSet = true;
  }
  if (jsonValue.ValueExists("heightDownmixGain")) {
    m_heightDownmixGain = Ac4HeightDownmixGainMapper::GetAc4HeightDownmixGainForName(jsonValue.GetString("heightDownmixGain"));
    m_heightDownmixGainHasBeenSet = true;
  }
  if (jsonValue.ValueExists("heightDownmixTarget")) {
    m_heightDownmixTarget = Ac4HeightDownmixTargetMapper::GetAc4HeightDownmixTargetForName(jsonValue.GetString("heightDownmixTarget"));
    m_heightDownmixTargetHasBeenSet = true;
  }
  if (jsonValue.ValueExists("loRoCenterMixLevel")) {
    m_loRoCenterMixLevel = Ac4CenterMixLevelMapper::GetAc4CenterMixLevelForName(jsonValue.GetString("loRoCenterMixLevel"));
    m_loRoCenterMixLevelHasBeenSet = true;
  }
  if (jsonValue.ValueExists("loRoSurroundMixLevel")) {
    m_loRoSurroundMixLevel = Ac4SurroundMixLevelMapper::GetAc4SurroundMixLevelForName(jsonValue.GetString("loRoSurroundMixLevel"));
    m_loRoSurroundMixLevelHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ltRtCenterMixLevel")) {
    m_ltRtCenterMixLevel = Ac4CenterMixLevelMapper::GetAc4CenterMixLevelForName(jsonValue.GetString("ltRtCenterMixLevel"));
    m_ltRtCenterMixLevelHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ltRtSurroundMixLevel")) {
    m_ltRtSurroundMixLevel = Ac4SurroundMixLevelMapper::GetAc4SurroundMixLevelForName(jsonValue.GetString("ltRtSurroundMixLevel"));
    m_ltRtSurroundMixLevelHasBeenSet = true;
  }
  if (jsonValue.ValueExists("presentations")) {
    Aws::Utils::Array<JsonView> presentationsJsonList = jsonValue.GetArray("presentations");
    for (unsigned presentationsIndex = 0; presentationsIndex < presentationsJsonList.GetLength(); ++presentationsIndex) {
      m_presentations.push_back(presentationsJsonList[presentationsIndex].AsObject());
    }
    m_presentationsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("stereoDownmix")) {
    m_stereoDownmix = Ac4StereoDownmixMapper::GetAc4StereoDownmixForName(jsonValue.GetString("stereoDownmix"));
    m_stereoDownmixHasBeenSet = true;
  }
  return *this;
}

JsonValue Ac4Settings::Jsonize() const {
  JsonValue payload;

  if (m_bitrateHasBeenSet) {
    payload.WithDouble("bitrate", m_bitrate);
  }

  if (m_dialogueEnhancementMaxGainHasBeenSet) {
    payload.WithDouble("dialogueEnhancementMaxGain", m_dialogueEnhancementMaxGain);
  }

  if (m_dynamicRangeCompressionFlatPanelTvHasBeenSet) {
    payload.WithString("dynamicRangeCompressionFlatPanelTv",
                       Ac4DrcProfileMapper::GetNameForAc4DrcProfile(m_dynamicRangeCompressionFlatPanelTv));
  }

  if (m_dynamicRangeCompressionHomeTheaterHasBeenSet) {
    payload.WithString("dynamicRangeCompressionHomeTheater",
                       Ac4DrcProfileMapper::GetNameForAc4DrcProfile(m_dynamicRangeCompressionHomeTheater));
  }

  if (m_dynamicRangeCompressionPortableHeadphonesHasBeenSet) {
    payload.WithString("dynamicRangeCompressionPortableHeadphones",
                       Ac4DrcProfileMapper::GetNameForAc4DrcProfile(m_dynamicRangeCompressionPortableHeadphones));
  }

  if (m_dynamicRangeCompressionPortableSpeakersHasBeenSet) {
    payload.WithString("dynamicRangeCompressionPortableSpeakers",
                       Ac4DrcProfileMapper::GetNameForAc4DrcProfile(m_dynamicRangeCompressionPortableSpeakers));
  }

  if (m_heightDownmixGainHasBeenSet) {
    payload.WithString("heightDownmixGain", Ac4HeightDownmixGainMapper::GetNameForAc4HeightDownmixGain(m_heightDownmixGain));
  }

  if (m_heightDownmixTargetHasBeenSet) {
    payload.WithString("heightDownmixTarget", Ac4HeightDownmixTargetMapper::GetNameForAc4HeightDownmixTarget(m_heightDownmixTarget));
  }

  if (m_loRoCenterMixLevelHasBeenSet) {
    payload.WithString("loRoCenterMixLevel", Ac4CenterMixLevelMapper::GetNameForAc4CenterMixLevel(m_loRoCenterMixLevel));
  }

  if (m_loRoSurroundMixLevelHasBeenSet) {
    payload.WithString("loRoSurroundMixLevel", Ac4SurroundMixLevelMapper::GetNameForAc4SurroundMixLevel(m_loRoSurroundMixLevel));
  }

  if (m_ltRtCenterMixLevelHasBeenSet) {
    payload.WithString("ltRtCenterMixLevel", Ac4CenterMixLevelMapper::GetNameForAc4CenterMixLevel(m_ltRtCenterMixLevel));
  }

  if (m_ltRtSurroundMixLevelHasBeenSet) {
    payload.WithString("ltRtSurroundMixLevel", Ac4SurroundMixLevelMapper::GetNameForAc4SurroundMixLevel(m_ltRtSurroundMixLevel));
  }

  if (m_presentationsHasBeenSet) {
    Aws::Utils::Array<JsonValue> presentationsJsonList(m_presentations.size());
    for (unsigned presentationsIndex = 0; presentationsIndex < presentationsJsonList.GetLength(); ++presentationsIndex) {
      presentationsJsonList[presentationsIndex].AsObject(m_presentations[presentationsIndex].Jsonize());
    }
    payload.WithArray("presentations", std::move(presentationsJsonList));
  }

  if (m_stereoDownmixHasBeenSet) {
    payload.WithString("stereoDownmix", Ac4StereoDownmixMapper::GetNameForAc4StereoDownmix(m_stereoDownmix));
  }

  return payload;
}

}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
