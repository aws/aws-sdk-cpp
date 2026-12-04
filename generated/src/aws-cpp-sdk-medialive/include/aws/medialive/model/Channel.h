/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/medialive/MediaLive_EXPORTS.h>
#include <aws/medialive/model/CdiInputSpecification.h>
#include <aws/medialive/model/ChannelClass.h>
#include <aws/medialive/model/ChannelEgressEndpoint.h>
#include <aws/medialive/model/ChannelEngineVersionResponse.h>
#include <aws/medialive/model/ChannelState.h>
#include <aws/medialive/model/DescribeAnywhereSettings.h>
#include <aws/medialive/model/DescribeInferenceSettings.h>
#include <aws/medialive/model/DescribeLinkedChannelSettings.h>
#include <aws/medialive/model/EncoderSettings.h>
#include <aws/medialive/model/InputAttachment.h>
#include <aws/medialive/model/InputSpecification.h>
#include <aws/medialive/model/JpegXsInputSpecification.h>
#include <aws/medialive/model/LogLevel.h>
#include <aws/medialive/model/MaintenanceStatus.h>
#include <aws/medialive/model/OutputDestination.h>
#include <aws/medialive/model/PipelineDetail.h>
#include <aws/medialive/model/VpcOutputSettingsDescription.h>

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
 * Placeholder documentation for Channel<p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/medialive-2017-10-14/Channel">AWS
 * API Reference</a></p>
 */
class Channel {
 public:
  AWS_MEDIALIVE_API Channel() = default;
  AWS_MEDIALIVE_API Channel(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIALIVE_API Channel& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIALIVE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * The unique arn of the channel.
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  Channel& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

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
  Channel& WithCdiInputSpecification(CdiInputSpecificationT&& value) {
    SetCdiInputSpecification(std::forward<CdiInputSpecificationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * The class for this channel. STANDARD for a channel with two pipelines or
   * SINGLE_PIPELINE for a channel with one pipeline.
   */
  inline ChannelClass GetChannelClass() const { return m_channelClass; }
  inline bool ChannelClassHasBeenSet() const { return m_channelClassHasBeenSet; }
  inline void SetChannelClass(ChannelClass value) {
    m_channelClassHasBeenSet = true;
    m_channelClass = value;
  }
  inline Channel& WithChannelClass(ChannelClass value) {
    SetChannelClass(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * A list of destinations of the channel. For UDP outputs, there is one
destination
   * per output. For other types (HLS, for example), there is
one destination per
   * packager.
   */
  inline const Aws::Vector<OutputDestination>& GetDestinations() const { return m_destinations; }
  inline bool DestinationsHasBeenSet() const { return m_destinationsHasBeenSet; }
  template <typename DestinationsT = Aws::Vector<OutputDestination>>
  void SetDestinations(DestinationsT&& value) {
    m_destinationsHasBeenSet = true;
    m_destinations = std::forward<DestinationsT>(value);
  }
  template <typename DestinationsT = Aws::Vector<OutputDestination>>
  Channel& WithDestinations(DestinationsT&& value) {
    SetDestinations(std::forward<DestinationsT>(value));
    return *this;
  }
  template <typename DestinationsT = OutputDestination>
  Channel& AddDestinations(DestinationsT&& value) {
    m_destinationsHasBeenSet = true;
    m_destinations.emplace_back(std::forward<DestinationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * The endpoints where outgoing connections initiate from
   */
  inline const Aws::Vector<ChannelEgressEndpoint>& GetEgressEndpoints() const { return m_egressEndpoints; }
  inline bool EgressEndpointsHasBeenSet() const { return m_egressEndpointsHasBeenSet; }
  template <typename EgressEndpointsT = Aws::Vector<ChannelEgressEndpoint>>
  void SetEgressEndpoints(EgressEndpointsT&& value) {
    m_egressEndpointsHasBeenSet = true;
    m_egressEndpoints = std::forward<EgressEndpointsT>(value);
  }
  template <typename EgressEndpointsT = Aws::Vector<ChannelEgressEndpoint>>
  Channel& WithEgressEndpoints(EgressEndpointsT&& value) {
    SetEgressEndpoints(std::forward<EgressEndpointsT>(value));
    return *this;
  }
  template <typename EgressEndpointsT = ChannelEgressEndpoint>
  Channel& AddEgressEndpoints(EgressEndpointsT&& value) {
    m_egressEndpointsHasBeenSet = true;
    m_egressEndpoints.emplace_back(std::forward<EgressEndpointsT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const EncoderSettings& GetEncoderSettings() const { return m_encoderSettings; }
  inline bool EncoderSettingsHasBeenSet() const { return m_encoderSettingsHasBeenSet; }
  template <typename EncoderSettingsT = EncoderSettings>
  void SetEncoderSettings(EncoderSettingsT&& value) {
    m_encoderSettingsHasBeenSet = true;
    m_encoderSettings = std::forward<EncoderSettingsT>(value);
  }
  template <typename EncoderSettingsT = EncoderSettings>
  Channel& WithEncoderSettings(EncoderSettingsT&& value) {
    SetEncoderSettings(std::forward<EncoderSettingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * The unique id of the channel.
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  Channel& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * List of input attachments for channel.
   */
  inline const Aws::Vector<InputAttachment>& GetInputAttachments() const { return m_inputAttachments; }
  inline bool InputAttachmentsHasBeenSet() const { return m_inputAttachmentsHasBeenSet; }
  template <typename InputAttachmentsT = Aws::Vector<InputAttachment>>
  void SetInputAttachments(InputAttachmentsT&& value) {
    m_inputAttachmentsHasBeenSet = true;
    m_inputAttachments = std::forward<InputAttachmentsT>(value);
  }
  template <typename InputAttachmentsT = Aws::Vector<InputAttachment>>
  Channel& WithInputAttachments(InputAttachmentsT&& value) {
    SetInputAttachments(std::forward<InputAttachmentsT>(value));
    return *this;
  }
  template <typename InputAttachmentsT = InputAttachment>
  Channel& AddInputAttachments(InputAttachmentsT&& value) {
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
  Channel& WithInputSpecification(InputSpecificationT&& value) {
    SetInputSpecification(std::forward<InputSpecificationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * The log level being written to CloudWatch Logs.
   */
  inline LogLevel GetLogLevel() const { return m_logLevel; }
  inline bool LogLevelHasBeenSet() const { return m_logLevelHasBeenSet; }
  inline void SetLogLevel(LogLevel value) {
    m_logLevelHasBeenSet = true;
    m_logLevel = value;
  }
  inline Channel& WithLogLevel(LogLevel value) {
    SetLogLevel(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * Maintenance settings for this channel.
   */
  inline const MaintenanceStatus& GetMaintenance() const { return m_maintenance; }
  inline bool MaintenanceHasBeenSet() const { return m_maintenanceHasBeenSet; }
  template <typename MaintenanceT = MaintenanceStatus>
  void SetMaintenance(MaintenanceT&& value) {
    m_maintenanceHasBeenSet = true;
    m_maintenance = std::forward<MaintenanceT>(value);
  }
  template <typename MaintenanceT = MaintenanceStatus>
  Channel& WithMaintenance(MaintenanceT&& value) {
    SetMaintenance(std::forward<MaintenanceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * The name of the channel. (user-mutable)
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  Channel& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * Runtime details for the pipelines of a running channel.
   */
  inline const Aws::Vector<PipelineDetail>& GetPipelineDetails() const { return m_pipelineDetails; }
  inline bool PipelineDetailsHasBeenSet() const { return m_pipelineDetailsHasBeenSet; }
  template <typename PipelineDetailsT = Aws::Vector<PipelineDetail>>
  void SetPipelineDetails(PipelineDetailsT&& value) {
    m_pipelineDetailsHasBeenSet = true;
    m_pipelineDetails = std::forward<PipelineDetailsT>(value);
  }
  template <typename PipelineDetailsT = Aws::Vector<PipelineDetail>>
  Channel& WithPipelineDetails(PipelineDetailsT&& value) {
    SetPipelineDetails(std::forward<PipelineDetailsT>(value));
    return *this;
  }
  template <typename PipelineDetailsT = PipelineDetail>
  Channel& AddPipelineDetails(PipelineDetailsT&& value) {
    m_pipelineDetailsHasBeenSet = true;
    m_pipelineDetails.emplace_back(std::forward<PipelineDetailsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * The number of currently healthy pipelines.
   */
  inline int GetPipelinesRunningCount() const { return m_pipelinesRunningCount; }
  inline bool PipelinesRunningCountHasBeenSet() const { return m_pipelinesRunningCountHasBeenSet; }
  inline void SetPipelinesRunningCount(int value) {
    m_pipelinesRunningCountHasBeenSet = true;
    m_pipelinesRunningCount = value;
  }
  inline Channel& WithPipelinesRunningCount(int value) {
    SetPipelinesRunningCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * The Amazon Resource Name (ARN) of the role assumed when running the Channel.
   */
  inline const Aws::String& GetRoleArn() const { return m_roleArn; }
  inline bool RoleArnHasBeenSet() const { return m_roleArnHasBeenSet; }
  template <typename RoleArnT = Aws::String>
  void SetRoleArn(RoleArnT&& value) {
    m_roleArnHasBeenSet = true;
    m_roleArn = std::forward<RoleArnT>(value);
  }
  template <typename RoleArnT = Aws::String>
  Channel& WithRoleArn(RoleArnT&& value) {
    SetRoleArn(std::forward<RoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline ChannelState GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  inline void SetState(ChannelState value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline Channel& WithState(ChannelState value) {
    SetState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * A collection of key-value pairs.
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  Channel& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  Channel& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * Settings for VPC output
   */
  inline const VpcOutputSettingsDescription& GetVpc() const { return m_vpc; }
  inline bool VpcHasBeenSet() const { return m_vpcHasBeenSet; }
  template <typename VpcT = VpcOutputSettingsDescription>
  void SetVpc(VpcT&& value) {
    m_vpcHasBeenSet = true;
    m_vpc = std::forward<VpcT>(value);
  }
  template <typename VpcT = VpcOutputSettingsDescription>
  Channel& WithVpc(VpcT&& value) {
    SetVpc(std::forward<VpcT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * Anywhere settings for this channel.
   */
  inline const DescribeAnywhereSettings& GetAnywhereSettings() const { return m_anywhereSettings; }
  inline bool AnywhereSettingsHasBeenSet() const { return m_anywhereSettingsHasBeenSet; }
  template <typename AnywhereSettingsT = DescribeAnywhereSettings>
  void SetAnywhereSettings(AnywhereSettingsT&& value) {
    m_anywhereSettingsHasBeenSet = true;
    m_anywhereSettings = std::forward<AnywhereSettingsT>(value);
  }
  template <typename AnywhereSettingsT = DescribeAnywhereSettings>
  Channel& WithAnywhereSettings(AnywhereSettingsT&& value) {
    SetAnywhereSettings(std::forward<AnywhereSettingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * Requested engine version for this channel.
   */
  inline const ChannelEngineVersionResponse& GetChannelEngineVersion() const { return m_channelEngineVersion; }
  inline bool ChannelEngineVersionHasBeenSet() const { return m_channelEngineVersionHasBeenSet; }
  template <typename ChannelEngineVersionT = ChannelEngineVersionResponse>
  void SetChannelEngineVersion(ChannelEngineVersionT&& value) {
    m_channelEngineVersionHasBeenSet = true;
    m_channelEngineVersion = std::forward<ChannelEngineVersionT>(value);
  }
  template <typename ChannelEngineVersionT = ChannelEngineVersionResponse>
  Channel& WithChannelEngineVersion(ChannelEngineVersionT&& value) {
    SetChannelEngineVersion(std::forward<ChannelEngineVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * Linked Channel Settings for this channel.
   */
  inline const DescribeLinkedChannelSettings& GetLinkedChannelSettings() const { return m_linkedChannelSettings; }
  inline bool LinkedChannelSettingsHasBeenSet() const { return m_linkedChannelSettingsHasBeenSet; }
  template <typename LinkedChannelSettingsT = DescribeLinkedChannelSettings>
  void SetLinkedChannelSettings(LinkedChannelSettingsT&& value) {
    m_linkedChannelSettingsHasBeenSet = true;
    m_linkedChannelSettings = std::forward<LinkedChannelSettingsT>(value);
  }
  template <typename LinkedChannelSettingsT = DescribeLinkedChannelSettings>
  Channel& WithLinkedChannelSettings(LinkedChannelSettingsT&& value) {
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
  Channel& WithChannelSecurityGroups(ChannelSecurityGroupsT&& value) {
    SetChannelSecurityGroups(std::forward<ChannelSecurityGroupsT>(value));
    return *this;
  }
  template <typename ChannelSecurityGroupsT = Aws::String>
  Channel& AddChannelSecurityGroups(ChannelSecurityGroupsT&& value) {
    m_channelSecurityGroupsHasBeenSet = true;
    m_channelSecurityGroups.emplace_back(std::forward<ChannelSecurityGroupsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * Include this setting to include Elemental Inference features in this channel.
   */
  inline const DescribeInferenceSettings& GetInferenceSettings() const { return m_inferenceSettings; }
  inline bool InferenceSettingsHasBeenSet() const { return m_inferenceSettingsHasBeenSet; }
  template <typename InferenceSettingsT = DescribeInferenceSettings>
  void SetInferenceSettings(InferenceSettingsT&& value) {
    m_inferenceSettingsHasBeenSet = true;
    m_inferenceSettings = std::forward<InferenceSettingsT>(value);
  }
  template <typename InferenceSettingsT = DescribeInferenceSettings>
  Channel& WithInferenceSettings(InferenceSettingsT&& value) {
    SetInferenceSettings(std::forward<InferenceSettingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * Specification of the JPEG XS (TR-07) input for this channel. This field is
   * present only on a channel that ingests JPEG XS video in an MPEG-2 transport
   * stream. Such a channel uses this specification instead of inputSpecification,
   * and every input attached to it is a MEDIACONNECT or MEDIACONNECT_ROUTER input.
   */
  inline const JpegXsInputSpecification& GetJpegXsInputSpecification() const { return m_jpegXsInputSpecification; }
  inline bool JpegXsInputSpecificationHasBeenSet() const { return m_jpegXsInputSpecificationHasBeenSet; }
  template <typename JpegXsInputSpecificationT = JpegXsInputSpecification>
  void SetJpegXsInputSpecification(JpegXsInputSpecificationT&& value) {
    m_jpegXsInputSpecificationHasBeenSet = true;
    m_jpegXsInputSpecification = std::forward<JpegXsInputSpecificationT>(value);
  }
  template <typename JpegXsInputSpecificationT = JpegXsInputSpecification>
  Channel& WithJpegXsInputSpecification(JpegXsInputSpecificationT&& value) {
    SetJpegXsInputSpecification(std::forward<JpegXsInputSpecificationT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_arn;

  CdiInputSpecification m_cdiInputSpecification;

  ChannelClass m_channelClass{ChannelClass::NOT_SET};

  Aws::Vector<OutputDestination> m_destinations;

  Aws::Vector<ChannelEgressEndpoint> m_egressEndpoints;

  EncoderSettings m_encoderSettings;

  Aws::String m_id;

  Aws::Vector<InputAttachment> m_inputAttachments;

  InputSpecification m_inputSpecification;

  LogLevel m_logLevel{LogLevel::NOT_SET};

  MaintenanceStatus m_maintenance;

  Aws::String m_name;

  Aws::Vector<PipelineDetail> m_pipelineDetails;

  int m_pipelinesRunningCount{0};

  Aws::String m_roleArn;

  ChannelState m_state{ChannelState::NOT_SET};

  Aws::Map<Aws::String, Aws::String> m_tags;

  VpcOutputSettingsDescription m_vpc;

  DescribeAnywhereSettings m_anywhereSettings;

  ChannelEngineVersionResponse m_channelEngineVersion;

  DescribeLinkedChannelSettings m_linkedChannelSettings;

  Aws::Vector<Aws::String> m_channelSecurityGroups;

  DescribeInferenceSettings m_inferenceSettings;

  JpegXsInputSpecification m_jpegXsInputSpecification;
  bool m_arnHasBeenSet = false;
  bool m_cdiInputSpecificationHasBeenSet = false;
  bool m_channelClassHasBeenSet = false;
  bool m_destinationsHasBeenSet = false;
  bool m_egressEndpointsHasBeenSet = false;
  bool m_encoderSettingsHasBeenSet = false;
  bool m_idHasBeenSet = false;
  bool m_inputAttachmentsHasBeenSet = false;
  bool m_inputSpecificationHasBeenSet = false;
  bool m_logLevelHasBeenSet = false;
  bool m_maintenanceHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_pipelineDetailsHasBeenSet = false;
  bool m_pipelinesRunningCountHasBeenSet = false;
  bool m_roleArnHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_vpcHasBeenSet = false;
  bool m_anywhereSettingsHasBeenSet = false;
  bool m_channelEngineVersionHasBeenSet = false;
  bool m_linkedChannelSettingsHasBeenSet = false;
  bool m_channelSecurityGroupsHasBeenSet = false;
  bool m_inferenceSettingsHasBeenSet = false;
  bool m_jpegXsInputSpecificationHasBeenSet = false;
};

}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
