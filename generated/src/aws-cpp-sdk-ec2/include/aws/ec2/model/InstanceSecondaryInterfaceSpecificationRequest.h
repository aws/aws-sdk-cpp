/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/InstanceSecondaryInterfaceIpv6AddressRequest.h>
#include <aws/ec2/model/InstanceSecondaryInterfacePrivateIpAddressRequest.h>
#include <aws/ec2/model/SecondaryInterfaceType.h>
#include <aws/ec2/model/SecondaryInterfaceVlanMode.h>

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
 * <p>Describes a secondary interface specification for launching an
 * instance.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/InstanceSecondaryInterfaceSpecificationRequest">AWS
 * API Reference</a></p>
 */
class InstanceSecondaryInterfaceSpecificationRequest {
 public:
  AWS_EC2_API InstanceSecondaryInterfaceSpecificationRequest() = default;
  AWS_EC2_API InstanceSecondaryInterfaceSpecificationRequest(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API InstanceSecondaryInterfaceSpecificationRequest& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>Indicates whether the secondary interface is deleted when the instance is
   * terminated.</p> <p>The only supported value for this field is
   * <code>true</code>.</p>
   */
  inline bool GetDeleteOnTermination() const { return m_deleteOnTermination; }
  inline bool DeleteOnTerminationHasBeenSet() const { return m_deleteOnTerminationHasBeenSet; }
  inline void SetDeleteOnTermination(bool value) {
    m_deleteOnTerminationHasBeenSet = true;
    m_deleteOnTermination = value;
  }
  inline InstanceSecondaryInterfaceSpecificationRequest& WithDeleteOnTermination(bool value) {
    SetDeleteOnTermination(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The device index for the secondary interface attachment.</p>
   */
  inline int GetDeviceIndex() const { return m_deviceIndex; }
  inline bool DeviceIndexHasBeenSet() const { return m_deviceIndexHasBeenSet; }
  inline void SetDeviceIndex(int value) {
    m_deviceIndexHasBeenSet = true;
    m_deviceIndex = value;
  }
  inline InstanceSecondaryInterfaceSpecificationRequest& WithDeviceIndex(int value) {
    SetDeviceIndex(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The private IPv4 addresses to assign to the secondary interface.</p>
   */
  inline const Aws::Vector<InstanceSecondaryInterfacePrivateIpAddressRequest>& GetPrivateIpAddresses() const {
    return m_privateIpAddresses;
  }
  inline bool PrivateIpAddressesHasBeenSet() const { return m_privateIpAddressesHasBeenSet; }
  template <typename PrivateIpAddressesT = Aws::Vector<InstanceSecondaryInterfacePrivateIpAddressRequest>>
  void SetPrivateIpAddresses(PrivateIpAddressesT&& value) {
    m_privateIpAddressesHasBeenSet = true;
    m_privateIpAddresses = std::forward<PrivateIpAddressesT>(value);
  }
  template <typename PrivateIpAddressesT = Aws::Vector<InstanceSecondaryInterfacePrivateIpAddressRequest>>
  InstanceSecondaryInterfaceSpecificationRequest& WithPrivateIpAddresses(PrivateIpAddressesT&& value) {
    SetPrivateIpAddresses(std::forward<PrivateIpAddressesT>(value));
    return *this;
  }
  template <typename PrivateIpAddressesT = InstanceSecondaryInterfacePrivateIpAddressRequest>
  InstanceSecondaryInterfaceSpecificationRequest& AddPrivateIpAddresses(PrivateIpAddressesT&& value) {
    m_privateIpAddressesHasBeenSet = true;
    m_privateIpAddresses.emplace_back(std::forward<PrivateIpAddressesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of private IPv4 addresses to assign to the secondary
   * interface.</p>
   */
  inline int GetPrivateIpAddressCount() const { return m_privateIpAddressCount; }
  inline bool PrivateIpAddressCountHasBeenSet() const { return m_privateIpAddressCountHasBeenSet; }
  inline void SetPrivateIpAddressCount(int value) {
    m_privateIpAddressCountHasBeenSet = true;
    m_privateIpAddressCount = value;
  }
  inline InstanceSecondaryInterfaceSpecificationRequest& WithPrivateIpAddressCount(int value) {
    SetPrivateIpAddressCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IPv6 addresses to assign to the secondary interface. You can specify this
   * parameter only for a secondary interface in an IPv6 secondary subnet. You can't
   * specify both <code>Ipv6Addresses</code> and <code>Ipv6AddressCount</code>.
   * Supported only for <code>virtual-edge</code> secondary networks.</p>
   */
  inline const Aws::Vector<InstanceSecondaryInterfaceIpv6AddressRequest>& GetIpv6Addresses() const { return m_ipv6Addresses; }
  inline bool Ipv6AddressesHasBeenSet() const { return m_ipv6AddressesHasBeenSet; }
  template <typename Ipv6AddressesT = Aws::Vector<InstanceSecondaryInterfaceIpv6AddressRequest>>
  void SetIpv6Addresses(Ipv6AddressesT&& value) {
    m_ipv6AddressesHasBeenSet = true;
    m_ipv6Addresses = std::forward<Ipv6AddressesT>(value);
  }
  template <typename Ipv6AddressesT = Aws::Vector<InstanceSecondaryInterfaceIpv6AddressRequest>>
  InstanceSecondaryInterfaceSpecificationRequest& WithIpv6Addresses(Ipv6AddressesT&& value) {
    SetIpv6Addresses(std::forward<Ipv6AddressesT>(value));
    return *this;
  }
  template <typename Ipv6AddressesT = InstanceSecondaryInterfaceIpv6AddressRequest>
  InstanceSecondaryInterfaceSpecificationRequest& AddIpv6Addresses(Ipv6AddressesT&& value) {
    m_ipv6AddressesHasBeenSet = true;
    m_ipv6Addresses.emplace_back(std::forward<Ipv6AddressesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of IPv6 addresses to assign to the secondary interface. The value
   * must be greater than 0. You can specify this parameter only for a secondary
   * interface in an IPv6 secondary subnet. You can't specify both
   * <code>Ipv6Addresses</code> and <code>Ipv6AddressCount</code>. Supported only for
   * <code>virtual-edge</code> secondary networks.</p>
   */
  inline int GetIpv6AddressCount() const { return m_ipv6AddressCount; }
  inline bool Ipv6AddressCountHasBeenSet() const { return m_ipv6AddressCountHasBeenSet; }
  inline void SetIpv6AddressCount(int value) {
    m_ipv6AddressCountHasBeenSet = true;
    m_ipv6AddressCount = value;
  }
  inline InstanceSecondaryInterfaceSpecificationRequest& WithIpv6AddressCount(int value) {
    SetIpv6AddressCount(value);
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
  InstanceSecondaryInterfaceSpecificationRequest& WithSecondarySubnetId(SecondarySubnetIdT&& value) {
    SetSecondarySubnetId(std::forward<SecondarySubnetIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of secondary interface.</p>
   */
  inline SecondaryInterfaceType GetInterfaceType() const { return m_interfaceType; }
  inline bool InterfaceTypeHasBeenSet() const { return m_interfaceTypeHasBeenSet; }
  inline void SetInterfaceType(SecondaryInterfaceType value) {
    m_interfaceTypeHasBeenSet = true;
    m_interfaceType = value;
  }
  inline InstanceSecondaryInterfaceSpecificationRequest& WithInterfaceType(SecondaryInterfaceType value) {
    SetInterfaceType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The index of the network card. The network card must support secondary
   * interfaces.</p>
   */
  inline int GetNetworkCardIndex() const { return m_networkCardIndex; }
  inline bool NetworkCardIndexHasBeenSet() const { return m_networkCardIndexHasBeenSet; }
  inline void SetNetworkCardIndex(int value) {
    m_networkCardIndexHasBeenSet = true;
    m_networkCardIndex = value;
  }
  inline InstanceSecondaryInterfaceSpecificationRequest& WithNetworkCardIndex(int value) {
    SetNetworkCardIndex(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of ENA queues to create for the secondary interface. The value
   * must be a power of 2 and can't exceed the maximum for each interface. The total
   * for the interfaces on a network card can't exceed the network card's maximum. If
   * you don't specify a value, Amazon EC2 uses the network card's default. Supported
   * only for <code>virtual-edge</code> secondary networks.</p>
   */
  inline int GetEnaQueueCount() const { return m_enaQueueCount; }
  inline bool EnaQueueCountHasBeenSet() const { return m_enaQueueCountHasBeenSet; }
  inline void SetEnaQueueCount(int value) {
    m_enaQueueCountHasBeenSet = true;
    m_enaQueueCount = value;
  }
  inline InstanceSecondaryInterfaceSpecificationRequest& WithEnaQueueCount(int value) {
    SetEnaQueueCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The VLAN mode of the secondary interface. Required for secondary interfaces
   * in <code>virtual-edge</code> secondary networks, and not supported for secondary
   * interfaces in <code>rdma</code> secondary networks.</p>
   */
  inline SecondaryInterfaceVlanMode GetVlanMode() const { return m_vlanMode; }
  inline bool VlanModeHasBeenSet() const { return m_vlanModeHasBeenSet; }
  inline void SetVlanMode(SecondaryInterfaceVlanMode value) {
    m_vlanModeHasBeenSet = true;
    m_vlanMode = value;
  }
  inline InstanceSecondaryInterfaceSpecificationRequest& WithVlanMode(SecondaryInterfaceVlanMode value) {
    SetVlanMode(value);
    return *this;
  }
  ///@}
 private:
  bool m_deleteOnTermination{false};

  int m_deviceIndex{0};

  Aws::Vector<InstanceSecondaryInterfacePrivateIpAddressRequest> m_privateIpAddresses;

  int m_privateIpAddressCount{0};

  Aws::Vector<InstanceSecondaryInterfaceIpv6AddressRequest> m_ipv6Addresses;

  int m_ipv6AddressCount{0};

  Aws::String m_secondarySubnetId;

  SecondaryInterfaceType m_interfaceType{SecondaryInterfaceType::NOT_SET};

  int m_networkCardIndex{0};

  int m_enaQueueCount{0};

  SecondaryInterfaceVlanMode m_vlanMode{SecondaryInterfaceVlanMode::NOT_SET};
  bool m_deleteOnTerminationHasBeenSet = false;
  bool m_deviceIndexHasBeenSet = false;
  bool m_privateIpAddressesHasBeenSet = false;
  bool m_privateIpAddressCountHasBeenSet = false;
  bool m_ipv6AddressesHasBeenSet = false;
  bool m_ipv6AddressCountHasBeenSet = false;
  bool m_secondarySubnetIdHasBeenSet = false;
  bool m_interfaceTypeHasBeenSet = false;
  bool m_networkCardIndexHasBeenSet = false;
  bool m_enaQueueCountHasBeenSet = false;
  bool m_vlanModeHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
