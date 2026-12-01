/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ec2/EC2_EXPORTS.h>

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
 * <p>Describes a target of a virtual edge network gateway route.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/VirtualEdgeNetworkGatewayRouteTargetRequest">AWS
 * API Reference</a></p>
 */
class VirtualEdgeNetworkGatewayRouteTargetRequest {
 public:
  AWS_EC2_API VirtualEdgeNetworkGatewayRouteTargetRequest() = default;
  AWS_EC2_API VirtualEdgeNetworkGatewayRouteTargetRequest(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API VirtualEdgeNetworkGatewayRouteTargetRequest& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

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
  VirtualEdgeNetworkGatewayRouteTargetRequest& WithSecondarySubnetId(SecondarySubnetIdT&& value) {
    SetSecondarySubnetId(std::forward<SecondarySubnetIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the secondary interface.</p>
   */
  inline const Aws::String& GetSecondaryInterfaceId() const { return m_secondaryInterfaceId; }
  inline bool SecondaryInterfaceIdHasBeenSet() const { return m_secondaryInterfaceIdHasBeenSet; }
  template <typename SecondaryInterfaceIdT = Aws::String>
  void SetSecondaryInterfaceId(SecondaryInterfaceIdT&& value) {
    m_secondaryInterfaceIdHasBeenSet = true;
    m_secondaryInterfaceId = std::forward<SecondaryInterfaceIdT>(value);
  }
  template <typename SecondaryInterfaceIdT = Aws::String>
  VirtualEdgeNetworkGatewayRouteTargetRequest& WithSecondaryInterfaceId(SecondaryInterfaceIdT&& value) {
    SetSecondaryInterfaceId(std::forward<SecondaryInterfaceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IPv4 address of the target.</p>
   */
  inline const Aws::String& GetIpv4Address() const { return m_ipv4Address; }
  inline bool Ipv4AddressHasBeenSet() const { return m_ipv4AddressHasBeenSet; }
  template <typename Ipv4AddressT = Aws::String>
  void SetIpv4Address(Ipv4AddressT&& value) {
    m_ipv4AddressHasBeenSet = true;
    m_ipv4Address = std::forward<Ipv4AddressT>(value);
  }
  template <typename Ipv4AddressT = Aws::String>
  VirtualEdgeNetworkGatewayRouteTargetRequest& WithIpv4Address(Ipv4AddressT&& value) {
    SetIpv4Address(std::forward<Ipv4AddressT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IPv6 address of the target.</p>
   */
  inline const Aws::String& GetIpv6Address() const { return m_ipv6Address; }
  inline bool Ipv6AddressHasBeenSet() const { return m_ipv6AddressHasBeenSet; }
  template <typename Ipv6AddressT = Aws::String>
  void SetIpv6Address(Ipv6AddressT&& value) {
    m_ipv6AddressHasBeenSet = true;
    m_ipv6Address = std::forward<Ipv6AddressT>(value);
  }
  template <typename Ipv6AddressT = Aws::String>
  VirtualEdgeNetworkGatewayRouteTargetRequest& WithIpv6Address(Ipv6AddressT&& value) {
    SetIpv6Address(std::forward<Ipv6AddressT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The weight of the target. A weight of 1 sends traffic to the target. A weight
   * of 0 stops sending traffic to the target. The default is 1.</p>
   */
  inline int GetWeight() const { return m_weight; }
  inline bool WeightHasBeenSet() const { return m_weightHasBeenSet; }
  inline void SetWeight(int value) {
    m_weightHasBeenSet = true;
    m_weight = value;
  }
  inline VirtualEdgeNetworkGatewayRouteTargetRequest& WithWeight(int value) {
    SetWeight(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_secondarySubnetId;

  Aws::String m_secondaryInterfaceId;

  Aws::String m_ipv4Address;

  Aws::String m_ipv6Address;

  int m_weight{0};
  bool m_secondarySubnetIdHasBeenSet = false;
  bool m_secondaryInterfaceIdHasBeenSet = false;
  bool m_ipv4AddressHasBeenSet = false;
  bool m_ipv6AddressHasBeenSet = false;
  bool m_weightHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
