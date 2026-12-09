/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/mediatailor/MediaTailorRequest.h>
#include <aws/mediatailor/MediaTailor_EXPORTS.h>
#include <aws/mediatailor/model/AdBreak.h>
#include <aws/mediatailor/model/AudienceMedia.h>
#include <aws/mediatailor/model/ScheduleConfiguration.h>
#include <aws/mediatailor/model/Scte35Markers.h>

#include <utility>

namespace Aws {
namespace MediaTailor {
namespace Model {

/**
 */
class CreateProgramRequest : public MediaTailorRequest {
 public:
  AWS_MEDIATAILOR_API CreateProgramRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateProgram"; }

  AWS_MEDIATAILOR_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The ad break configuration settings.</p>
   */
  inline const Aws::Vector<AdBreak>& GetAdBreaks() const { return m_adBreaks; }
  inline bool AdBreaksHasBeenSet() const { return m_adBreaksHasBeenSet; }
  template <typename AdBreaksT = Aws::Vector<AdBreak>>
  void SetAdBreaks(AdBreaksT&& value) {
    m_adBreaksHasBeenSet = true;
    m_adBreaks = std::forward<AdBreaksT>(value);
  }
  template <typename AdBreaksT = Aws::Vector<AdBreak>>
  CreateProgramRequest& WithAdBreaks(AdBreaksT&& value) {
    SetAdBreaks(std::forward<AdBreaksT>(value));
    return *this;
  }
  template <typename AdBreaksT = AdBreak>
  CreateProgramRequest& AddAdBreaks(AdBreaksT&& value) {
    m_adBreaksHasBeenSet = true;
    m_adBreaks.emplace_back(std::forward<AdBreaksT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the channel for this Program.</p>
   */
  inline const Aws::String& GetChannelName() const { return m_channelName; }
  inline bool ChannelNameHasBeenSet() const { return m_channelNameHasBeenSet; }
  template <typename ChannelNameT = Aws::String>
  void SetChannelName(ChannelNameT&& value) {
    m_channelNameHasBeenSet = true;
    m_channelName = std::forward<ChannelNameT>(value);
  }
  template <typename ChannelNameT = Aws::String>
  CreateProgramRequest& WithChannelName(ChannelNameT&& value) {
    SetChannelName(std::forward<ChannelNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the LiveSource for this Program.</p>
   */
  inline const Aws::String& GetLiveSourceName() const { return m_liveSourceName; }
  inline bool LiveSourceNameHasBeenSet() const { return m_liveSourceNameHasBeenSet; }
  template <typename LiveSourceNameT = Aws::String>
  void SetLiveSourceName(LiveSourceNameT&& value) {
    m_liveSourceNameHasBeenSet = true;
    m_liveSourceName = std::forward<LiveSourceNameT>(value);
  }
  template <typename LiveSourceNameT = Aws::String>
  CreateProgramRequest& WithLiveSourceName(LiveSourceNameT&& value) {
    SetLiveSourceName(std::forward<LiveSourceNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the Program.</p>
   */
  inline const Aws::String& GetProgramName() const { return m_programName; }
  inline bool ProgramNameHasBeenSet() const { return m_programNameHasBeenSet; }
  template <typename ProgramNameT = Aws::String>
  void SetProgramName(ProgramNameT&& value) {
    m_programNameHasBeenSet = true;
    m_programName = std::forward<ProgramNameT>(value);
  }
  template <typename ProgramNameT = Aws::String>
  CreateProgramRequest& WithProgramName(ProgramNameT&& value) {
    SetProgramName(std::forward<ProgramNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The schedule configuration settings.</p>
   */
  inline const ScheduleConfiguration& GetScheduleConfiguration() const { return m_scheduleConfiguration; }
  inline bool ScheduleConfigurationHasBeenSet() const { return m_scheduleConfigurationHasBeenSet; }
  template <typename ScheduleConfigurationT = ScheduleConfiguration>
  void SetScheduleConfiguration(ScheduleConfigurationT&& value) {
    m_scheduleConfigurationHasBeenSet = true;
    m_scheduleConfiguration = std::forward<ScheduleConfigurationT>(value);
  }
  template <typename ScheduleConfigurationT = ScheduleConfiguration>
  CreateProgramRequest& WithScheduleConfiguration(ScheduleConfigurationT&& value) {
    SetScheduleConfiguration(std::forward<ScheduleConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the source location.</p>
   */
  inline const Aws::String& GetSourceLocationName() const { return m_sourceLocationName; }
  inline bool SourceLocationNameHasBeenSet() const { return m_sourceLocationNameHasBeenSet; }
  template <typename SourceLocationNameT = Aws::String>
  void SetSourceLocationName(SourceLocationNameT&& value) {
    m_sourceLocationNameHasBeenSet = true;
    m_sourceLocationName = std::forward<SourceLocationNameT>(value);
  }
  template <typename SourceLocationNameT = Aws::String>
  CreateProgramRequest& WithSourceLocationName(SourceLocationNameT&& value) {
    SetSourceLocationName(std::forward<SourceLocationNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name that's used to refer to a VOD source.</p>
   */
  inline const Aws::String& GetVodSourceName() const { return m_vodSourceName; }
  inline bool VodSourceNameHasBeenSet() const { return m_vodSourceNameHasBeenSet; }
  template <typename VodSourceNameT = Aws::String>
  void SetVodSourceName(VodSourceNameT&& value) {
    m_vodSourceNameHasBeenSet = true;
    m_vodSourceName = std::forward<VodSourceNameT>(value);
  }
  template <typename VodSourceNameT = Aws::String>
  CreateProgramRequest& WithVodSourceName(VodSourceNameT&& value) {
    SetVodSourceName(std::forward<VodSourceNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The list of AudienceMedia defined in program.</p>
   */
  inline const Aws::Vector<AudienceMedia>& GetAudienceMedia() const { return m_audienceMedia; }
  inline bool AudienceMediaHasBeenSet() const { return m_audienceMediaHasBeenSet; }
  template <typename AudienceMediaT = Aws::Vector<AudienceMedia>>
  void SetAudienceMedia(AudienceMediaT&& value) {
    m_audienceMediaHasBeenSet = true;
    m_audienceMedia = std::forward<AudienceMediaT>(value);
  }
  template <typename AudienceMediaT = Aws::Vector<AudienceMedia>>
  CreateProgramRequest& WithAudienceMedia(AudienceMediaT&& value) {
    SetAudienceMedia(std::forward<AudienceMediaT>(value));
    return *this;
  }
  template <typename AudienceMediaT = AudienceMedia>
  CreateProgramRequest& AddAudienceMedia(AudienceMediaT&& value) {
    m_audienceMediaHasBeenSet = true;
    m_audienceMedia.emplace_back(std::forward<AudienceMediaT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The SCTE-35 marker configuration for the program. To emit program start and
   * end boundary markers in the output manifests, specify
   * <code>ProgramStartEndMarkers</code>. To disable markers, omit
   * <code>Scte35Markers</code> or include it without
   * <code>ProgramStartEndMarkers</code>.</p>
   */
  inline const Scte35Markers& GetScte35Markers() const { return m_scte35Markers; }
  inline bool Scte35MarkersHasBeenSet() const { return m_scte35MarkersHasBeenSet; }
  template <typename Scte35MarkersT = Scte35Markers>
  void SetScte35Markers(Scte35MarkersT&& value) {
    m_scte35MarkersHasBeenSet = true;
    m_scte35Markers = std::forward<Scte35MarkersT>(value);
  }
  template <typename Scte35MarkersT = Scte35Markers>
  CreateProgramRequest& WithScte35Markers(Scte35MarkersT&& value) {
    SetScte35Markers(std::forward<Scte35MarkersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags to assign to the program. Tags are key-value pairs that you can
   * associate with Amazon resources to help with organization, access control, and
   * cost tracking. For more information, see <a
   * href="https://docs.aws.amazon.com/mediatailor/latest/ug/tagging.html">Tagging
   * AWS Elemental MediaTailor Resources</a>.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  CreateProgramRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  CreateProgramRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<AdBreak> m_adBreaks;

  Aws::String m_channelName;

  Aws::String m_liveSourceName;

  Aws::String m_programName;

  ScheduleConfiguration m_scheduleConfiguration;

  Aws::String m_sourceLocationName;

  Aws::String m_vodSourceName;

  Aws::Vector<AudienceMedia> m_audienceMedia;

  Scte35Markers m_scte35Markers;

  Aws::Map<Aws::String, Aws::String> m_tags;
  bool m_adBreaksHasBeenSet = false;
  bool m_channelNameHasBeenSet = false;
  bool m_liveSourceNameHasBeenSet = false;
  bool m_programNameHasBeenSet = false;
  bool m_scheduleConfigurationHasBeenSet = false;
  bool m_sourceLocationNameHasBeenSet = false;
  bool m_vodSourceNameHasBeenSet = false;
  bool m_audienceMediaHasBeenSet = false;
  bool m_scte35MarkersHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace MediaTailor
}  // namespace Aws
