/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/medialive/MediaLive_EXPORTS.h>
#include <aws/medialive/model/Ac4CenterMixLevel.h>
#include <aws/medialive/model/Ac4DrcProfile.h>
#include <aws/medialive/model/Ac4HeightDownmixGain.h>
#include <aws/medialive/model/Ac4HeightDownmixTarget.h>
#include <aws/medialive/model/Ac4Presentation.h>
#include <aws/medialive/model/Ac4StereoDownmix.h>
#include <aws/medialive/model/Ac4SurroundMixLevel.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace MediaLive {
namespace Model {

/**
 * Ac4 Settings<p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/medialive-2017-10-14/Ac4Settings">AWS
 * API Reference</a></p>
 */
class Ac4Settings {
 public:
  AWS_MEDIALIVE_API Ac4Settings() = default;
  AWS_MEDIALIVE_API Ac4Settings(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIALIVE_API Ac4Settings& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIALIVE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * Average bitrate in bits/second. A single bitrate is shared across all
   * presentations and must be valid for each
presentation's coding mode. Leave blank
   * to use the default bitrate for your configuration.
   */
  inline double GetBitrate() const { return m_bitrate; }
  inline bool BitrateHasBeenSet() const { return m_bitrateHasBeenSet; }
  inline void SetBitrate(double value) {
    m_bitrateHasBeenSet = true;
    m_bitrate = value;
  }
  inline Ac4Settings& WithBitrate(double value) {
    SetBitrate(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * Maximum gain that a decoder may apply for dialogue enhancement, in dB.
   */
  inline double GetDialogueEnhancementMaxGain() const { return m_dialogueEnhancementMaxGain; }
  inline bool DialogueEnhancementMaxGainHasBeenSet() const { return m_dialogueEnhancementMaxGainHasBeenSet; }
  inline void SetDialogueEnhancementMaxGain(double value) {
    m_dialogueEnhancementMaxGainHasBeenSet = true;
    m_dialogueEnhancementMaxGain = value;
  }
  inline Ac4Settings& WithDialogueEnhancementMaxGain(double value) {
    SetDialogueEnhancementMaxGain(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * Dolby dynamic range compression profile presented to flat-panel-TV playback
   * devices.
   */
  inline Ac4DrcProfile GetDynamicRangeCompressionFlatPanelTv() const { return m_dynamicRangeCompressionFlatPanelTv; }
  inline bool DynamicRangeCompressionFlatPanelTvHasBeenSet() const { return m_dynamicRangeCompressionFlatPanelTvHasBeenSet; }
  inline void SetDynamicRangeCompressionFlatPanelTv(Ac4DrcProfile value) {
    m_dynamicRangeCompressionFlatPanelTvHasBeenSet = true;
    m_dynamicRangeCompressionFlatPanelTv = value;
  }
  inline Ac4Settings& WithDynamicRangeCompressionFlatPanelTv(Ac4DrcProfile value) {
    SetDynamicRangeCompressionFlatPanelTv(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * Dolby dynamic range compression profile presented to home-theater playback
   * devices.
   */
  inline Ac4DrcProfile GetDynamicRangeCompressionHomeTheater() const { return m_dynamicRangeCompressionHomeTheater; }
  inline bool DynamicRangeCompressionHomeTheaterHasBeenSet() const { return m_dynamicRangeCompressionHomeTheaterHasBeenSet; }
  inline void SetDynamicRangeCompressionHomeTheater(Ac4DrcProfile value) {
    m_dynamicRangeCompressionHomeTheaterHasBeenSet = true;
    m_dynamicRangeCompressionHomeTheater = value;
  }
  inline Ac4Settings& WithDynamicRangeCompressionHomeTheater(Ac4DrcProfile value) {
    SetDynamicRangeCompressionHomeTheater(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * Dolby dynamic range compression profile presented to portable-headphone playback
   * devices.
   */
  inline Ac4DrcProfile GetDynamicRangeCompressionPortableHeadphones() const { return m_dynamicRangeCompressionPortableHeadphones; }
  inline bool DynamicRangeCompressionPortableHeadphonesHasBeenSet() const { return m_dynamicRangeCompressionPortableHeadphonesHasBeenSet; }
  inline void SetDynamicRangeCompressionPortableHeadphones(Ac4DrcProfile value) {
    m_dynamicRangeCompressionPortableHeadphonesHasBeenSet = true;
    m_dynamicRangeCompressionPortableHeadphones = value;
  }
  inline Ac4Settings& WithDynamicRangeCompressionPortableHeadphones(Ac4DrcProfile value) {
    SetDynamicRangeCompressionPortableHeadphones(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * Dolby dynamic range compression profile presented to portable-speaker playback
   * devices.
   */
  inline Ac4DrcProfile GetDynamicRangeCompressionPortableSpeakers() const { return m_dynamicRangeCompressionPortableSpeakers; }
  inline bool DynamicRangeCompressionPortableSpeakersHasBeenSet() const { return m_dynamicRangeCompressionPortableSpeakersHasBeenSet; }
  inline void SetDynamicRangeCompressionPortableSpeakers(Ac4DrcProfile value) {
    m_dynamicRangeCompressionPortableSpeakersHasBeenSet = true;
    m_dynamicRangeCompressionPortableSpeakers = value;
  }
  inline Ac4Settings& WithDynamicRangeCompressionPortableSpeakers(Ac4DrcProfile value) {
    SetDynamicRangeCompressionPortableSpeakers(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * Attenuation applied to the height channels when they are folded down, in dB.
   */
  inline Ac4HeightDownmixGain GetHeightDownmixGain() const { return m_heightDownmixGain; }
  inline bool HeightDownmixGainHasBeenSet() const { return m_heightDownmixGainHasBeenSet; }
  inline void SetHeightDownmixGain(Ac4HeightDownmixGain value) {
    m_heightDownmixGainHasBeenSet = true;
    m_heightDownmixGain = value;
  }
  inline Ac4Settings& WithHeightDownmixGain(Ac4HeightDownmixGain value) {
    SetHeightDownmixGain(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * Selects which channels the height content is folded into when downmixing.
   */
  inline Ac4HeightDownmixTarget GetHeightDownmixTarget() const { return m_heightDownmixTarget; }
  inline bool HeightDownmixTargetHasBeenSet() const { return m_heightDownmixTargetHasBeenSet; }
  inline void SetHeightDownmixTarget(Ac4HeightDownmixTarget value) {
    m_heightDownmixTargetHasBeenSet = true;
    m_heightDownmixTarget = value;
  }
  inline Ac4Settings& WithHeightDownmixTarget(Ac4HeightDownmixTarget value) {
    SetHeightDownmixTarget(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * Left only/Right only center mix level, in dB.
   */
  inline Ac4CenterMixLevel GetLoRoCenterMixLevel() const { return m_loRoCenterMixLevel; }
  inline bool LoRoCenterMixLevelHasBeenSet() const { return m_loRoCenterMixLevelHasBeenSet; }
  inline void SetLoRoCenterMixLevel(Ac4CenterMixLevel value) {
    m_loRoCenterMixLevelHasBeenSet = true;
    m_loRoCenterMixLevel = value;
  }
  inline Ac4Settings& WithLoRoCenterMixLevel(Ac4CenterMixLevel value) {
    SetLoRoCenterMixLevel(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * Left only/Right only surround mix level, in dB.
   */
  inline Ac4SurroundMixLevel GetLoRoSurroundMixLevel() const { return m_loRoSurroundMixLevel; }
  inline bool LoRoSurroundMixLevelHasBeenSet() const { return m_loRoSurroundMixLevelHasBeenSet; }
  inline void SetLoRoSurroundMixLevel(Ac4SurroundMixLevel value) {
    m_loRoSurroundMixLevelHasBeenSet = true;
    m_loRoSurroundMixLevel = value;
  }
  inline Ac4Settings& WithLoRoSurroundMixLevel(Ac4SurroundMixLevel value) {
    SetLoRoSurroundMixLevel(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * Left total/Right total center mix level, in dB.
   */
  inline Ac4CenterMixLevel GetLtRtCenterMixLevel() const { return m_ltRtCenterMixLevel; }
  inline bool LtRtCenterMixLevelHasBeenSet() const { return m_ltRtCenterMixLevelHasBeenSet; }
  inline void SetLtRtCenterMixLevel(Ac4CenterMixLevel value) {
    m_ltRtCenterMixLevelHasBeenSet = true;
    m_ltRtCenterMixLevel = value;
  }
  inline Ac4Settings& WithLtRtCenterMixLevel(Ac4CenterMixLevel value) {
    SetLtRtCenterMixLevel(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * Left total/Right total surround mix level, in dB.
   */
  inline Ac4SurroundMixLevel GetLtRtSurroundMixLevel() const { return m_ltRtSurroundMixLevel; }
  inline bool LtRtSurroundMixLevelHasBeenSet() const { return m_ltRtSurroundMixLevelHasBeenSet; }
  inline void SetLtRtSurroundMixLevel(Ac4SurroundMixLevel value) {
    m_ltRtSurroundMixLevelHasBeenSet = true;
    m_ltRtSurroundMixLevel = value;
  }
  inline Ac4Settings& WithLtRtSurroundMixLevel(Ac4SurroundMixLevel value) {
    SetLtRtSurroundMixLevel(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * The AC-4 presentations. A presentation is the complete audio program that
   * playback devices render; it is built
on a bed, the program's channel-based audio
   * whose coding mode determines the number and arrangement of channels.
Exactly one
   * presentation is supported.
   */
  inline const Aws::Vector<Ac4Presentation>& GetPresentations() const { return m_presentations; }
  inline bool PresentationsHasBeenSet() const { return m_presentationsHasBeenSet; }
  template <typename PresentationsT = Aws::Vector<Ac4Presentation>>
  void SetPresentations(PresentationsT&& value) {
    m_presentationsHasBeenSet = true;
    m_presentations = std::forward<PresentationsT>(value);
  }
  template <typename PresentationsT = Aws::Vector<Ac4Presentation>>
  Ac4Settings& WithPresentations(PresentationsT&& value) {
    SetPresentations(std::forward<PresentationsT>(value));
    return *this;
  }
  template <typename PresentationsT = Ac4Presentation>
  Ac4Settings& AddPresentations(PresentationsT&& value) {
    m_presentationsHasBeenSet = true;
    m_presentations.emplace_back(std::forward<PresentationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * Preferred stereo downmix mode.
   */
  inline Ac4StereoDownmix GetStereoDownmix() const { return m_stereoDownmix; }
  inline bool StereoDownmixHasBeenSet() const { return m_stereoDownmixHasBeenSet; }
  inline void SetStereoDownmix(Ac4StereoDownmix value) {
    m_stereoDownmixHasBeenSet = true;
    m_stereoDownmix = value;
  }
  inline Ac4Settings& WithStereoDownmix(Ac4StereoDownmix value) {
    SetStereoDownmix(value);
    return *this;
  }
  ///@}
 private:
  double m_bitrate{0.0};

  double m_dialogueEnhancementMaxGain{0.0};

  Ac4DrcProfile m_dynamicRangeCompressionFlatPanelTv{Ac4DrcProfile::NOT_SET};

  Ac4DrcProfile m_dynamicRangeCompressionHomeTheater{Ac4DrcProfile::NOT_SET};

  Ac4DrcProfile m_dynamicRangeCompressionPortableHeadphones{Ac4DrcProfile::NOT_SET};

  Ac4DrcProfile m_dynamicRangeCompressionPortableSpeakers{Ac4DrcProfile::NOT_SET};

  Ac4HeightDownmixGain m_heightDownmixGain{Ac4HeightDownmixGain::NOT_SET};

  Ac4HeightDownmixTarget m_heightDownmixTarget{Ac4HeightDownmixTarget::NOT_SET};

  Ac4CenterMixLevel m_loRoCenterMixLevel{Ac4CenterMixLevel::NOT_SET};

  Ac4SurroundMixLevel m_loRoSurroundMixLevel{Ac4SurroundMixLevel::NOT_SET};

  Ac4CenterMixLevel m_ltRtCenterMixLevel{Ac4CenterMixLevel::NOT_SET};

  Ac4SurroundMixLevel m_ltRtSurroundMixLevel{Ac4SurroundMixLevel::NOT_SET};

  Aws::Vector<Ac4Presentation> m_presentations;

  Ac4StereoDownmix m_stereoDownmix{Ac4StereoDownmix::NOT_SET};
  bool m_bitrateHasBeenSet = false;
  bool m_dialogueEnhancementMaxGainHasBeenSet = false;
  bool m_dynamicRangeCompressionFlatPanelTvHasBeenSet = false;
  bool m_dynamicRangeCompressionHomeTheaterHasBeenSet = false;
  bool m_dynamicRangeCompressionPortableHeadphonesHasBeenSet = false;
  bool m_dynamicRangeCompressionPortableSpeakersHasBeenSet = false;
  bool m_heightDownmixGainHasBeenSet = false;
  bool m_heightDownmixTargetHasBeenSet = false;
  bool m_loRoCenterMixLevelHasBeenSet = false;
  bool m_loRoSurroundMixLevelHasBeenSet = false;
  bool m_ltRtCenterMixLevelHasBeenSet = false;
  bool m_ltRtSurroundMixLevelHasBeenSet = false;
  bool m_presentationsHasBeenSet = false;
  bool m_stereoDownmixHasBeenSet = false;
};

}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
