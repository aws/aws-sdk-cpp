/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/medialive/MediaLive_EXPORTS.h>
#include <aws/medialive/model/AbWatermarkingFrequencyMode.h>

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
 * Choose this profile when watermark robustness and detectability are your top
 * priority. Provides direct control over embedding strength (PSNR) and
 * frequency.<p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/medialive-2017-10-14/AbWatermarkingCustomProfile">AWS
 * API Reference</a></p>
 */
class AbWatermarkingCustomProfile {
 public:
  AWS_MEDIALIVE_API AbWatermarkingCustomProfile() = default;
  AWS_MEDIALIVE_API AbWatermarkingCustomProfile(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIALIVE_API AbWatermarkingCustomProfile& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  inline AbWatermarkingCustomProfile& WithEmbeddingFrequency(double value) {
    SetEmbeddingFrequency(value);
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
  inline AbWatermarkingCustomProfile& WithSceneCut(double value) {
    SetSceneCut(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * The target PSNR of the watermarked frame
   */
  inline double GetTargetPsnr() const { return m_targetPsnr; }
  inline bool TargetPsnrHasBeenSet() const { return m_targetPsnrHasBeenSet; }
  inline void SetTargetPsnr(double value) {
    m_targetPsnrHasBeenSet = true;
    m_targetPsnr = value;
  }
  inline AbWatermarkingCustomProfile& WithTargetPsnr(double value) {
    SetTargetPsnr(value);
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
  inline AbWatermarkingCustomProfile& WithFrequencyMode(AbWatermarkingFrequencyMode value) {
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
  inline AbWatermarkingCustomProfile& WithInitialOffset(int value) {
    SetInitialOffset(value);
    return *this;
  }
  ///@}
 private:
  double m_embeddingFrequency{0.0};

  double m_sceneCut{0.0};

  double m_targetPsnr{0.0};

  AbWatermarkingFrequencyMode m_frequencyMode{AbWatermarkingFrequencyMode::NOT_SET};

  int m_initialOffset{0};
  bool m_embeddingFrequencyHasBeenSet = false;
  bool m_sceneCutHasBeenSet = false;
  bool m_targetPsnrHasBeenSet = false;
  bool m_frequencyModeHasBeenSet = false;
  bool m_initialOffsetHasBeenSet = false;
};

}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
