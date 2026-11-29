/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/Tag.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayState.h>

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
 * <p>Describes a virtual edge network gateway.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/VirtualEdgeNetworkGateway">AWS
 * API Reference</a></p>
 */
class VirtualEdgeNetworkGateway {
 public:
  AWS_EC2_API VirtualEdgeNetworkGateway() = default;
  AWS_EC2_API VirtualEdgeNetworkGateway(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API VirtualEdgeNetworkGateway& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The ID of the virtual edge network gateway.</p>
   */
  inline const Aws::String& GetVirtualEdgeNetworkGatewayId() const { return m_virtualEdgeNetworkGatewayId; }
  inline bool VirtualEdgeNetworkGatewayIdHasBeenSet() const { return m_virtualEdgeNetworkGatewayIdHasBeenSet; }
  template <typename VirtualEdgeNetworkGatewayIdT = Aws::String>
  void SetVirtualEdgeNetworkGatewayId(VirtualEdgeNetworkGatewayIdT&& value) {
    m_virtualEdgeNetworkGatewayIdHasBeenSet = true;
    m_virtualEdgeNetworkGatewayId = std::forward<VirtualEdgeNetworkGatewayIdT>(value);
  }
  template <typename VirtualEdgeNetworkGatewayIdT = Aws::String>
  VirtualEdgeNetworkGateway& WithVirtualEdgeNetworkGatewayId(VirtualEdgeNetworkGatewayIdT&& value) {
    SetVirtualEdgeNetworkGatewayId(std::forward<VirtualEdgeNetworkGatewayIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the virtual edge network gateway.</p>
   */
  inline const Aws::String& GetVirtualEdgeNetworkGatewayArn() const { return m_virtualEdgeNetworkGatewayArn; }
  inline bool VirtualEdgeNetworkGatewayArnHasBeenSet() const { return m_virtualEdgeNetworkGatewayArnHasBeenSet; }
  template <typename VirtualEdgeNetworkGatewayArnT = Aws::String>
  void SetVirtualEdgeNetworkGatewayArn(VirtualEdgeNetworkGatewayArnT&& value) {
    m_virtualEdgeNetworkGatewayArnHasBeenSet = true;
    m_virtualEdgeNetworkGatewayArn = std::forward<VirtualEdgeNetworkGatewayArnT>(value);
  }
  template <typename VirtualEdgeNetworkGatewayArnT = Aws::String>
  VirtualEdgeNetworkGateway& WithVirtualEdgeNetworkGatewayArn(VirtualEdgeNetworkGatewayArnT&& value) {
    SetVirtualEdgeNetworkGatewayArn(std::forward<VirtualEdgeNetworkGatewayArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Amazon Web Services account that owns the virtual edge network
   * gateway.</p>
   */
  inline const Aws::String& GetOwnerId() const { return m_ownerId; }
  inline bool OwnerIdHasBeenSet() const { return m_ownerIdHasBeenSet; }
  template <typename OwnerIdT = Aws::String>
  void SetOwnerId(OwnerIdT&& value) {
    m_ownerIdHasBeenSet = true;
    m_ownerId = std::forward<OwnerIdT>(value);
  }
  template <typename OwnerIdT = Aws::String>
  VirtualEdgeNetworkGateway& WithOwnerId(OwnerIdT&& value) {
    SetOwnerId(std::forward<OwnerIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the secondary network that contains the virtual edge network
   * gateway.</p>
   */
  inline const Aws::String& GetSecondaryNetworkId() const { return m_secondaryNetworkId; }
  inline bool SecondaryNetworkIdHasBeenSet() const { return m_secondaryNetworkIdHasBeenSet; }
  template <typename SecondaryNetworkIdT = Aws::String>
  void SetSecondaryNetworkId(SecondaryNetworkIdT&& value) {
    m_secondaryNetworkIdHasBeenSet = true;
    m_secondaryNetworkId = std::forward<SecondaryNetworkIdT>(value);
  }
  template <typename SecondaryNetworkIdT = Aws::String>
  VirtualEdgeNetworkGateway& WithSecondaryNetworkId(SecondaryNetworkIdT&& value) {
    SetSecondaryNetworkId(std::forward<SecondaryNetworkIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Availability Zone of the virtual edge network gateway.</p>
   */
  inline const Aws::String& GetAvailabilityZoneId() const { return m_availabilityZoneId; }
  inline bool AvailabilityZoneIdHasBeenSet() const { return m_availabilityZoneIdHasBeenSet; }
  template <typename AvailabilityZoneIdT = Aws::String>
  void SetAvailabilityZoneId(AvailabilityZoneIdT&& value) {
    m_availabilityZoneIdHasBeenSet = true;
    m_availabilityZoneId = std::forward<AvailabilityZoneIdT>(value);
  }
  template <typename AvailabilityZoneIdT = Aws::String>
  VirtualEdgeNetworkGateway& WithAvailabilityZoneId(AvailabilityZoneIdT&& value) {
    SetAvailabilityZoneId(std::forward<AvailabilityZoneIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Availability Zone of the virtual edge network gateway.</p>
   */
  inline const Aws::String& GetAvailabilityZone() const { return m_availabilityZone; }
  inline bool AvailabilityZoneHasBeenSet() const { return m_availabilityZoneHasBeenSet; }
  template <typename AvailabilityZoneT = Aws::String>
  void SetAvailabilityZone(AvailabilityZoneT&& value) {
    m_availabilityZoneHasBeenSet = true;
    m_availabilityZone = std::forward<AvailabilityZoneT>(value);
  }
  template <typename AvailabilityZoneT = Aws::String>
  VirtualEdgeNetworkGateway& WithAvailabilityZone(AvailabilityZoneT&& value) {
    SetAvailabilityZone(std::forward<AvailabilityZoneT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The state of the virtual edge network gateway.</p>
   */
  inline VirtualEdgeNetworkGatewayState GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  inline void SetState(VirtualEdgeNetworkGatewayState value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline VirtualEdgeNetworkGateway& WithState(VirtualEdgeNetworkGatewayState value) {
    SetState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason for the current state of the virtual edge network gateway.</p>
   */
  inline const Aws::String& GetStateReason() const { return m_stateReason; }
  inline bool StateReasonHasBeenSet() const { return m_stateReasonHasBeenSet; }
  template <typename StateReasonT = Aws::String>
  void SetStateReason(StateReasonT&& value) {
    m_stateReasonHasBeenSet = true;
    m_stateReason = std::forward<StateReasonT>(value);
  }
  template <typename StateReasonT = Aws::String>
  VirtualEdgeNetworkGateway& WithStateReason(StateReasonT&& value) {
    SetStateReason(std::forward<StateReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags assigned to the virtual edge network gateway.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  VirtualEdgeNetworkGateway& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  VirtualEdgeNetworkGateway& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_virtualEdgeNetworkGatewayId;

  Aws::String m_virtualEdgeNetworkGatewayArn;

  Aws::String m_ownerId;

  Aws::String m_secondaryNetworkId;

  Aws::String m_availabilityZoneId;

  Aws::String m_availabilityZone;

  VirtualEdgeNetworkGatewayState m_state{VirtualEdgeNetworkGatewayState::NOT_SET};

  Aws::String m_stateReason;

  Aws::Vector<Tag> m_tags;
  bool m_virtualEdgeNetworkGatewayIdHasBeenSet = false;
  bool m_virtualEdgeNetworkGatewayArnHasBeenSet = false;
  bool m_ownerIdHasBeenSet = false;
  bool m_secondaryNetworkIdHasBeenSet = false;
  bool m_availabilityZoneIdHasBeenSet = false;
  bool m_availabilityZoneHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_stateReasonHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
