/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/MultiAvailabilityZoneVolumeConfiguration.h>
#include <aws/ec2/model/OperatorResponse.h>
#include <aws/ec2/model/ResponseMetadata.h>
#include <aws/ec2/model/SSEType.h>
#include <aws/ec2/model/Tag.h>
#include <aws/ec2/model/TrimOnAttach.h>
#include <aws/ec2/model/VolumeAttachment.h>
#include <aws/ec2/model/VolumePlacementResponse.h>
#include <aws/ec2/model/VolumeState.h>
#include <aws/ec2/model/VolumeType.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace EC2 {
namespace Model {

/**
 * <p>Describes a volume.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/Volume">AWS API
 * Reference</a></p>
 */
class Volume {
 public:
  AWS_EC2_API Volume() = default;
  AWS_EC2_API Volume(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API Volume& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The ID of the Availability Zone for the volume.</p>
   */
  inline const Aws::String& GetAvailabilityZoneId() const { return m_availabilityZoneId; }
  inline bool AvailabilityZoneIdHasBeenSet() const { return m_availabilityZoneIdHasBeenSet; }
  template <typename AvailabilityZoneIdT = Aws::String>
  void SetAvailabilityZoneId(AvailabilityZoneIdT&& value) {
    m_availabilityZoneIdHasBeenSet = true;
    m_availabilityZoneId = std::forward<AvailabilityZoneIdT>(value);
  }
  template <typename AvailabilityZoneIdT = Aws::String>
  Volume& WithAvailabilityZoneId(AvailabilityZoneIdT&& value) {
    SetAvailabilityZoneId(std::forward<AvailabilityZoneIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the Outpost.</p>
   */
  inline const Aws::String& GetOutpostArn() const { return m_outpostArn; }
  inline bool OutpostArnHasBeenSet() const { return m_outpostArnHasBeenSet; }
  template <typename OutpostArnT = Aws::String>
  void SetOutpostArn(OutpostArnT&& value) {
    m_outpostArnHasBeenSet = true;
    m_outpostArn = std::forward<OutpostArnT>(value);
  }
  template <typename OutpostArnT = Aws::String>
  Volume& WithOutpostArn(OutpostArnT&& value) {
    SetOutpostArn(std::forward<OutpostArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the source volume from which the volume copy was created. Only for
   * volume copies.</p>
   */
  inline const Aws::String& GetSourceVolumeId() const { return m_sourceVolumeId; }
  inline bool SourceVolumeIdHasBeenSet() const { return m_sourceVolumeIdHasBeenSet; }
  template <typename SourceVolumeIdT = Aws::String>
  void SetSourceVolumeId(SourceVolumeIdT&& value) {
    m_sourceVolumeIdHasBeenSet = true;
    m_sourceVolumeId = std::forward<SourceVolumeIdT>(value);
  }
  template <typename SourceVolumeIdT = Aws::String>
  Volume& WithSourceVolumeId(SourceVolumeIdT&& value) {
    SetSourceVolumeId(std::forward<SourceVolumeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of I/O operations per second (IOPS). For <code>gp3</code>,
   * <code>gp3a</code>, <code>io1</code>, <code>io2</code>, and <code>io2a</code>
   * volumes, this represents the number of IOPS that are provisioned for the volume.
   * For <code>gp2</code> volumes, this represents the baseline performance of the
   * volume and the rate at which the volume accumulates I/O credits for
   * bursting.</p>
   */
  inline int GetIops() const { return m_iops; }
  inline bool IopsHasBeenSet() const { return m_iopsHasBeenSet; }
  inline void SetIops(int value) {
    m_iopsHasBeenSet = true;
    m_iops = value;
  }
  inline Volume& WithIops(int value) {
    SetIops(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Any tags assigned to the volume.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  Volume& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  Volume& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The volume type.</p>
   */
  inline VolumeType GetVolumeType() const { return m_volumeType; }
  inline bool VolumeTypeHasBeenSet() const { return m_volumeTypeHasBeenSet; }
  inline void SetVolumeType(VolumeType value) {
    m_volumeTypeHasBeenSet = true;
    m_volumeType = value;
  }
  inline Volume& WithVolumeType(VolumeType value) {
    SetVolumeType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   *  <p>This parameter is not returned by CreateVolume.</p>
   * <p>Indicates whether the volume was created using fast snapshot restore.</p>
   */
  inline bool GetFastRestored() const { return m_fastRestored; }
  inline bool FastRestoredHasBeenSet() const { return m_fastRestoredHasBeenSet; }
  inline void SetFastRestored(bool value) {
    m_fastRestoredHasBeenSet = true;
    m_fastRestored = value;
  }
  inline Volume& WithFastRestored(bool value) {
    SetFastRestored(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Indicates whether Amazon EBS Multi-Attach is enabled.</p>
   */
  inline bool GetMultiAttachEnabled() const { return m_multiAttachEnabled; }
  inline bool MultiAttachEnabledHasBeenSet() const { return m_multiAttachEnabledHasBeenSet; }
  inline void SetMultiAttachEnabled(bool value) {
    m_multiAttachEnabledHasBeenSet = true;
    m_multiAttachEnabled = value;
  }
  inline Volume& WithMultiAttachEnabled(bool value) {
    SetMultiAttachEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The throughput that the volume supports, in MiB/s.</p>
   */
  inline int GetThroughput() const { return m_throughput; }
  inline bool ThroughputHasBeenSet() const { return m_throughputHasBeenSet; }
  inline void SetThroughput(int value) {
    m_throughputHasBeenSet = true;
    m_throughput = value;
  }
  inline Volume& WithThroughput(int value) {
    SetThroughput(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   *  <p>This parameter is not returned by CreateVolume.</p>
   * <p>Reserved for future use.</p>
   */
  inline SSEType GetSseType() const { return m_sseType; }
  inline bool SseTypeHasBeenSet() const { return m_sseTypeHasBeenSet; }
  inline void SetSseType(SSEType value) {
    m_sseTypeHasBeenSet = true;
    m_sseType = value;
  }
  inline Volume& WithSseType(SSEType value) {
    SetSseType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The service provider that manages the volume.</p>
   */
  inline const OperatorResponse& GetOperator() const { return m_operator; }
  inline bool OperatorHasBeenSet() const { return m_operatorHasBeenSet; }
  template <typename OperatorT = OperatorResponse>
  void SetOperator(OperatorT&& value) {
    m_operatorHasBeenSet = true;
    m_operator = std::forward<OperatorT>(value);
  }
  template <typename OperatorT = OperatorResponse>
  Volume& WithOperator(OperatorT&& value) {
    SetOperator(std::forward<OperatorT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon EBS Provisioned Rate for Volume Initialization (volume
   * initialization rate) specified for the volume during creation, in MiB/s. If no
   * volume initialization rate was specified, the value is <code>null</code>.</p>
   */
  inline int GetVolumeInitializationRate() const { return m_volumeInitializationRate; }
  inline bool VolumeInitializationRateHasBeenSet() const { return m_volumeInitializationRateHasBeenSet; }
  inline void SetVolumeInitializationRate(int value) {
    m_volumeInitializationRateHasBeenSet = true;
    m_volumeInitializationRate = value;
  }
  inline Volume& WithVolumeInitializationRate(int value) {
    SetVolumeInitializationRate(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Reserved for future use.</p>
   */
  inline const VolumePlacementResponse& GetVolumePlacement() const { return m_volumePlacement; }
  inline bool VolumePlacementHasBeenSet() const { return m_volumePlacementHasBeenSet; }
  template <typename VolumePlacementT = VolumePlacementResponse>
  void SetVolumePlacement(VolumePlacementT&& value) {
    m_volumePlacementHasBeenSet = true;
    m_volumePlacement = std::forward<VolumePlacementT>(value);
  }
  template <typename VolumePlacementT = VolumePlacementResponse>
  Volume& WithVolumePlacement(VolumePlacementT&& value) {
    SetVolumePlacement(std::forward<VolumePlacementT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the volume.</p>
   */
  inline const Aws::String& GetVolumeArn() const { return m_volumeArn; }
  inline bool VolumeArnHasBeenSet() const { return m_volumeArnHasBeenSet; }
  template <typename VolumeArnT = Aws::String>
  void SetVolumeArn(VolumeArnT&& value) {
    m_volumeArnHasBeenSet = true;
    m_volumeArn = std::forward<VolumeArnT>(value);
  }
  template <typename VolumeArnT = Aws::String>
  Volume& WithVolumeArn(VolumeArnT&& value) {
    SetVolumeArn(std::forward<VolumeArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Amazon Web Services account that owns the volume.</p>
   */
  inline const Aws::String& GetOwnerId() const { return m_ownerId; }
  inline bool OwnerIdHasBeenSet() const { return m_ownerIdHasBeenSet; }
  template <typename OwnerIdT = Aws::String>
  void SetOwnerId(OwnerIdT&& value) {
    m_ownerIdHasBeenSet = true;
    m_ownerId = std::forward<OwnerIdT>(value);
  }
  template <typename OwnerIdT = Aws::String>
  Volume& WithOwnerId(OwnerIdT&& value) {
    SetOwnerId(std::forward<OwnerIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Multi-Availability Zone configuration of the volume. Returned only for
   * Multi-Availability Zone volumes.</p>
   */
  inline const MultiAvailabilityZoneVolumeConfiguration& GetMultiAvailabilityZoneConfiguration() const {
    return m_multiAvailabilityZoneConfiguration;
  }
  inline bool MultiAvailabilityZoneConfigurationHasBeenSet() const { return m_multiAvailabilityZoneConfigurationHasBeenSet; }
  template <typename MultiAvailabilityZoneConfigurationT = MultiAvailabilityZoneVolumeConfiguration>
  void SetMultiAvailabilityZoneConfiguration(MultiAvailabilityZoneConfigurationT&& value) {
    m_multiAvailabilityZoneConfigurationHasBeenSet = true;
    m_multiAvailabilityZoneConfiguration = std::forward<MultiAvailabilityZoneConfigurationT>(value);
  }
  template <typename MultiAvailabilityZoneConfigurationT = MultiAvailabilityZoneVolumeConfiguration>
  Volume& WithMultiAvailabilityZoneConfiguration(MultiAvailabilityZoneConfigurationT&& value) {
    SetMultiAvailabilityZoneConfiguration(std::forward<MultiAvailabilityZoneConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether the volume reports TRIM support to the operating system
   * when the volume is attached to an EC2 instance. Amazon EBS applies this intent
   * only when the volume attaches to an EC2 instance, and TRIM support on the volume
   * stays the same for the life of the attachment. To check whether an attached
   * volume is reporting TRIM support, use <code>TrimState</code> in the attachments
   * of the volume. Volumes created from a snapshot don't inherit the source volume's
   * setting. For more information, see <a
   * href="https://docs.aws.amazon.com/ebs/latest/userguide/ebs-trim.html">Amazon EBS
   * TRIM</a> in the <i>Amazon EBS User Guide</i>.</p> <p>Valid values:</p> <ul> <li>
   * <p> <code>enabled</code>: The volume reports TRIM support to the operating
   * system.</p> </li> <li> <p> <code>disabled</code>: The volume does not report
   * TRIM support to the operating system.</p> </li> </ul>
   */
  inline TrimOnAttach GetTrimOnAttach() const { return m_trimOnAttach; }
  inline bool TrimOnAttachHasBeenSet() const { return m_trimOnAttachHasBeenSet; }
  inline void SetTrimOnAttach(TrimOnAttach value) {
    m_trimOnAttachHasBeenSet = true;
    m_trimOnAttach = value;
  }
  inline Volume& WithTrimOnAttach(TrimOnAttach value) {
    SetTrimOnAttach(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the volume.</p>
   */
  inline const Aws::String& GetVolumeId() const { return m_volumeId; }
  inline bool VolumeIdHasBeenSet() const { return m_volumeIdHasBeenSet; }
  template <typename VolumeIdT = Aws::String>
  void SetVolumeId(VolumeIdT&& value) {
    m_volumeIdHasBeenSet = true;
    m_volumeId = std::forward<VolumeIdT>(value);
  }
  template <typename VolumeIdT = Aws::String>
  Volume& WithVolumeId(VolumeIdT&& value) {
    SetVolumeId(std::forward<VolumeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The size of the volume, in GiBs.</p>
   */
  inline int GetSize() const { return m_size; }
  inline bool SizeHasBeenSet() const { return m_sizeHasBeenSet; }
  inline void SetSize(int value) {
    m_sizeHasBeenSet = true;
    m_size = value;
  }
  inline Volume& WithSize(int value) {
    SetSize(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The snapshot from which the volume was created, if applicable.</p>
   */
  inline const Aws::String& GetSnapshotId() const { return m_snapshotId; }
  inline bool SnapshotIdHasBeenSet() const { return m_snapshotIdHasBeenSet; }
  template <typename SnapshotIdT = Aws::String>
  void SetSnapshotId(SnapshotIdT&& value) {
    m_snapshotIdHasBeenSet = true;
    m_snapshotId = std::forward<SnapshotIdT>(value);
  }
  template <typename SnapshotIdT = Aws::String>
  Volume& WithSnapshotId(SnapshotIdT&& value) {
    SetSnapshotId(std::forward<SnapshotIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Availability Zone for the volume.</p>
   */
  inline const Aws::String& GetAvailabilityZone() const { return m_availabilityZone; }
  inline bool AvailabilityZoneHasBeenSet() const { return m_availabilityZoneHasBeenSet; }
  template <typename AvailabilityZoneT = Aws::String>
  void SetAvailabilityZone(AvailabilityZoneT&& value) {
    m_availabilityZoneHasBeenSet = true;
    m_availabilityZone = std::forward<AvailabilityZoneT>(value);
  }
  template <typename AvailabilityZoneT = Aws::String>
  Volume& WithAvailabilityZone(AvailabilityZoneT&& value) {
    SetAvailabilityZone(std::forward<AvailabilityZoneT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The volume state.</p>
   */
  inline VolumeState GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  inline void SetState(VolumeState value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline Volume& WithState(VolumeState value) {
    SetState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time stamp when volume creation was initiated.</p>
   */
  inline const Aws::Utils::DateTime& GetCreateTime() const { return m_createTime; }
  inline bool CreateTimeHasBeenSet() const { return m_createTimeHasBeenSet; }
  template <typename CreateTimeT = Aws::Utils::DateTime>
  void SetCreateTime(CreateTimeT&& value) {
    m_createTimeHasBeenSet = true;
    m_createTime = std::forward<CreateTimeT>(value);
  }
  template <typename CreateTimeT = Aws::Utils::DateTime>
  Volume& WithCreateTime(CreateTimeT&& value) {
    SetCreateTime(std::forward<CreateTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   *  <p>This parameter is not returned by CreateVolume.</p>
   * <p>Information about the volume attachments.</p>
   */
  inline const Aws::Vector<VolumeAttachment>& GetAttachments() const { return m_attachments; }
  inline bool AttachmentsHasBeenSet() const { return m_attachmentsHasBeenSet; }
  template <typename AttachmentsT = Aws::Vector<VolumeAttachment>>
  void SetAttachments(AttachmentsT&& value) {
    m_attachmentsHasBeenSet = true;
    m_attachments = std::forward<AttachmentsT>(value);
  }
  template <typename AttachmentsT = Aws::Vector<VolumeAttachment>>
  Volume& WithAttachments(AttachmentsT&& value) {
    SetAttachments(std::forward<AttachmentsT>(value));
    return *this;
  }
  template <typename AttachmentsT = VolumeAttachment>
  Volume& AddAttachments(AttachmentsT&& value) {
    m_attachmentsHasBeenSet = true;
    m_attachments.emplace_back(std::forward<AttachmentsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Indicates whether the volume is encrypted.</p>
   */
  inline bool GetEncrypted() const { return m_encrypted; }
  inline bool EncryptedHasBeenSet() const { return m_encryptedHasBeenSet; }
  inline void SetEncrypted(bool value) {
    m_encryptedHasBeenSet = true;
    m_encrypted = value;
  }
  inline Volume& WithEncrypted(bool value) {
    SetEncrypted(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the KMS key that was used to protect the
   * volume encryption key for the volume.</p>
   */
  inline const Aws::String& GetKmsKeyId() const { return m_kmsKeyId; }
  inline bool KmsKeyIdHasBeenSet() const { return m_kmsKeyIdHasBeenSet; }
  template <typename KmsKeyIdT = Aws::String>
  void SetKmsKeyId(KmsKeyIdT&& value) {
    m_kmsKeyIdHasBeenSet = true;
    m_kmsKeyId = std::forward<KmsKeyIdT>(value);
  }
  template <typename KmsKeyIdT = Aws::String>
  Volume& WithKmsKeyId(KmsKeyIdT&& value) {
    SetKmsKeyId(std::forward<KmsKeyIdT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const ResponseMetadata& GetResponseMetadata() const { return m_responseMetadata; }
  template <typename ResponseMetadataT = ResponseMetadata>
  void SetResponseMetadata(ResponseMetadataT&& value) {
    m_responseMetadataHasBeenSet = true;
    m_responseMetadata = std::forward<ResponseMetadataT>(value);
  }
  template <typename ResponseMetadataT = ResponseMetadata>
  Volume& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_availabilityZoneId;

  Aws::String m_outpostArn;

  Aws::String m_sourceVolumeId;

  int m_iops{0};

  Aws::Vector<Tag> m_tags;

  VolumeType m_volumeType{VolumeType::NOT_SET};

  bool m_fastRestored{false};

  bool m_multiAttachEnabled{false};

  int m_throughput{0};

  SSEType m_sseType{SSEType::NOT_SET};

  OperatorResponse m_operator;

  int m_volumeInitializationRate{0};

  VolumePlacementResponse m_volumePlacement;

  Aws::String m_volumeArn;

  Aws::String m_ownerId;

  MultiAvailabilityZoneVolumeConfiguration m_multiAvailabilityZoneConfiguration;

  TrimOnAttach m_trimOnAttach{TrimOnAttach::NOT_SET};

  Aws::String m_volumeId;

  int m_size{0};

  Aws::String m_snapshotId;

  Aws::String m_availabilityZone;

  VolumeState m_state{VolumeState::NOT_SET};

  Aws::Utils::DateTime m_createTime{};

  Aws::Vector<VolumeAttachment> m_attachments;

  bool m_encrypted{false};

  Aws::String m_kmsKeyId;

  ResponseMetadata m_responseMetadata;
  bool m_availabilityZoneIdHasBeenSet = false;
  bool m_outpostArnHasBeenSet = false;
  bool m_sourceVolumeIdHasBeenSet = false;
  bool m_iopsHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_volumeTypeHasBeenSet = false;
  bool m_fastRestoredHasBeenSet = false;
  bool m_multiAttachEnabledHasBeenSet = false;
  bool m_throughputHasBeenSet = false;
  bool m_sseTypeHasBeenSet = false;
  bool m_operatorHasBeenSet = false;
  bool m_volumeInitializationRateHasBeenSet = false;
  bool m_volumePlacementHasBeenSet = false;
  bool m_volumeArnHasBeenSet = false;
  bool m_ownerIdHasBeenSet = false;
  bool m_multiAvailabilityZoneConfigurationHasBeenSet = false;
  bool m_trimOnAttachHasBeenSet = false;
  bool m_volumeIdHasBeenSet = false;
  bool m_sizeHasBeenSet = false;
  bool m_snapshotIdHasBeenSet = false;
  bool m_availabilityZoneHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_createTimeHasBeenSet = false;
  bool m_attachmentsHasBeenSet = false;
  bool m_encryptedHasBeenSet = false;
  bool m_kmsKeyIdHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = true;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
