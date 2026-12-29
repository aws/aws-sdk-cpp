/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/mediapackagev2/Mediapackagev2_EXPORTS.h>
#include <aws/mediapackagev2/model/SampleAesAudioSetupInformationTag.h>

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
 * <p>These settings control the ID3 header of packed-audio segments, which contain
 * only audio in transport stream (TS) format. They affect only packed-audio
 * segments that MediaPackage encrypts with SAMPLE-AES. They have no effect on
 * unencrypted or AES-128 output, or on audio that is muxed into TS segments with
 * video.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/mediapackagev2-2022-12-25/TsId3Configuration">AWS
 * API Reference</a></p>
 */
class TsId3Configuration {
 public:
  AWS_MEDIAPACKAGEV2_API TsId3Configuration() = default;
  AWS_MEDIAPACKAGEV2_API TsId3Configuration(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIAPACKAGEV2_API TsId3Configuration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIAPACKAGEV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Specifies which ID3 tag at the start of each SAMPLE-AES packed-audio segment
   * carries the SAMPLE-AES audio setup information (the
   * <code>com.apple.streaming.audioDescription</code> PRIV frame). The first ID3 tag
   * always carries the transport stream timestamp (the
   * <code>com.apple.streaming.transportStreamTimestamp</code> PRIV frame).
   * MediaPackage doesn't change input ID3 tags that it passes through, or merge them
   * into this tag.</p> <p>The allowed values are:</p> <ul> <li> <p>
   * <code>SEPARATE</code> – MediaPackage writes the audio setup information in its
   * own ID3 tag, after the tag that holds the transport stream timestamp. This is
   * the default.</p> </li> <li> <p> <code>COMBINED_WITH_TIMESTAMP</code> –
   * MediaPackage writes the audio setup information in the same ID3 tag as the
   * transport stream timestamp, after it. Use this value for players that read only
   * the first ID3 tag of a segment.</p> </li> </ul> <p>You can set
   * <code>COMBINED_WITH_TIMESTAMP</code> only on origin endpoints with a
   * <code>ContainerType</code> of <code>TS</code> on channels with an
   * <code>InputType</code> of <code>HLS</code>. Otherwise, the request fails with a
   * validation error. <code>SEPARATE</code> is accepted on any origin endpoint.</p>
   * <p>When you update this setting, segments that MediaPackage creates after the
   * update takes effect use the new layout.</p> <p>For more information, see <a
   * href="https://docs.aws.amazon.com/mediapackage/latest/userguide/endpoints-create.html#endpoints-segment">Segment
   * settings</a> in the <i>Elemental MediaPackage v2 User Guide</i>.</p>
   */
  inline SampleAesAudioSetupInformationTag GetSampleAesAudioSetupInformationTag() const { return m_sampleAesAudioSetupInformationTag; }
  inline bool SampleAesAudioSetupInformationTagHasBeenSet() const { return m_sampleAesAudioSetupInformationTagHasBeenSet; }
  inline void SetSampleAesAudioSetupInformationTag(SampleAesAudioSetupInformationTag value) {
    m_sampleAesAudioSetupInformationTagHasBeenSet = true;
    m_sampleAesAudioSetupInformationTag = value;
  }
  inline TsId3Configuration& WithSampleAesAudioSetupInformationTag(SampleAesAudioSetupInformationTag value) {
    SetSampleAesAudioSetupInformationTag(value);
    return *this;
  }
  ///@}
 private:
  SampleAesAudioSetupInformationTag m_sampleAesAudioSetupInformationTag{SampleAesAudioSetupInformationTag::NOT_SET};
  bool m_sampleAesAudioSetupInformationTagHasBeenSet = false;
};

}  // namespace Model
}  // namespace mediapackagev2
}  // namespace Aws
