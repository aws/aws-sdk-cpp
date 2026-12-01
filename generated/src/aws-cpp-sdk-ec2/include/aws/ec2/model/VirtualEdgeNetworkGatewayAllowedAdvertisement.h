/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayAllowedAdvertisementState.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayAllowedAdvertisementType.h>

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
 * <p>Describes an allowed advertisement for a virtual edge network
 * gateway.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/VirtualEdgeNetworkGatewayAllowedAdvertisement">AWS
 * API Reference</a></p>
 */
class VirtualEdgeNetworkGatewayAllowedAdvertisement {
 public:
  AWS_EC2_API VirtualEdgeNetworkGatewayAllowedAdvertisement() = default;
  AWS_EC2_API VirtualEdgeNetworkGatewayAllowedAdvertisement(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API VirtualEdgeNetworkGatewayAllowedAdvertisement& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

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
  VirtualEdgeNetworkGatewayAllowedAdvertisement& WithVirtualEdgeNetworkGatewayId(VirtualEdgeNetworkGatewayIdT&& value) {
    SetVirtualEdgeNetworkGatewayId(std::forward<VirtualEdgeNetworkGatewayIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the IPAM pool that manages the CIDR block.</p>
   */
  inline const Aws::String& GetIpamPoolId() const { return m_ipamPoolId; }
  inline bool IpamPoolIdHasBeenSet() const { return m_ipamPoolIdHasBeenSet; }
  template <typename IpamPoolIdT = Aws::String>
  void SetIpamPoolId(IpamPoolIdT&& value) {
    m_ipamPoolIdHasBeenSet = true;
    m_ipamPoolId = std::forward<IpamPoolIdT>(value);
  }
  template <typename IpamPoolIdT = Aws::String>
  VirtualEdgeNetworkGatewayAllowedAdvertisement& WithIpamPoolId(IpamPoolIdT&& value) {
    SetIpamPoolId(std::forward<IpamPoolIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IPv4 CIDR block that the virtual edge network gateway is allowed to
   * advertise.</p>
   */
  inline const Aws::String& GetIpv4CidrBlock() const { return m_ipv4CidrBlock; }
  inline bool Ipv4CidrBlockHasBeenSet() const { return m_ipv4CidrBlockHasBeenSet; }
  template <typename Ipv4CidrBlockT = Aws::String>
  void SetIpv4CidrBlock(Ipv4CidrBlockT&& value) {
    m_ipv4CidrBlockHasBeenSet = true;
    m_ipv4CidrBlock = std::forward<Ipv4CidrBlockT>(value);
  }
  template <typename Ipv4CidrBlockT = Aws::String>
  VirtualEdgeNetworkGatewayAllowedAdvertisement& WithIpv4CidrBlock(Ipv4CidrBlockT&& value) {
    SetIpv4CidrBlock(std::forward<Ipv4CidrBlockT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IPv6 CIDR block that the virtual edge network gateway is allowed to
   * advertise.</p>
   */
  inline const Aws::String& GetIpv6CidrBlock() const { return m_ipv6CidrBlock; }
  inline bool Ipv6CidrBlockHasBeenSet() const { return m_ipv6CidrBlockHasBeenSet; }
  template <typename Ipv6CidrBlockT = Aws::String>
  void SetIpv6CidrBlock(Ipv6CidrBlockT&& value) {
    m_ipv6CidrBlockHasBeenSet = true;
    m_ipv6CidrBlock = std::forward<Ipv6CidrBlockT>(value);
  }
  template <typename Ipv6CidrBlockT = Aws::String>
  VirtualEdgeNetworkGatewayAllowedAdvertisement& WithIpv6CidrBlock(Ipv6CidrBlockT&& value) {
    SetIpv6CidrBlock(std::forward<Ipv6CidrBlockT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Amazon Web Services account that owns the allowed
   * advertisement.</p>
   */
  inline const Aws::String& GetOwnerId() const { return m_ownerId; }
  inline bool OwnerIdHasBeenSet() const { return m_ownerIdHasBeenSet; }
  template <typename OwnerIdT = Aws::String>
  void SetOwnerId(OwnerIdT&& value) {
    m_ownerIdHasBeenSet = true;
    m_ownerId = std::forward<OwnerIdT>(value);
  }
  template <typename OwnerIdT = Aws::String>
  VirtualEdgeNetworkGatewayAllowedAdvertisement& WithOwnerId(OwnerIdT&& value) {
    SetOwnerId(std::forward<OwnerIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The state of the allowed advertisement.</p>
   */
  inline VirtualEdgeNetworkGatewayAllowedAdvertisementState GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  inline void SetState(VirtualEdgeNetworkGatewayAllowedAdvertisementState value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline VirtualEdgeNetworkGatewayAllowedAdvertisement& WithState(VirtualEdgeNetworkGatewayAllowedAdvertisementState value) {
    SetState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason for the current state of the allowed advertisement.</p>
   */
  inline const Aws::String& GetStateReason() const { return m_stateReason; }
  inline bool StateReasonHasBeenSet() const { return m_stateReasonHasBeenSet; }
  template <typename StateReasonT = Aws::String>
  void SetStateReason(StateReasonT&& value) {
    m_stateReasonHasBeenSet = true;
    m_stateReason = std::forward<StateReasonT>(value);
  }
  template <typename StateReasonT = Aws::String>
  VirtualEdgeNetworkGatewayAllowedAdvertisement& WithStateReason(StateReasonT&& value) {
    SetStateReason(std::forward<StateReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The locations where the CIDR block can be advertised.</p>
   */
  inline const Aws::Vector<VirtualEdgeNetworkGatewayAllowedAdvertisementType>& GetTypes() const { return m_types; }
  inline bool TypesHasBeenSet() const { return m_typesHasBeenSet; }
  template <typename TypesT = Aws::Vector<VirtualEdgeNetworkGatewayAllowedAdvertisementType>>
  void SetTypes(TypesT&& value) {
    m_typesHasBeenSet = true;
    m_types = std::forward<TypesT>(value);
  }
  template <typename TypesT = Aws::Vector<VirtualEdgeNetworkGatewayAllowedAdvertisementType>>
  VirtualEdgeNetworkGatewayAllowedAdvertisement& WithTypes(TypesT&& value) {
    SetTypes(std::forward<TypesT>(value));
    return *this;
  }
  inline VirtualEdgeNetworkGatewayAllowedAdvertisement& AddTypes(VirtualEdgeNetworkGatewayAllowedAdvertisementType value) {
    m_typesHasBeenSet = true;
    m_types.push_back(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_virtualEdgeNetworkGatewayId;

  Aws::String m_ipamPoolId;

  Aws::String m_ipv4CidrBlock;

  Aws::String m_ipv6CidrBlock;

  Aws::String m_ownerId;

  VirtualEdgeNetworkGatewayAllowedAdvertisementState m_state{VirtualEdgeNetworkGatewayAllowedAdvertisementState::NOT_SET};

  Aws::String m_stateReason;

  Aws::Vector<VirtualEdgeNetworkGatewayAllowedAdvertisementType> m_types;
  bool m_virtualEdgeNetworkGatewayIdHasBeenSet = false;
  bool m_ipamPoolIdHasBeenSet = false;
  bool m_ipv4CidrBlockHasBeenSet = false;
  bool m_ipv6CidrBlockHasBeenSet = false;
  bool m_ownerIdHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_stateReasonHasBeenSet = false;
  bool m_typesHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
