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
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteTableAddressType.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteTableState.h>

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
 * <p>Describes a virtual edge network gateway route table.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/VirtualEdgeNetworkGatewayRouteTable">AWS
 * API Reference</a></p>
 */
class VirtualEdgeNetworkGatewayRouteTable {
 public:
  AWS_EC2_API VirtualEdgeNetworkGatewayRouteTable() = default;
  AWS_EC2_API VirtualEdgeNetworkGatewayRouteTable(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API VirtualEdgeNetworkGatewayRouteTable& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The ID of the route table.</p>
   */
  inline const Aws::String& GetVirtualEdgeNetworkGatewayRouteTableId() const { return m_virtualEdgeNetworkGatewayRouteTableId; }
  inline bool VirtualEdgeNetworkGatewayRouteTableIdHasBeenSet() const { return m_virtualEdgeNetworkGatewayRouteTableIdHasBeenSet; }
  template <typename VirtualEdgeNetworkGatewayRouteTableIdT = Aws::String>
  void SetVirtualEdgeNetworkGatewayRouteTableId(VirtualEdgeNetworkGatewayRouteTableIdT&& value) {
    m_virtualEdgeNetworkGatewayRouteTableIdHasBeenSet = true;
    m_virtualEdgeNetworkGatewayRouteTableId = std::forward<VirtualEdgeNetworkGatewayRouteTableIdT>(value);
  }
  template <typename VirtualEdgeNetworkGatewayRouteTableIdT = Aws::String>
  VirtualEdgeNetworkGatewayRouteTable& WithVirtualEdgeNetworkGatewayRouteTableId(VirtualEdgeNetworkGatewayRouteTableIdT&& value) {
    SetVirtualEdgeNetworkGatewayRouteTableId(std::forward<VirtualEdgeNetworkGatewayRouteTableIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the route table.</p>
   */
  inline const Aws::String& GetVirtualEdgeNetworkGatewayRouteTableArn() const { return m_virtualEdgeNetworkGatewayRouteTableArn; }
  inline bool VirtualEdgeNetworkGatewayRouteTableArnHasBeenSet() const { return m_virtualEdgeNetworkGatewayRouteTableArnHasBeenSet; }
  template <typename VirtualEdgeNetworkGatewayRouteTableArnT = Aws::String>
  void SetVirtualEdgeNetworkGatewayRouteTableArn(VirtualEdgeNetworkGatewayRouteTableArnT&& value) {
    m_virtualEdgeNetworkGatewayRouteTableArnHasBeenSet = true;
    m_virtualEdgeNetworkGatewayRouteTableArn = std::forward<VirtualEdgeNetworkGatewayRouteTableArnT>(value);
  }
  template <typename VirtualEdgeNetworkGatewayRouteTableArnT = Aws::String>
  VirtualEdgeNetworkGatewayRouteTable& WithVirtualEdgeNetworkGatewayRouteTableArn(VirtualEdgeNetworkGatewayRouteTableArnT&& value) {
    SetVirtualEdgeNetworkGatewayRouteTableArn(std::forward<VirtualEdgeNetworkGatewayRouteTableArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the virtual edge network gateway that contains the route table.</p>
   */
  inline const Aws::String& GetVirtualEdgeNetworkGatewayId() const { return m_virtualEdgeNetworkGatewayId; }
  inline bool VirtualEdgeNetworkGatewayIdHasBeenSet() const { return m_virtualEdgeNetworkGatewayIdHasBeenSet; }
  template <typename VirtualEdgeNetworkGatewayIdT = Aws::String>
  void SetVirtualEdgeNetworkGatewayId(VirtualEdgeNetworkGatewayIdT&& value) {
    m_virtualEdgeNetworkGatewayIdHasBeenSet = true;
    m_virtualEdgeNetworkGatewayId = std::forward<VirtualEdgeNetworkGatewayIdT>(value);
  }
  template <typename VirtualEdgeNetworkGatewayIdT = Aws::String>
  VirtualEdgeNetworkGatewayRouteTable& WithVirtualEdgeNetworkGatewayId(VirtualEdgeNetworkGatewayIdT&& value) {
    SetVirtualEdgeNetworkGatewayId(std::forward<VirtualEdgeNetworkGatewayIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Amazon Web Services account that owns the route table.</p>
   */
  inline const Aws::String& GetOwnerId() const { return m_ownerId; }
  inline bool OwnerIdHasBeenSet() const { return m_ownerIdHasBeenSet; }
  template <typename OwnerIdT = Aws::String>
  void SetOwnerId(OwnerIdT&& value) {
    m_ownerIdHasBeenSet = true;
    m_ownerId = std::forward<OwnerIdT>(value);
  }
  template <typename OwnerIdT = Aws::String>
  VirtualEdgeNetworkGatewayRouteTable& WithOwnerId(OwnerIdT&& value) {
    SetOwnerId(std::forward<OwnerIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The address family of the route table.</p>
   */
  inline VirtualEdgeNetworkGatewayRouteTableAddressType GetAddressType() const { return m_addressType; }
  inline bool AddressTypeHasBeenSet() const { return m_addressTypeHasBeenSet; }
  inline void SetAddressType(VirtualEdgeNetworkGatewayRouteTableAddressType value) {
    m_addressTypeHasBeenSet = true;
    m_addressType = value;
  }
  inline VirtualEdgeNetworkGatewayRouteTable& WithAddressType(VirtualEdgeNetworkGatewayRouteTableAddressType value) {
    SetAddressType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Availability Zone of the route table.</p>
   */
  inline const Aws::String& GetAvailabilityZoneId() const { return m_availabilityZoneId; }
  inline bool AvailabilityZoneIdHasBeenSet() const { return m_availabilityZoneIdHasBeenSet; }
  template <typename AvailabilityZoneIdT = Aws::String>
  void SetAvailabilityZoneId(AvailabilityZoneIdT&& value) {
    m_availabilityZoneIdHasBeenSet = true;
    m_availabilityZoneId = std::forward<AvailabilityZoneIdT>(value);
  }
  template <typename AvailabilityZoneIdT = Aws::String>
  VirtualEdgeNetworkGatewayRouteTable& WithAvailabilityZoneId(AvailabilityZoneIdT&& value) {
    SetAvailabilityZoneId(std::forward<AvailabilityZoneIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Availability Zone of the route table.</p>
   */
  inline const Aws::String& GetAvailabilityZone() const { return m_availabilityZone; }
  inline bool AvailabilityZoneHasBeenSet() const { return m_availabilityZoneHasBeenSet; }
  template <typename AvailabilityZoneT = Aws::String>
  void SetAvailabilityZone(AvailabilityZoneT&& value) {
    m_availabilityZoneHasBeenSet = true;
    m_availabilityZone = std::forward<AvailabilityZoneT>(value);
  }
  template <typename AvailabilityZoneT = Aws::String>
  VirtualEdgeNetworkGatewayRouteTable& WithAvailabilityZone(AvailabilityZoneT&& value) {
    SetAvailabilityZone(std::forward<AvailabilityZoneT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The state of the route table.</p>
   */
  inline VirtualEdgeNetworkGatewayRouteTableState GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  inline void SetState(VirtualEdgeNetworkGatewayRouteTableState value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline VirtualEdgeNetworkGatewayRouteTable& WithState(VirtualEdgeNetworkGatewayRouteTableState value) {
    SetState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason for the current state of the route table.</p>
   */
  inline const Aws::String& GetStateReason() const { return m_stateReason; }
  inline bool StateReasonHasBeenSet() const { return m_stateReasonHasBeenSet; }
  template <typename StateReasonT = Aws::String>
  void SetStateReason(StateReasonT&& value) {
    m_stateReasonHasBeenSet = true;
    m_stateReason = std::forward<StateReasonT>(value);
  }
  template <typename StateReasonT = Aws::String>
  VirtualEdgeNetworkGatewayRouteTable& WithStateReason(StateReasonT&& value) {
    SetStateReason(std::forward<StateReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags assigned to the route table.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  VirtualEdgeNetworkGatewayRouteTable& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  VirtualEdgeNetworkGatewayRouteTable& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_virtualEdgeNetworkGatewayRouteTableId;

  Aws::String m_virtualEdgeNetworkGatewayRouteTableArn;

  Aws::String m_virtualEdgeNetworkGatewayId;

  Aws::String m_ownerId;

  VirtualEdgeNetworkGatewayRouteTableAddressType m_addressType{VirtualEdgeNetworkGatewayRouteTableAddressType::NOT_SET};

  Aws::String m_availabilityZoneId;

  Aws::String m_availabilityZone;

  VirtualEdgeNetworkGatewayRouteTableState m_state{VirtualEdgeNetworkGatewayRouteTableState::NOT_SET};

  Aws::String m_stateReason;

  Aws::Vector<Tag> m_tags;
  bool m_virtualEdgeNetworkGatewayRouteTableIdHasBeenSet = false;
  bool m_virtualEdgeNetworkGatewayRouteTableArnHasBeenSet = false;
  bool m_virtualEdgeNetworkGatewayIdHasBeenSet = false;
  bool m_ownerIdHasBeenSet = false;
  bool m_addressTypeHasBeenSet = false;
  bool m_availabilityZoneIdHasBeenSet = false;
  bool m_availabilityZoneHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_stateReasonHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
