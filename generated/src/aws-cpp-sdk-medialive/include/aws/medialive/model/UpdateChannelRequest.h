/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/medialive/MediaLiveRequest.h>
#include <aws/medialive/MediaLive_EXPORTS.h>
#include <aws/medialive/model/AnywhereSettings.h>
#include <aws/medialive/model/CdiInputSpecification.h>
#include <aws/medialive/model/ChannelEngineVersionRequest.h>
#include <aws/medialive/model/EncoderSettings.h>
#include <aws/medialive/model/InferenceSettings.h>
#include <aws/medialive/model/InputAttachment.h>
#include <aws/medialive/model/InputSpecification.h>
#include <aws/medialive/model/JpegXsInputSpecification.h>
#include <aws/medialive/model/LinkedChannelSettings.h>
#include <aws/medialive/model/LogLevel.h>
#include <aws/medialive/model/MaintenanceUpdateSettings.h>
#include <aws/medialive/model/OutputDestination.h>
#include <aws/medialive/model/SpecialRouterSettings.h>

#include <utility>

namespace Aws {
namespace MediaLive {
namespace Model {

/**
 * A request to update a channel.<p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/medialive-2017-10-14/UpdateChannelRequest">AWS
 * API Reference</a></p>
 */
class UpdateChannelRequest : public MediaLiveRequest {
 public:
  AWS_MEDIALIVE_API UpdateChannelRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateChannel"; }

  AWS_MEDIALIVE_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * Specification of CDI inputs for this channel
   */
  inline const CdiInputSpecification& GetCdiInputSpecification() const { return m_cdiInputSpecification; }
  inline bool CdiInputSpecificationHasBeenSet() const { return m_cdiInputSpecificationHasBeenSet; }
  template <typename CdiInputSpecificationT = CdiInputSpecification>
  void SetCdiInputSpecification(CdiInputSpecificationT&& value) {
    m_cdiInputSpecificationHasBeenSet = true;
    m_cdiInputSpecification = std::forward<CdiInputSpecificationT>(value);
  }
  template <typename CdiInputSpecificationT = CdiInputSpecification>
  UpdateChannelRequest& WithCdiInputSpecification(CdiInputSpecificationT&& value) {
    SetCdiInputSpecification(std::forward<CdiInputSpecificationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * channel ID
   */
  inline const Aws::String& GetChannelId() const { return m_channelId; }
  inline bool ChannelIdHasBeenSet() const { return m_channelIdHasBeenSet; }
  template <typename ChannelIdT = Aws::String>
  void SetChannelId(ChannelIdT&& value) {
    m_channelIdHasBeenSet = true;
    m_channelId = std::forward<ChannelIdT>(value);
  }
  template <typename ChannelIdT = Aws::String>
  UpdateChannelRequest& WithChannelId(ChannelIdT&& value) {
    SetChannelId(std::forward<ChannelIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * A list of output destinations for this channel.
   */
  inline const Aws::Vector<OutputDestination>& GetDestinations() const { return m_destinations; }
  inline bool DestinationsHasBeenSet() const { return m_destinationsHasBeenSet; }
  template <typename DestinationsT = Aws::Vector<OutputDestination>>
  void SetDestinations(DestinationsT&& value) {
    m_destinationsHasBeenSet = true;
    m_destinations = std::forward<DestinationsT>(value);
  }
  template <typename DestinationsT = Aws::Vector<OutputDestination>>
  UpdateChannelRequest& WithDestinations(DestinationsT&& value) {
    SetDestinations(std::forward<DestinationsT>(value));
    return *this;
  }
  template <typename DestinationsT = OutputDestination>
  UpdateChannelRequest& AddDestinations(DestinationsT&& value) {
    m_destinationsHasBeenSet = true;
    m_destinations.emplace_back(std::forward<DestinationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * The encoder settings for this channel.
   */
  inline const EncoderSettings& GetEncoderSettings() const { return m_encoderSettings; }
  inline bool EncoderSettingsHasBeenSet() const { return m_encoderSettingsHasBeenSet; }
  template <typename EncoderSettingsT = EncoderSettings>
  void SetEncoderSettings(EncoderSettingsT&& value) {
    m_encoderSettingsHasBeenSet = true;
    m_encoderSettings = std::forward<EncoderSettingsT>(value);
  }
  template <typename EncoderSettingsT = EncoderSettings>
  UpdateChannelRequest& WithEncoderSettings(EncoderSettingsT&& value) {
    SetEncoderSettings(std::forward<EncoderSettingsT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::Vector<InputAttachment>& GetInputAttachments() const { return m_inputAttachments; }
  inline bool InputAttachmentsHasBeenSet() const { return m_inputAttachmentsHasBeenSet; }
  template <typename InputAttachmentsT = Aws::Vector<InputAttachment>>
  void SetInputAttachments(InputAttachmentsT&& value) {
    m_inputAttachmentsHasBeenSet = true;
    m_inputAttachments = std::forward<InputAttachmentsT>(value);
  }
  template <typename InputAttachmentsT = Aws::Vector<InputAttachment>>
  UpdateChannelRequest& WithInputAttachments(InputAttachmentsT&& value) {
    SetInputAttachments(std::forward<InputAttachmentsT>(value));
    return *this;
  }
  template <typename InputAttachmentsT = InputAttachment>
  UpdateChannelRequest& AddInputAttachments(InputAttachmentsT&& value) {
    m_inputAttachmentsHasBeenSet = true;
    m_inputAttachments.emplace_back(std::forward<InputAttachmentsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * Specification of network and file inputs for this channel
   */
  inline const InputSpecification& GetInputSpecification() const { return m_inputSpecification; }
  inline bool InputSpecificationHasBeenSet() const { return m_inputSpecificationHasBeenSet; }
  template <typename InputSpecificationT = InputSpecification>
  void SetInputSpecification(InputSpecificationT&& value) {
    m_inputSpecificationHasBeenSet = true;
    m_inputSpecification = std::forward<InputSpecificationT>(value);
  }
  template <typename InputSpecificationT = InputSpecification>
  UpdateChannelRequest& WithInputSpecification(InputSpecificationT&& value) {
    SetInputSpecification(std::forward<InputSpecificationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * The log level to write to CloudWatch Logs.
   */
  inline LogLevel GetLogLevel() const { return m_logLevel; }
  inline bool LogLevelHasBeenSet() const { return m_logLevelHasBeenSet; }
  inline void SetLogLevel(LogLevel value) {
    m_logLevelHasBeenSet = true;
    m_logLevel = value;
  }
  inline UpdateChannelRequest& WithLogLevel(LogLevel value) {
    SetLogLevel(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * Maintenance settings for this channel.
   */
  inline const MaintenanceUpdateSettings& GetMaintenance() const { return m_maintenance; }
  inline bool MaintenanceHasBeenSet() const { return m_maintenanceHasBeenSet; }
  template <typename MaintenanceT = MaintenanceUpdateSettings>
  void SetMaintenance(MaintenanceT&& value) {
    m_maintenanceHasBeenSet = true;
    m_maintenance = std::forward<MaintenanceT>(value);
  }
  template <typename MaintenanceT = MaintenanceUpdateSettings>
  UpdateChannelRequest& WithMaintenance(MaintenanceT&& value) {
    SetMaintenance(std::forward<MaintenanceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * The name of the channel.
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  UpdateChannelRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * An optional Amazon Resource Name (ARN) of the role to assume when running the
   * Channel. If you do not specify this on an update call but the role was
   * previously set that role will be removed.
   */
  inline const Aws::String& GetRoleArn() const { return m_roleArn; }
  inline bool RoleArnHasBeenSet() const { return m_roleArnHasBeenSet; }
  template <typename RoleArnT = Aws::String>
  void SetRoleArn(RoleArnT&& value) {
    m_roleArnHasBeenSet = true;
    m_roleArn = std::forward<RoleArnT>(value);
  }
  template <typename RoleArnT = Aws::String>
  UpdateChannelRequest& WithRoleArn(RoleArnT&& value) {
    SetRoleArn(std::forward<RoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * Channel engine version for this channel
   */
  inline const ChannelEngineVersionRequest& GetChannelEngineVersion() const { return m_channelEngineVersion; }
  inline bool ChannelEngineVersionHasBeenSet() const { return m_channelEngineVersionHasBeenSet; }
  template <typename ChannelEngineVersionT = ChannelEngineVersionRequest>
  void SetChannelEngineVersion(ChannelEngineVersionT&& value) {
    m_channelEngineVersionHasBeenSet = true;
    m_channelEngineVersion = std::forward<ChannelEngineVersionT>(value);
  }
  template <typename ChannelEngineVersionT = ChannelEngineVersionRequest>
  UpdateChannelRequest& WithChannelEngineVersion(ChannelEngineVersionT&& value) {
    SetChannelEngineVersion(std::forward<ChannelEngineVersionT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline bool GetDryRun() const { return m_dryRun; }
  inline bool DryRunHasBeenSet() const { return m_dryRunHasBeenSet; }
  inline void SetDryRun(bool value) {
    m_dryRunHasBeenSet = true;
    m_dryRun = value;
  }
  inline UpdateChannelRequest& WithDryRun(bool value) {
    SetDryRun(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * The Elemental Anywhere settings for this channel.
   */
  inline const AnywhereSettings& GetAnywhereSettings() const { return m_anywhereSettings; }
  inline bool AnywhereSettingsHasBeenSet() const { return m_anywhereSettingsHasBeenSet; }
  template <typename AnywhereSettingsT = AnywhereSettings>
  void SetAnywhereSettings(AnywhereSettingsT&& value) {
    m_anywhereSettingsHasBeenSet = true;
    m_anywhereSettings = std::forward<AnywhereSettingsT>(value);
  }
  template <typename AnywhereSettingsT = AnywhereSettings>
  UpdateChannelRequest& WithAnywhereSettings(AnywhereSettingsT&& value) {
    SetAnywhereSettings(std::forward<AnywhereSettingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * The linked channel settings for the channel.
   */
  inline const LinkedChannelSettings& GetLinkedChannelSettings() const { return m_linkedChannelSettings; }
  inline bool LinkedChannelSettingsHasBeenSet() const { return m_linkedChannelSettingsHasBeenSet; }
  template <typename LinkedChannelSettingsT = LinkedChannelSettings>
  void SetLinkedChannelSettings(LinkedChannelSettingsT&& value) {
    m_linkedChannelSettingsHasBeenSet = true;
    m_linkedChannelSettings = std::forward<LinkedChannelSettingsT>(value);
  }
  template <typename LinkedChannelSettingsT = LinkedChannelSettings>
  UpdateChannelRequest& WithLinkedChannelSettings(LinkedChannelSettingsT&& value) {
    SetLinkedChannelSettings(std::forward<LinkedChannelSettingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * A list of IDs for all the Input Security Groups attached to the channel.
   */
  inline const Aws::Vector<Aws::String>& GetChannelSecurityGroups() const { return m_channelSecurityGroups; }
  inline bool ChannelSecurityGroupsHasBeenSet() const { return m_channelSecurityGroupsHasBeenSet; }
  template <typename ChannelSecurityGroupsT = Aws::Vector<Aws::String>>
  void SetChannelSecurityGroups(ChannelSecurityGroupsT&& value) {
    m_channelSecurityGroupsHasBeenSet = true;
    m_channelSecurityGroups = std::forward<ChannelSecurityGroupsT>(value);
  }
  template <typename ChannelSecurityGroupsT = Aws::Vector<Aws::String>>
  UpdateChannelRequest& WithChannelSecurityGroups(ChannelSecurityGroupsT&& value) {
    SetChannelSecurityGroups(std::forward<ChannelSecurityGroupsT>(value));
    return *this;
  }
  template <typename ChannelSecurityGroupsT = Aws::String>
  UpdateChannelRequest& AddChannelSecurityGroups(ChannelSecurityGroupsT&& value) {
    m_channelSecurityGroupsHasBeenSet = true;
    m_channelSecurityGroups.emplace_back(std::forward<ChannelSecurityGroupsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * Include this setting to include Elemental Inference features in this channel.
   */
  inline const InferenceSettings& GetInferenceSettings() const { return m_inferenceSettings; }
  inline bool InferenceSettingsHasBeenSet() const { return m_inferenceSettingsHasBeenSet; }
  template <typename InferenceSettingsT = InferenceSettings>
  void SetInferenceSettings(InferenceSettingsT&& value) {
    m_inferenceSettingsHasBeenSet = true;
    m_inferenceSettings = std::forward<InferenceSettingsT>(value);
  }
  template <typename InferenceSettingsT = InferenceSettings>
  UpdateChannelRequest& WithInferenceSettings(InferenceSettingsT&& value) {
    SetInferenceSettings(std::forward<InferenceSettingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * When using MediaConnect Router as the source of a MediaLive input there's a
   * special handoff that occurs when a router output
is created. This group of
   * settings is set on your behalf by the MediaConnect Router service using this set
   * of settings. This
setting object can only by used by that service.
   */
  inline const SpecialRouterSettings& GetSpecialRouterSettings() const { return m_specialRouterSettings; }
  inline bool SpecialRouterSettingsHasBeenSet() const { return m_specialRouterSettingsHasBeenSet; }
  template <typename SpecialRouterSettingsT = SpecialRouterSettings>
  void SetSpecialRouterSettings(SpecialRouterSettingsT&& value) {
    m_specialRouterSettingsHasBeenSet = true;
    m_specialRouterSettings = std::forward<SpecialRouterSettingsT>(value);
  }
  template <typename SpecialRouterSettingsT = SpecialRouterSettings>
  UpdateChannelRequest& WithSpecialRouterSettings(SpecialRouterSettingsT&& value) {
    SetSpecialRouterSettings(std::forward<SpecialRouterSettingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * Specification of the JPEG XS (TR-07) input for this channel. Set this field
   * instead of inputSpecification when the channel ingests JPEG XS video in an
   * MPEG-2 transport stream. Every input attached to the channel must be a
   * MEDIACONNECT or MEDIACONNECT_ROUTER input. You can't set this field together
   * with inputSpecification or cdiInputSpecification, on a MediaLive Anywhere
   * channel, or on a channel that has a multiplex output destination. To switch an
   * existing channel between inputSpecification and jpegXsInputSpecification, stop
   * the channel first.
   */
  inline const JpegXsInputSpecification& GetJpegXsInputSpecification() const { return m_jpegXsInputSpecification; }
  inline bool JpegXsInputSpecificationHasBeenSet() const { return m_jpegXsInputSpecificationHasBeenSet; }
  template <typename JpegXsInputSpecificationT = JpegXsInputSpecification>
  void SetJpegXsInputSpecification(JpegXsInputSpecificationT&& value) {
    m_jpegXsInputSpecificationHasBeenSet = true;
    m_jpegXsInputSpecification = std::forward<JpegXsInputSpecificationT>(value);
  }
  template <typename JpegXsInputSpecificationT = JpegXsInputSpecification>
  UpdateChannelRequest& WithJpegXsInputSpecification(JpegXsInputSpecificationT&& value) {
    SetJpegXsInputSpecification(std::forward<JpegXsInputSpecificationT>(value));
    return *this;
  }
  ///@}
 private:
  CdiInputSpecification m_cdiInputSpecification;

  Aws::String m_channelId;

  Aws::Vector<OutputDestination> m_destinations;

  EncoderSettings m_encoderSettings;

  Aws::Vector<InputAttachment> m_inputAttachments;

  InputSpecification m_inputSpecification;

  LogLevel m_logLevel{LogLevel::NOT_SET};

  MaintenanceUpdateSettings m_maintenance;

  Aws::String m_name;

  Aws::String m_roleArn;

  ChannelEngineVersionRequest m_channelEngineVersion;

  bool m_dryRun{false};

  AnywhereSettings m_anywhereSettings;

  LinkedChannelSettings m_linkedChannelSettings;

  Aws::Vector<Aws::String> m_channelSecurityGroups;

  InferenceSettings m_inferenceSettings;

  SpecialRouterSettings m_specialRouterSettings;

  JpegXsInputSpecification m_jpegXsInputSpecification;
  bool m_cdiInputSpecificationHasBeenSet = false;
  bool m_channelIdHasBeenSet = false;
  bool m_destinationsHasBeenSet = false;
  bool m_encoderSettingsHasBeenSet = false;
  bool m_inputAttachmentsHasBeenSet = false;
  bool m_inputSpecificationHasBeenSet = false;
  bool m_logLevelHasBeenSet = false;
  bool m_maintenanceHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_roleArnHasBeenSet = false;
  bool m_channelEngineVersionHasBeenSet = false;
  bool m_dryRunHasBeenSet = false;
  bool m_anywhereSettingsHasBeenSet = false;
  bool m_linkedChannelSettingsHasBeenSet = false;
  bool m_channelSecurityGroupsHasBeenSet = false;
  bool m_inferenceSettingsHasBeenSet = false;
  bool m_specialRouterSettingsHasBeenSet = false;
  bool m_jpegXsInputSpecificationHasBeenSet = false;
};

}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
