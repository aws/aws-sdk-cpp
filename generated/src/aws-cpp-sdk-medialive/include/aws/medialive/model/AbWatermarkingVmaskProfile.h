/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/medialive/MediaLive_EXPORTS.h>
#include <aws/medialive/model/AbWatermarkingFrequencyMode.h>
#include <aws/medialive/model/AbWatermarkingVmaskPreset.h>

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
 * Choose this profile when preserving video fidelity is your top priority. Offers
 * content-aware watermark placement with fine-grained control over
 * visibility.<p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/medialive-2017-10-14/AbWatermarkingVmaskProfile">AWS
 * API Reference</a></p>
 */
class AbWatermarkingVmaskProfile {
 public:
  AWS_MEDIALIVE_API AbWatermarkingVmaskProfile() = default;
  AWS_MEDIALIVE_API AbWatermarkingVmaskProfile(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIALIVE_API AbWatermarkingVmaskProfile& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIALIVE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * The frequency at which watermarks will be embedded
When frequencyMode is
   * milliseconds, this field represents milliseconds
When frequencyMode is frames or
   * periodical, this field represents a frame count
When frequencyMode is none,
   * watermarking is disabled and this field will have no effect
See the
   * documentation for frequencyMode for more detail about how these values are
   * used.
It is recommended that this setting results in at least one watermarked
   * frame per GOP.
   */
  inline double GetEmbeddingFrequency() const { return m_embeddingFrequency; }
  inline bool EmbeddingFrequencyHasBeenSet() const { return m_embeddingFrequencyHasBeenSet; }
  inline void SetEmbeddingFrequency(double value) {
    m_embeddingFrequencyHasBeenSet = true;
    m_embeddingFrequency = value;
  }
  inline AbWatermarkingVmaskProfile& WithEmbeddingFrequency(double value) {
    SetEmbeddingFrequency(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * The frequency mode to use with the embeddingFrequency and initialOffset
   * parameters. Default is milliseconds.
'none' - Periodic watermarking is
   * disabled
'periodical' - The embeddingFrequency parameter specifies a regular
   * distance (in frames) between embedded watermarks. It guarantees that each Nth
   * frame is watermarked
'frames' - The embeddingFrequency parameter specifies the
   * maximum interval between embedded watermarks in frames. At least one frame will
   * be watermarked during the specified period.
'milliseconds' - The
   * embeddingFrequency parameter specifies the maximum interval between embedded
   * watermarks in milliseconds. At least one frame will be watermarked during the
   * specified period.
   */
  inline AbWatermarkingFrequencyMode GetFrequencyMode() const { return m_frequencyMode; }
  inline bool FrequencyModeHasBeenSet() const { return m_frequencyModeHasBeenSet; }
  inline void SetFrequencyMode(AbWatermarkingFrequencyMode value) {
    m_frequencyModeHasBeenSet = true;
    m_frequencyMode = value;
  }
  inline AbWatermarkingVmaskProfile& WithFrequencyMode(AbWatermarkingFrequencyMode value) {
    SetFrequencyMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * The initial offset for the first embedded watermark (in frames).
This parameter
   * is used for periodic watermarking only when frequencyMode is either "periodical"
   * or "frames".
The offset value cannot exceed the value of the embeddingFrequency
   * parameter.
Set this parameter to -1 if there are no particular preferences.
   */
  inline int GetInitialOffset() const { return m_initialOffset; }
  inline bool InitialOffsetHasBeenSet() const { return m_initialOffsetHasBeenSet; }
  inline void SetInitialOffset(int value) {
    m_initialOffsetHasBeenSet = true;
    m_initialOffset = value;
  }
  inline AbWatermarkingVmaskProfile& WithInitialOffset(int value) {
    SetInitialOffset(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * The visibility mask preset. When set to "custom", the psnrLf, psnrHf, and
   * strength
values are used directly. Other presets use predefined PSNR and
   * strength values.
   */
  inline AbWatermarkingVmaskPreset GetPreset() const { return m_preset; }
  inline bool PresetHasBeenSet() const { return m_presetHasBeenSet; }
  inline void SetPreset(AbWatermarkingVmaskPreset value) {
    m_presetHasBeenSet = true;
    m_preset = value;
  }
  inline AbWatermarkingVmaskProfile& WithPreset(AbWatermarkingVmaskPreset value) {
    SetPreset(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * The base PSNR value for high-frequency embedding.
Controls watermark strength in
   * textured/detailed areas of the frame.
This value is required when preset is set
   * to "custom"
   */
  inline double GetPsnrHf() const { return m_psnrHf; }
  inline bool PsnrHfHasBeenSet() const { return m_psnrHfHasBeenSet; }
  inline void SetPsnrHf(double value) {
    m_psnrHfHasBeenSet = true;
    m_psnrHf = value;
  }
  inline AbWatermarkingVmaskProfile& WithPsnrHf(double value) {
    SetPsnrHf(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * The base PSNR value for low-frequency embedding.
Controls watermark strength in
   * smooth/flat areas of the frame.
This value is required when preset is set to
   * "custom"
   */
  inline double GetPsnrLf() const { return m_psnrLf; }
  inline bool PsnrLfHasBeenSet() const { return m_psnrLfHasBeenSet; }
  inline void SetPsnrLf(double value) {
    m_psnrLfHasBeenSet = true;
    m_psnrLf = value;
  }
  inline AbWatermarkingVmaskProfile& WithPsnrLf(double value) {
    SetPsnrLf(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * The number of frames after scene-cut to embed the watermark.
Set to -1 to
   * disable watermarking by scene-cut detection.
   */
  inline double GetSceneCut() const { return m_sceneCut; }
  inline bool SceneCutHasBeenSet() const { return m_sceneCutHasBeenSet; }
  inline void SetSceneCut(double value) {
    m_sceneCutHasBeenSet = true;
    m_sceneCut = value;
  }
  inline AbWatermarkingVmaskProfile& WithSceneCut(double value) {
    SetSceneCut(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * The visibility mask strength.
Higher values provide stronger masking of the
   * watermark in visually sensitive regions.
This value is required when preset is
   * set to "custom"
   */
  inline double GetStrength() const { return m_strength; }
  inline bool StrengthHasBeenSet() const { return m_strengthHasBeenSet; }
  inline void SetStrength(double value) {
    m_strengthHasBeenSet = true;
    m_strength = value;
  }
  inline AbWatermarkingVmaskProfile& WithStrength(double value) {
    SetStrength(value);
    return *this;
  }
  ///@}
 private:
  double m_embeddingFrequency{0.0};

  AbWatermarkingFrequencyMode m_frequencyMode{AbWatermarkingFrequencyMode::NOT_SET};

  int m_initialOffset{0};

  AbWatermarkingVmaskPreset m_preset{AbWatermarkingVmaskPreset::NOT_SET};

  double m_psnrHf{0.0};

  double m_psnrLf{0.0};

  double m_sceneCut{0.0};

  double m_strength{0.0};
  bool m_embeddingFrequencyHasBeenSet = false;
  bool m_frequencyModeHasBeenSet = false;
  bool m_initialOffsetHasBeenSet = false;
  bool m_presetHasBeenSet = false;
  bool m_psnrHfHasBeenSet = false;
  bool m_psnrLfHasBeenSet = false;
  bool m_sceneCutHasBeenSet = false;
  bool m_strengthHasBeenSet = false;
};

}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
