/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/AttachmentStatus.h>
#include <aws/ec2/model/MultiAvailabilityZoneVolumeConfiguration.h>
#include <aws/ec2/model/OperatorResponse.h>
#include <aws/ec2/model/TrimState.h>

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
 * <p>Describes a parameter used to set up an EBS volume in a block device
 * mapping.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/EbsInstanceBlockDevice">AWS
 * API Reference</a></p>
 */
class EbsInstanceBlockDevice {
 public:
  AWS_EC2_API EbsInstanceBlockDevice() = default;
  AWS_EC2_API EbsInstanceBlockDevice(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API EbsInstanceBlockDevice& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The time stamp when the attachment initiated.</p>
   */
  inline const Aws::Utils::DateTime& GetAttachTime() const { return m_attachTime; }
  inline bool AttachTimeHasBeenSet() const { return m_attachTimeHasBeenSet; }
  template <typename AttachTimeT = Aws::Utils::DateTime>
  void SetAttachTime(AttachTimeT&& value) {
    m_attachTimeHasBeenSet = true;
    m_attachTime = std::forward<AttachTimeT>(value);
  }
  template <typename AttachTimeT = Aws::Utils::DateTime>
  EbsInstanceBlockDevice& WithAttachTime(AttachTimeT&& value) {
    SetAttachTime(std::forward<AttachTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Indicates whether the volume is deleted on instance termination.</p>
   */
  inline bool GetDeleteOnTermination() const { return m_deleteOnTermination; }
  inline bool DeleteOnTerminationHasBeenSet() const { return m_deleteOnTerminationHasBeenSet; }
  inline void SetDeleteOnTermination(bool value) {
    m_deleteOnTerminationHasBeenSet = true;
    m_deleteOnTermination = value;
  }
  inline EbsInstanceBlockDevice& WithDeleteOnTermination(bool value) {
    SetDeleteOnTermination(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The attachment state.</p>
   */
  inline AttachmentStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(AttachmentStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline EbsInstanceBlockDevice& WithStatus(AttachmentStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the EBS volume.</p>
   */
  inline const Aws::String& GetVolumeId() const { return m_volumeId; }
  inline bool VolumeIdHasBeenSet() const { return m_volumeIdHasBeenSet; }
  template <typename VolumeIdT = Aws::String>
  void SetVolumeId(VolumeIdT&& value) {
    m_volumeIdHasBeenSet = true;
    m_volumeId = std::forward<VolumeIdT>(value);
  }
  template <typename VolumeIdT = Aws::String>
  EbsInstanceBlockDevice& WithVolumeId(VolumeIdT&& value) {
    SetVolumeId(std::forward<VolumeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the Amazon Web Services-managed resource to which the volume is
   * attached.</p>
   */
  inline const Aws::String& GetAssociatedResource() const { return m_associatedResource; }
  inline bool AssociatedResourceHasBeenSet() const { return m_associatedResourceHasBeenSet; }
  template <typename AssociatedResourceT = Aws::String>
  void SetAssociatedResource(AssociatedResourceT&& value) {
    m_associatedResourceHasBeenSet = true;
    m_associatedResource = std::forward<AssociatedResourceT>(value);
  }
  template <typename AssociatedResourceT = Aws::String>
  EbsInstanceBlockDevice& WithAssociatedResource(AssociatedResourceT&& value) {
    SetAssociatedResource(std::forward<AssociatedResourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Amazon Web Services account that owns the volume.</p> <p>This
   * parameter is returned only for volumes that are attached to Amazon Web
   * Services-managed resources.</p>
   */
  inline const Aws::String& GetVolumeOwnerId() const { return m_volumeOwnerId; }
  inline bool VolumeOwnerIdHasBeenSet() const { return m_volumeOwnerIdHasBeenSet; }
  template <typename VolumeOwnerIdT = Aws::String>
  void SetVolumeOwnerId(VolumeOwnerIdT&& value) {
    m_volumeOwnerIdHasBeenSet = true;
    m_volumeOwnerId = std::forward<VolumeOwnerIdT>(value);
  }
  template <typename VolumeOwnerIdT = Aws::String>
  EbsInstanceBlockDevice& WithVolumeOwnerId(VolumeOwnerIdT&& value) {
    SetVolumeOwnerId(std::forward<VolumeOwnerIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The service provider that manages the EBS volume.</p>
   */
  inline const OperatorResponse& GetOperator() const { return m_operator; }
  inline bool OperatorHasBeenSet() const { return m_operatorHasBeenSet; }
  template <typename OperatorT = OperatorResponse>
  void SetOperator(OperatorT&& value) {
    m_operatorHasBeenSet = true;
    m_operator = std::forward<OperatorT>(value);
  }
  template <typename OperatorT = OperatorResponse>
  EbsInstanceBlockDevice& WithOperator(OperatorT&& value) {
    SetOperator(std::forward<OperatorT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The index of the EBS card. Some instance types support multiple EBS cards.
   * The default EBS card index is 0.</p>
   */
  inline int GetEbsCardIndex() const { return m_ebsCardIndex; }
  inline bool EbsCardIndexHasBeenSet() const { return m_ebsCardIndexHasBeenSet; }
  inline void SetEbsCardIndex(int value) {
    m_ebsCardIndexHasBeenSet = true;
    m_ebsCardIndex = value;
  }
  inline EbsInstanceBlockDevice& WithEbsCardIndex(int value) {
    SetEbsCardIndex(value);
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
  EbsInstanceBlockDevice& WithMultiAvailabilityZoneConfiguration(MultiAvailabilityZoneConfigurationT&& value) {
    SetMultiAvailabilityZoneConfiguration(std::forward<MultiAvailabilityZoneConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A read-only value that indicates whether the volume is reporting TRIM support
   * to the operating system for this attachment. Amazon EBS sets this value from the
   * volume's <code>TrimOnAttach</code> setting when the volume attaches, and the
   * value doesn't change for the life of the attachment. You can't set
   * <code>TrimState</code> directly. To change it, modify <code>TrimOnAttach</code>,
   * then detach and reattach the volume. For volumes with Multi-Attach enabled, each
   * attachment has its own <code>TrimState</code>. This value isn't returned for
   * unattached volumes.</p> <p>Valid values:</p> <ul> <li> <p> <code>enabled</code>:
   * The volume reports TRIM support to the operating system.</p> </li> <li> <p>
   * <code>disabled</code>: The volume does not report TRIM support to the operating
   * system.</p> </li> </ul>
   */
  inline TrimState GetTrimState() const { return m_trimState; }
  inline bool TrimStateHasBeenSet() const { return m_trimStateHasBeenSet; }
  inline void SetTrimState(TrimState value) {
    m_trimStateHasBeenSet = true;
    m_trimState = value;
  }
  inline EbsInstanceBlockDevice& WithTrimState(TrimState value) {
    SetTrimState(value);
    return *this;
  }
  ///@}
 private:
  Aws::Utils::DateTime m_attachTime{};

  bool m_deleteOnTermination{false};

  AttachmentStatus m_status{AttachmentStatus::NOT_SET};

  Aws::String m_volumeId;

  Aws::String m_associatedResource;

  Aws::String m_volumeOwnerId;

  OperatorResponse m_operator;

  int m_ebsCardIndex{0};

  MultiAvailabilityZoneVolumeConfiguration m_multiAvailabilityZoneConfiguration;

  TrimState m_trimState{TrimState::NOT_SET};
  bool m_attachTimeHasBeenSet = false;
  bool m_deleteOnTerminationHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_volumeIdHasBeenSet = false;
  bool m_associatedResourceHasBeenSet = false;
  bool m_volumeOwnerIdHasBeenSet = false;
  bool m_operatorHasBeenSet = false;
  bool m_ebsCardIndexHasBeenSet = false;
  bool m_multiAvailabilityZoneConfigurationHasBeenSet = false;
  bool m_trimStateHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
