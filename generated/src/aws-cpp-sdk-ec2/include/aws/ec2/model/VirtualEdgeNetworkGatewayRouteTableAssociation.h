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
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteTableAssociationBgpOptions.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteTableAssociationState.h>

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
 * <p>Describes an association between a virtual edge network gateway route table
 * and a secondary subnet.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/VirtualEdgeNetworkGatewayRouteTableAssociation">AWS
 * API Reference</a></p>
 */
class VirtualEdgeNetworkGatewayRouteTableAssociation {
 public:
  AWS_EC2_API VirtualEdgeNetworkGatewayRouteTableAssociation() = default;
  AWS_EC2_API VirtualEdgeNetworkGatewayRouteTableAssociation(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API VirtualEdgeNetworkGatewayRouteTableAssociation& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The ID of the association.</p>
   */
  inline const Aws::String& GetVirtualEdgeNetworkGatewayRouteTableAssociationId() const {
    return m_virtualEdgeNetworkGatewayRouteTableAssociationId;
  }
  inline bool VirtualEdgeNetworkGatewayRouteTableAssociationIdHasBeenSet() const {
    return m_virtualEdgeNetworkGatewayRouteTableAssociationIdHasBeenSet;
  }
  template <typename VirtualEdgeNetworkGatewayRouteTableAssociationIdT = Aws::String>
  void SetVirtualEdgeNetworkGatewayRouteTableAssociationId(VirtualEdgeNetworkGatewayRouteTableAssociationIdT&& value) {
    m_virtualEdgeNetworkGatewayRouteTableAssociationIdHasBeenSet = true;
    m_virtualEdgeNetworkGatewayRouteTableAssociationId = std::forward<VirtualEdgeNetworkGatewayRouteTableAssociationIdT>(value);
  }
  template <typename VirtualEdgeNetworkGatewayRouteTableAssociationIdT = Aws::String>
  VirtualEdgeNetworkGatewayRouteTableAssociation& WithVirtualEdgeNetworkGatewayRouteTableAssociationId(
      VirtualEdgeNetworkGatewayRouteTableAssociationIdT&& value) {
    SetVirtualEdgeNetworkGatewayRouteTableAssociationId(std::forward<VirtualEdgeNetworkGatewayRouteTableAssociationIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the association.</p>
   */
  inline const Aws::String& GetVirtualEdgeNetworkGatewayRouteTableAssociationArn() const {
    return m_virtualEdgeNetworkGatewayRouteTableAssociationArn;
  }
  inline bool VirtualEdgeNetworkGatewayRouteTableAssociationArnHasBeenSet() const {
    return m_virtualEdgeNetworkGatewayRouteTableAssociationArnHasBeenSet;
  }
  template <typename VirtualEdgeNetworkGatewayRouteTableAssociationArnT = Aws::String>
  void SetVirtualEdgeNetworkGatewayRouteTableAssociationArn(VirtualEdgeNetworkGatewayRouteTableAssociationArnT&& value) {
    m_virtualEdgeNetworkGatewayRouteTableAssociationArnHasBeenSet = true;
    m_virtualEdgeNetworkGatewayRouteTableAssociationArn = std::forward<VirtualEdgeNetworkGatewayRouteTableAssociationArnT>(value);
  }
  template <typename VirtualEdgeNetworkGatewayRouteTableAssociationArnT = Aws::String>
  VirtualEdgeNetworkGatewayRouteTableAssociation& WithVirtualEdgeNetworkGatewayRouteTableAssociationArn(
      VirtualEdgeNetworkGatewayRouteTableAssociationArnT&& value) {
    SetVirtualEdgeNetworkGatewayRouteTableAssociationArn(std::forward<VirtualEdgeNetworkGatewayRouteTableAssociationArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the virtual edge network gateway route table.</p>
   */
  inline const Aws::String& GetVirtualEdgeNetworkGatewayRouteTableId() const { return m_virtualEdgeNetworkGatewayRouteTableId; }
  inline bool VirtualEdgeNetworkGatewayRouteTableIdHasBeenSet() const { return m_virtualEdgeNetworkGatewayRouteTableIdHasBeenSet; }
  template <typename VirtualEdgeNetworkGatewayRouteTableIdT = Aws::String>
  void SetVirtualEdgeNetworkGatewayRouteTableId(VirtualEdgeNetworkGatewayRouteTableIdT&& value) {
    m_virtualEdgeNetworkGatewayRouteTableIdHasBeenSet = true;
    m_virtualEdgeNetworkGatewayRouteTableId = std::forward<VirtualEdgeNetworkGatewayRouteTableIdT>(value);
  }
  template <typename VirtualEdgeNetworkGatewayRouteTableIdT = Aws::String>
  VirtualEdgeNetworkGatewayRouteTableAssociation& WithVirtualEdgeNetworkGatewayRouteTableId(
      VirtualEdgeNetworkGatewayRouteTableIdT&& value) {
    SetVirtualEdgeNetworkGatewayRouteTableId(std::forward<VirtualEdgeNetworkGatewayRouteTableIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the secondary subnet.</p>
   */
  inline const Aws::String& GetSecondarySubnetId() const { return m_secondarySubnetId; }
  inline bool SecondarySubnetIdHasBeenSet() const { return m_secondarySubnetIdHasBeenSet; }
  template <typename SecondarySubnetIdT = Aws::String>
  void SetSecondarySubnetId(SecondarySubnetIdT&& value) {
    m_secondarySubnetIdHasBeenSet = true;
    m_secondarySubnetId = std::forward<SecondarySubnetIdT>(value);
  }
  template <typename SecondarySubnetIdT = Aws::String>
  VirtualEdgeNetworkGatewayRouteTableAssociation& WithSecondarySubnetId(SecondarySubnetIdT&& value) {
    SetSecondarySubnetId(std::forward<SecondarySubnetIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Amazon Web Services account that owns the association.</p>
   */
  inline const Aws::String& GetOwnerId() const { return m_ownerId; }
  inline bool OwnerIdHasBeenSet() const { return m_ownerIdHasBeenSet; }
  template <typename OwnerIdT = Aws::String>
  void SetOwnerId(OwnerIdT&& value) {
    m_ownerIdHasBeenSet = true;
    m_ownerId = std::forward<OwnerIdT>(value);
  }
  template <typename OwnerIdT = Aws::String>
  VirtualEdgeNetworkGatewayRouteTableAssociation& WithOwnerId(OwnerIdT&& value) {
    SetOwnerId(std::forward<OwnerIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Availability Zone of the association.</p>
   */
  inline const Aws::String& GetAvailabilityZoneId() const { return m_availabilityZoneId; }
  inline bool AvailabilityZoneIdHasBeenSet() const { return m_availabilityZoneIdHasBeenSet; }
  template <typename AvailabilityZoneIdT = Aws::String>
  void SetAvailabilityZoneId(AvailabilityZoneIdT&& value) {
    m_availabilityZoneIdHasBeenSet = true;
    m_availabilityZoneId = std::forward<AvailabilityZoneIdT>(value);
  }
  template <typename AvailabilityZoneIdT = Aws::String>
  VirtualEdgeNetworkGatewayRouteTableAssociation& WithAvailabilityZoneId(AvailabilityZoneIdT&& value) {
    SetAvailabilityZoneId(std::forward<AvailabilityZoneIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Availability Zone of the association.</p>
   */
  inline const Aws::String& GetAvailabilityZone() const { return m_availabilityZone; }
  inline bool AvailabilityZoneHasBeenSet() const { return m_availabilityZoneHasBeenSet; }
  template <typename AvailabilityZoneT = Aws::String>
  void SetAvailabilityZone(AvailabilityZoneT&& value) {
    m_availabilityZoneHasBeenSet = true;
    m_availabilityZone = std::forward<AvailabilityZoneT>(value);
  }
  template <typename AvailabilityZoneT = Aws::String>
  VirtualEdgeNetworkGatewayRouteTableAssociation& WithAvailabilityZone(AvailabilityZoneT&& value) {
    SetAvailabilityZone(std::forward<AvailabilityZoneT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The BGP options for routes advertised by route server peers in the secondary
   * subnet.</p>
   */
  inline const VirtualEdgeNetworkGatewayRouteTableAssociationBgpOptions& GetBgpOptions() const { return m_bgpOptions; }
  inline bool BgpOptionsHasBeenSet() const { return m_bgpOptionsHasBeenSet; }
  template <typename BgpOptionsT = VirtualEdgeNetworkGatewayRouteTableAssociationBgpOptions>
  void SetBgpOptions(BgpOptionsT&& value) {
    m_bgpOptionsHasBeenSet = true;
    m_bgpOptions = std::forward<BgpOptionsT>(value);
  }
  template <typename BgpOptionsT = VirtualEdgeNetworkGatewayRouteTableAssociationBgpOptions>
  VirtualEdgeNetworkGatewayRouteTableAssociation& WithBgpOptions(BgpOptionsT&& value) {
    SetBgpOptions(std::forward<BgpOptionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The state of the association.</p>
   */
  inline VirtualEdgeNetworkGatewayRouteTableAssociationState GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  inline void SetState(VirtualEdgeNetworkGatewayRouteTableAssociationState value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline VirtualEdgeNetworkGatewayRouteTableAssociation& WithState(VirtualEdgeNetworkGatewayRouteTableAssociationState value) {
    SetState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason for the current state of the association.</p>
   */
  inline const Aws::String& GetStateReason() const { return m_stateReason; }
  inline bool StateReasonHasBeenSet() const { return m_stateReasonHasBeenSet; }
  template <typename StateReasonT = Aws::String>
  void SetStateReason(StateReasonT&& value) {
    m_stateReasonHasBeenSet = true;
    m_stateReason = std::forward<StateReasonT>(value);
  }
  template <typename StateReasonT = Aws::String>
  VirtualEdgeNetworkGatewayRouteTableAssociation& WithStateReason(StateReasonT&& value) {
    SetStateReason(std::forward<StateReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags assigned to the association.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  VirtualEdgeNetworkGatewayRouteTableAssociation& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  VirtualEdgeNetworkGatewayRouteTableAssociation& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_virtualEdgeNetworkGatewayRouteTableAssociationId;

  Aws::String m_virtualEdgeNetworkGatewayRouteTableAssociationArn;

  Aws::String m_virtualEdgeNetworkGatewayRouteTableId;

  Aws::String m_secondarySubnetId;

  Aws::String m_ownerId;

  Aws::String m_availabilityZoneId;

  Aws::String m_availabilityZone;

  VirtualEdgeNetworkGatewayRouteTableAssociationBgpOptions m_bgpOptions;

  VirtualEdgeNetworkGatewayRouteTableAssociationState m_state{VirtualEdgeNetworkGatewayRouteTableAssociationState::NOT_SET};

  Aws::String m_stateReason;

  Aws::Vector<Tag> m_tags;
  bool m_virtualEdgeNetworkGatewayRouteTableAssociationIdHasBeenSet = false;
  bool m_virtualEdgeNetworkGatewayRouteTableAssociationArnHasBeenSet = false;
  bool m_virtualEdgeNetworkGatewayRouteTableIdHasBeenSet = false;
  bool m_secondarySubnetIdHasBeenSet = false;
  bool m_ownerIdHasBeenSet = false;
  bool m_availabilityZoneIdHasBeenSet = false;
  bool m_availabilityZoneHasBeenSet = false;
  bool m_bgpOptionsHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_stateReasonHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
