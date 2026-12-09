/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/mediatailor/MediaTailorRequest.h>
#include <aws/mediatailor/MediaTailor_EXPORTS.h>
#include <aws/mediatailor/model/AdBreak.h>
#include <aws/mediatailor/model/AudienceMedia.h>
#include <aws/mediatailor/model/Scte35Markers.h>
#include <aws/mediatailor/model/UpdateProgramScheduleConfiguration.h>

#include <utility>

namespace Aws {
namespace MediaTailor {
namespace Model {

/**
 */
class UpdateProgramRequest : public MediaTailorRequest {
 public:
  AWS_MEDIATAILOR_API UpdateProgramRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateProgram"; }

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
  UpdateProgramRequest& WithAdBreaks(AdBreaksT&& value) {
    SetAdBreaks(std::forward<AdBreaksT>(value));
    return *this;
  }
  template <typename AdBreaksT = AdBreak>
  UpdateProgramRequest& AddAdBreaks(AdBreaksT&& value) {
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
  UpdateProgramRequest& WithChannelName(ChannelNameT&& value) {
    SetChannelName(std::forward<ChannelNameT>(value));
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
  UpdateProgramRequest& WithProgramName(ProgramNameT&& value) {
    SetProgramName(std::forward<ProgramNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The schedule configuration settings.</p>
   */
  inline const UpdateProgramScheduleConfiguration& GetScheduleConfiguration() const { return m_scheduleConfiguration; }
  inline bool ScheduleConfigurationHasBeenSet() const { return m_scheduleConfigurationHasBeenSet; }
  template <typename ScheduleConfigurationT = UpdateProgramScheduleConfiguration>
  void SetScheduleConfiguration(ScheduleConfigurationT&& value) {
    m_scheduleConfigurationHasBeenSet = true;
    m_scheduleConfiguration = std::forward<ScheduleConfigurationT>(value);
  }
  template <typename ScheduleConfigurationT = UpdateProgramScheduleConfiguration>
  UpdateProgramRequest& WithScheduleConfiguration(ScheduleConfigurationT&& value) {
    SetScheduleConfiguration(std::forward<ScheduleConfigurationT>(value));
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
  UpdateProgramRequest& WithAudienceMedia(AudienceMediaT&& value) {
    SetAudienceMedia(std::forward<AudienceMediaT>(value));
    return *this;
  }
  template <typename AudienceMediaT = AudienceMedia>
  UpdateProgramRequest& AddAudienceMedia(AudienceMediaT&& value) {
    m_audienceMediaHasBeenSet = true;
    m_audienceMedia.emplace_back(std::forward<AudienceMediaT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The SCTE-35 marker configuration for the program. To emit program start and
   * end boundary markers in the output manifests, specify
   * <code>ProgramStartEndMarkers</code>. Omitting <code>Scte35Markers</code> removes
   * any existing marker configuration from the program.</p>
   */
  inline const Scte35Markers& GetScte35Markers() const { return m_scte35Markers; }
  inline bool Scte35MarkersHasBeenSet() const { return m_scte35MarkersHasBeenSet; }
  template <typename Scte35MarkersT = Scte35Markers>
  void SetScte35Markers(Scte35MarkersT&& value) {
    m_scte35MarkersHasBeenSet = true;
    m_scte35Markers = std::forward<Scte35MarkersT>(value);
  }
  template <typename Scte35MarkersT = Scte35Markers>
  UpdateProgramRequest& WithScte35Markers(Scte35MarkersT&& value) {
    SetScte35Markers(std::forward<Scte35MarkersT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<AdBreak> m_adBreaks;

  Aws::String m_channelName;

  Aws::String m_programName;

  UpdateProgramScheduleConfiguration m_scheduleConfiguration;

  Aws::Vector<AudienceMedia> m_audienceMedia;

  Scte35Markers m_scte35Markers;
  bool m_adBreaksHasBeenSet = false;
  bool m_channelNameHasBeenSet = false;
  bool m_programNameHasBeenSet = false;
  bool m_scheduleConfigurationHasBeenSet = false;
  bool m_audienceMediaHasBeenSet = false;
  bool m_scte35MarkersHasBeenSet = false;
};

}  // namespace Model
}  // namespace MediaTailor
}  // namespace Aws
