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
#include <aws/ec2/model/VirtualEdgeNetworkRouteServerPeerBgpOptions.h>
#include <aws/ec2/model/VirtualEdgeNetworkRouteServerPeerEndpoint.h>
#include <aws/ec2/model/VirtualEdgeNetworkRouteServerPeerState.h>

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
 * <p>Describes a virtual edge network route server peer. Routes that your
 * instances advertise over its BGP sessions are added to the routing information
 * base (RIB) of the associated gateway route table.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/VirtualEdgeNetworkRouteServerPeer">AWS
 * API Reference</a></p>
 */
class VirtualEdgeNetworkRouteServerPeer {
 public:
  AWS_EC2_API VirtualEdgeNetworkRouteServerPeer() = default;
  AWS_EC2_API VirtualEdgeNetworkRouteServerPeer(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API VirtualEdgeNetworkRouteServerPeer& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The ID of the route server peer.</p>
   */
  inline const Aws::String& GetVirtualEdgeNetworkRouteServerPeerId() const { return m_virtualEdgeNetworkRouteServerPeerId; }
  inline bool VirtualEdgeNetworkRouteServerPeerIdHasBeenSet() const { return m_virtualEdgeNetworkRouteServerPeerIdHasBeenSet; }
  template <typename VirtualEdgeNetworkRouteServerPeerIdT = Aws::String>
  void SetVirtualEdgeNetworkRouteServerPeerId(VirtualEdgeNetworkRouteServerPeerIdT&& value) {
    m_virtualEdgeNetworkRouteServerPeerIdHasBeenSet = true;
    m_virtualEdgeNetworkRouteServerPeerId = std::forward<VirtualEdgeNetworkRouteServerPeerIdT>(value);
  }
  template <typename VirtualEdgeNetworkRouteServerPeerIdT = Aws::String>
  VirtualEdgeNetworkRouteServerPeer& WithVirtualEdgeNetworkRouteServerPeerId(VirtualEdgeNetworkRouteServerPeerIdT&& value) {
    SetVirtualEdgeNetworkRouteServerPeerId(std::forward<VirtualEdgeNetworkRouteServerPeerIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the route server peer.</p>
   */
  inline const Aws::String& GetVirtualEdgeNetworkRouteServerPeerArn() const { return m_virtualEdgeNetworkRouteServerPeerArn; }
  inline bool VirtualEdgeNetworkRouteServerPeerArnHasBeenSet() const { return m_virtualEdgeNetworkRouteServerPeerArnHasBeenSet; }
  template <typename VirtualEdgeNetworkRouteServerPeerArnT = Aws::String>
  void SetVirtualEdgeNetworkRouteServerPeerArn(VirtualEdgeNetworkRouteServerPeerArnT&& value) {
    m_virtualEdgeNetworkRouteServerPeerArnHasBeenSet = true;
    m_virtualEdgeNetworkRouteServerPeerArn = std::forward<VirtualEdgeNetworkRouteServerPeerArnT>(value);
  }
  template <typename VirtualEdgeNetworkRouteServerPeerArnT = Aws::String>
  VirtualEdgeNetworkRouteServerPeer& WithVirtualEdgeNetworkRouteServerPeerArn(VirtualEdgeNetworkRouteServerPeerArnT&& value) {
    SetVirtualEdgeNetworkRouteServerPeerArn(std::forward<VirtualEdgeNetworkRouteServerPeerArnT>(value));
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
  VirtualEdgeNetworkRouteServerPeer& WithSecondarySubnetId(SecondarySubnetIdT&& value) {
    SetSecondarySubnetId(std::forward<SecondarySubnetIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Amazon Web Services account that owns the route server
   * peer.</p>
   */
  inline const Aws::String& GetOwnerId() const { return m_ownerId; }
  inline bool OwnerIdHasBeenSet() const { return m_ownerIdHasBeenSet; }
  template <typename OwnerIdT = Aws::String>
  void SetOwnerId(OwnerIdT&& value) {
    m_ownerIdHasBeenSet = true;
    m_ownerId = std::forward<OwnerIdT>(value);
  }
  template <typename OwnerIdT = Aws::String>
  VirtualEdgeNetworkRouteServerPeer& WithOwnerId(OwnerIdT&& value) {
    SetOwnerId(std::forward<OwnerIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Availability Zone of the route server peer.</p>
   */
  inline const Aws::String& GetAvailabilityZoneId() const { return m_availabilityZoneId; }
  inline bool AvailabilityZoneIdHasBeenSet() const { return m_availabilityZoneIdHasBeenSet; }
  template <typename AvailabilityZoneIdT = Aws::String>
  void SetAvailabilityZoneId(AvailabilityZoneIdT&& value) {
    m_availabilityZoneIdHasBeenSet = true;
    m_availabilityZoneId = std::forward<AvailabilityZoneIdT>(value);
  }
  template <typename AvailabilityZoneIdT = Aws::String>
  VirtualEdgeNetworkRouteServerPeer& WithAvailabilityZoneId(AvailabilityZoneIdT&& value) {
    SetAvailabilityZoneId(std::forward<AvailabilityZoneIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Availability Zone of the route server peer.</p>
   */
  inline const Aws::String& GetAvailabilityZone() const { return m_availabilityZone; }
  inline bool AvailabilityZoneHasBeenSet() const { return m_availabilityZoneHasBeenSet; }
  template <typename AvailabilityZoneT = Aws::String>
  void SetAvailabilityZone(AvailabilityZoneT&& value) {
    m_availabilityZoneHasBeenSet = true;
    m_availabilityZone = std::forward<AvailabilityZoneT>(value);
  }
  template <typename AvailabilityZoneT = Aws::String>
  VirtualEdgeNetworkRouteServerPeer& WithAvailabilityZone(AvailabilityZoneT&& value) {
    SetAvailabilityZone(std::forward<AvailabilityZoneT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The autonomous system number (ASN) for the Amazon side of the BGP
   * session.</p>
   */
  inline long long GetAmazonSideAsn() const { return m_amazonSideAsn; }
  inline bool AmazonSideAsnHasBeenSet() const { return m_amazonSideAsnHasBeenSet; }
  inline void SetAmazonSideAsn(long long value) {
    m_amazonSideAsnHasBeenSet = true;
    m_amazonSideAsn = value;
  }
  inline VirtualEdgeNetworkRouteServerPeer& WithAmazonSideAsn(long long value) {
    SetAmazonSideAsn(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IPv4 CIDR block of the instance IP addresses that are authorized to
   * establish BGP sessions with the route server endpoint.</p>
   */
  inline const Aws::String& GetIpv4PeerAddressRange() const { return m_ipv4PeerAddressRange; }
  inline bool Ipv4PeerAddressRangeHasBeenSet() const { return m_ipv4PeerAddressRangeHasBeenSet; }
  template <typename Ipv4PeerAddressRangeT = Aws::String>
  void SetIpv4PeerAddressRange(Ipv4PeerAddressRangeT&& value) {
    m_ipv4PeerAddressRangeHasBeenSet = true;
    m_ipv4PeerAddressRange = std::forward<Ipv4PeerAddressRangeT>(value);
  }
  template <typename Ipv4PeerAddressRangeT = Aws::String>
  VirtualEdgeNetworkRouteServerPeer& WithIpv4PeerAddressRange(Ipv4PeerAddressRangeT&& value) {
    SetIpv4PeerAddressRange(std::forward<Ipv4PeerAddressRangeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IPv6 CIDR block of the instance IP addresses that are authorized to
   * establish BGP sessions with the route server endpoint.</p>
   */
  inline const Aws::String& GetIpv6PeerAddressRange() const { return m_ipv6PeerAddressRange; }
  inline bool Ipv6PeerAddressRangeHasBeenSet() const { return m_ipv6PeerAddressRangeHasBeenSet; }
  template <typename Ipv6PeerAddressRangeT = Aws::String>
  void SetIpv6PeerAddressRange(Ipv6PeerAddressRangeT&& value) {
    m_ipv6PeerAddressRangeHasBeenSet = true;
    m_ipv6PeerAddressRange = std::forward<Ipv6PeerAddressRangeT>(value);
  }
  template <typename Ipv6PeerAddressRangeT = Aws::String>
  VirtualEdgeNetworkRouteServerPeer& WithIpv6PeerAddressRange(Ipv6PeerAddressRangeT&& value) {
    SetIpv6PeerAddressRange(std::forward<Ipv6PeerAddressRangeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The BGP options for the route server peer.</p>
   */
  inline const VirtualEdgeNetworkRouteServerPeerBgpOptions& GetBgpOptions() const { return m_bgpOptions; }
  inline bool BgpOptionsHasBeenSet() const { return m_bgpOptionsHasBeenSet; }
  template <typename BgpOptionsT = VirtualEdgeNetworkRouteServerPeerBgpOptions>
  void SetBgpOptions(BgpOptionsT&& value) {
    m_bgpOptionsHasBeenSet = true;
    m_bgpOptions = std::forward<BgpOptionsT>(value);
  }
  template <typename BgpOptionsT = VirtualEdgeNetworkRouteServerPeerBgpOptions>
  VirtualEdgeNetworkRouteServerPeer& WithBgpOptions(BgpOptionsT&& value) {
    SetBgpOptions(std::forward<BgpOptionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The state of the route server peer.</p>
   */
  inline VirtualEdgeNetworkRouteServerPeerState GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  inline void SetState(VirtualEdgeNetworkRouteServerPeerState value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline VirtualEdgeNetworkRouteServerPeer& WithState(VirtualEdgeNetworkRouteServerPeerState value) {
    SetState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason for the current state of the route server peer.</p>
   */
  inline const Aws::String& GetStateReason() const { return m_stateReason; }
  inline bool StateReasonHasBeenSet() const { return m_stateReasonHasBeenSet; }
  template <typename StateReasonT = Aws::String>
  void SetStateReason(StateReasonT&& value) {
    m_stateReasonHasBeenSet = true;
    m_stateReason = std::forward<StateReasonT>(value);
  }
  template <typename StateReasonT = Aws::String>
  VirtualEdgeNetworkRouteServerPeer& WithStateReason(StateReasonT&& value) {
    SetStateReason(std::forward<StateReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags assigned to the route server peer.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  VirtualEdgeNetworkRouteServerPeer& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  VirtualEdgeNetworkRouteServerPeer& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The route server endpoint that the route server peer connects to.</p>
   */
  inline VirtualEdgeNetworkRouteServerPeerEndpoint GetRouteServerEndpoint() const { return m_routeServerEndpoint; }
  inline bool RouteServerEndpointHasBeenSet() const { return m_routeServerEndpointHasBeenSet; }
  inline void SetRouteServerEndpoint(VirtualEdgeNetworkRouteServerPeerEndpoint value) {
    m_routeServerEndpointHasBeenSet = true;
    m_routeServerEndpoint = value;
  }
  inline VirtualEdgeNetworkRouteServerPeer& WithRouteServerEndpoint(VirtualEdgeNetworkRouteServerPeerEndpoint value) {
    SetRouteServerEndpoint(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_virtualEdgeNetworkRouteServerPeerId;

  Aws::String m_virtualEdgeNetworkRouteServerPeerArn;

  Aws::String m_secondarySubnetId;

  Aws::String m_ownerId;

  Aws::String m_availabilityZoneId;

  Aws::String m_availabilityZone;

  long long m_amazonSideAsn{0};

  Aws::String m_ipv4PeerAddressRange;

  Aws::String m_ipv6PeerAddressRange;

  VirtualEdgeNetworkRouteServerPeerBgpOptions m_bgpOptions;

  VirtualEdgeNetworkRouteServerPeerState m_state{VirtualEdgeNetworkRouteServerPeerState::NOT_SET};

  Aws::String m_stateReason;

  Aws::Vector<Tag> m_tags;

  VirtualEdgeNetworkRouteServerPeerEndpoint m_routeServerEndpoint{VirtualEdgeNetworkRouteServerPeerEndpoint::NOT_SET};
  bool m_virtualEdgeNetworkRouteServerPeerIdHasBeenSet = false;
  bool m_virtualEdgeNetworkRouteServerPeerArnHasBeenSet = false;
  bool m_secondarySubnetIdHasBeenSet = false;
  bool m_ownerIdHasBeenSet = false;
  bool m_availabilityZoneIdHasBeenSet = false;
  bool m_availabilityZoneHasBeenSet = false;
  bool m_amazonSideAsnHasBeenSet = false;
  bool m_ipv4PeerAddressRangeHasBeenSet = false;
  bool m_ipv6PeerAddressRangeHasBeenSet = false;
  bool m_bgpOptionsHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_stateReasonHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_routeServerEndpointHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
