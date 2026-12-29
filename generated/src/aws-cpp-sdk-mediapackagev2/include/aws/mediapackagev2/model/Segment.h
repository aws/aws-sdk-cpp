/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/mediapackagev2/Mediapackagev2_EXPORTS.h>
#include <aws/mediapackagev2/model/Encryption.h>
#include <aws/mediapackagev2/model/OutputTimestampMode.h>
#include <aws/mediapackagev2/model/Scte.h>
#include <aws/mediapackagev2/model/TsId3Configuration.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace mediapackagev2 {
namespace Model {

/**
 * <p>The segment configuration, including the segment name, duration, and other
 * configuration values.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/mediapackagev2-2022-12-25/Segment">AWS
 * API Reference</a></p>
 */
class Segment {
 public:
  AWS_MEDIAPACKAGEV2_API Segment() = default;
  AWS_MEDIAPACKAGEV2_API Segment(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIAPACKAGEV2_API Segment& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIAPACKAGEV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The duration (in seconds) of each segment. Enter a value equal to, or a
   * multiple of, the input segment duration. If the value that you enter is
   * different from the input segment duration, MediaPackage rounds segments to the
   * nearest multiple of the input segment duration.</p>
   */
  inline int GetSegmentDurationSeconds() const { return m_segmentDurationSeconds; }
  inline bool SegmentDurationSecondsHasBeenSet() const { return m_segmentDurationSecondsHasBeenSet; }
  inline void SetSegmentDurationSeconds(int value) {
    m_segmentDurationSecondsHasBeenSet = true;
    m_segmentDurationSeconds = value;
  }
  inline Segment& WithSegmentDurationSeconds(int value) {
    SetSegmentDurationSeconds(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name that describes the segment. The name is the base name of the segment
   * used in all content manifests inside of the endpoint. You can't use spaces in
   * the name.</p>
   */
  inline const Aws::String& GetSegmentName() const { return m_segmentName; }
  inline bool SegmentNameHasBeenSet() const { return m_segmentNameHasBeenSet; }
  template <typename SegmentNameT = Aws::String>
  void SetSegmentName(SegmentNameT&& value) {
    m_segmentNameHasBeenSet = true;
    m_segmentName = std::forward<SegmentNameT>(value);
  }
  template <typename SegmentNameT = Aws::String>
  Segment& WithSegmentName(SegmentNameT&& value) {
    SetSegmentName(std::forward<SegmentNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When selected, MediaPackage bundles all audio tracks in a rendition group.
   * All other tracks in the stream can be used with any audio rendition from the
   * group.</p>
   */
  inline bool GetTsUseAudioRenditionGroup() const { return m_tsUseAudioRenditionGroup; }
  inline bool TsUseAudioRenditionGroupHasBeenSet() const { return m_tsUseAudioRenditionGroupHasBeenSet; }
  inline void SetTsUseAudioRenditionGroup(bool value) {
    m_tsUseAudioRenditionGroupHasBeenSet = true;
    m_tsUseAudioRenditionGroup = value;
  }
  inline Segment& WithTsUseAudioRenditionGroup(bool value) {
    SetTsUseAudioRenditionGroup(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When selected, the stream set includes an additional I-frame only stream,
   * along with the other tracks. If false, this extra stream is not included.
   * MediaPackage generates an I-frame only stream from the first rendition in the
   * manifest. The service inserts EXT-I-FRAMES-ONLY tags in the output manifest, and
   * then generates and includes an I-frames only playlist in the stream. This
   * playlist permits player functionality like fast forward and rewind.</p>
   */
  inline bool GetIncludeIframeOnlyStreams() const { return m_includeIframeOnlyStreams; }
  inline bool IncludeIframeOnlyStreamsHasBeenSet() const { return m_includeIframeOnlyStreamsHasBeenSet; }
  inline void SetIncludeIframeOnlyStreams(bool value) {
    m_includeIframeOnlyStreamsHasBeenSet = true;
    m_includeIframeOnlyStreams = value;
  }
  inline Segment& WithIncludeIframeOnlyStreams(bool value) {
    SetIncludeIframeOnlyStreams(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>By default, MediaPackage excludes all digital video broadcasting (DVB)
   * subtitles from the output. When selected, MediaPackage passes through DVB
   * subtitles into the output.</p>
   */
  inline bool GetTsIncludeDvbSubtitles() const { return m_tsIncludeDvbSubtitles; }
  inline bool TsIncludeDvbSubtitlesHasBeenSet() const { return m_tsIncludeDvbSubtitlesHasBeenSet; }
  inline void SetTsIncludeDvbSubtitles(bool value) {
    m_tsIncludeDvbSubtitlesHasBeenSet = true;
    m_tsIncludeDvbSubtitles = value;
  }
  inline Segment& WithTsIncludeDvbSubtitles(bool value) {
    SetTsIncludeDvbSubtitles(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The SCTE configuration options in the segment settings.</p>
   */
  inline const Scte& GetScte() const { return m_scte; }
  inline bool ScteHasBeenSet() const { return m_scteHasBeenSet; }
  template <typename ScteT = Scte>
  void SetScte(ScteT&& value) {
    m_scteHasBeenSet = true;
    m_scte = std::forward<ScteT>(value);
  }
  template <typename ScteT = Scte>
  Segment& WithScte(ScteT&& value) {
    SetScte(std::forward<ScteT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Encryption& GetEncryption() const { return m_encryption; }
  inline bool EncryptionHasBeenSet() const { return m_encryptionHasBeenSet; }
  template <typename EncryptionT = Encryption>
  void SetEncryption(EncryptionT&& value) {
    m_encryptionHasBeenSet = true;
    m_encryption = std::forward<EncryptionT>(value);
  }
  template <typename EncryptionT = Encryption>
  Segment& WithEncryption(EncryptionT&& value) {
    SetEncryption(std::forward<EncryptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The output timestamp mode for the origin endpoint's segments. This setting is
   * only configurable on channels with <code>OutputLockingMode</code> set to
   * <code>NON_EPOCH_LOCKED</code>. This value is immutable after endpoint creation.
   * If you don't specify a value, the default is <code>PASSTHROUGH</code>.</p>
   * <p>The allowed values are:</p> <ul> <li> <p> <code>PASSTHROUGH</code> - Output
   * PTS (Presentation Timestamp) values pass through unchanged from the input.</p>
   * </li> <li> <p> <code>REBASED_TO_CHANNEL_START</code> - Output PTS is rebased
   * relative to the channel start time.</p> </li> </ul>
   */
  inline OutputTimestampMode GetOutputTimestampMode() const { return m_outputTimestampMode; }
  inline bool OutputTimestampModeHasBeenSet() const { return m_outputTimestampModeHasBeenSet; }
  inline void SetOutputTimestampMode(OutputTimestampMode value) {
    m_outputTimestampModeHasBeenSet = true;
    m_outputTimestampMode = value;
  }
  inline Segment& WithOutputTimestampMode(OutputTimestampMode value) {
    SetOutputTimestampMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>This setting controls the ID3 header of packed-audio segments. It applies
   * only to origin endpoints with a <code>ContainerType</code> of <code>TS</code> on
   * channels with an <code>InputType</code> of <code>HLS</code>.</p>
   */
  inline const TsId3Configuration& GetTsId3Configuration() const { return m_tsId3Configuration; }
  inline bool TsId3ConfigurationHasBeenSet() const { return m_tsId3ConfigurationHasBeenSet; }
  template <typename TsId3ConfigurationT = TsId3Configuration>
  void SetTsId3Configuration(TsId3ConfigurationT&& value) {
    m_tsId3ConfigurationHasBeenSet = true;
    m_tsId3Configuration = std::forward<TsId3ConfigurationT>(value);
  }
  template <typename TsId3ConfigurationT = TsId3Configuration>
  Segment& WithTsId3Configuration(TsId3ConfigurationT&& value) {
    SetTsId3Configuration(std::forward<TsId3ConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  int m_segmentDurationSeconds{0};

  Aws::String m_segmentName;

  bool m_tsUseAudioRenditionGroup{false};

  bool m_includeIframeOnlyStreams{false};

  bool m_tsIncludeDvbSubtitles{false};

  Scte m_scte;

  Encryption m_encryption;

  OutputTimestampMode m_outputTimestampMode{OutputTimestampMode::NOT_SET};

  TsId3Configuration m_tsId3Configuration;
  bool m_segmentDurationSecondsHasBeenSet = false;
  bool m_segmentNameHasBeenSet = false;
  bool m_tsUseAudioRenditionGroupHasBeenSet = false;
  bool m_includeIframeOnlyStreamsHasBeenSet = false;
  bool m_tsIncludeDvbSubtitlesHasBeenSet = false;
  bool m_scteHasBeenSet = false;
  bool m_encryptionHasBeenSet = false;
  bool m_outputTimestampModeHasBeenSet = false;
  bool m_tsId3ConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace mediapackagev2
}  // namespace Aws
