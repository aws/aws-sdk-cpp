/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteTarget.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteTargetType.h>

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
 * <p>Describes a route in the forwarding information base (FIB) of a virtual edge
 * network gateway route table.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/VirtualEdgeNetworkGatewayRouteFibEntry">AWS
 * API Reference</a></p>
 */
class VirtualEdgeNetworkGatewayRouteFibEntry {
 public:
  AWS_EC2_API VirtualEdgeNetworkGatewayRouteFibEntry() = default;
  AWS_EC2_API VirtualEdgeNetworkGatewayRouteFibEntry(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API VirtualEdgeNetworkGatewayRouteFibEntry& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The IPv4 CIDR block used for the destination match.</p>
   */
  inline const Aws::String& GetIpv4DestinationCidrBlock() const { return m_ipv4DestinationCidrBlock; }
  inline bool Ipv4DestinationCidrBlockHasBeenSet() const { return m_ipv4DestinationCidrBlockHasBeenSet; }
  template <typename Ipv4DestinationCidrBlockT = Aws::String>
  void SetIpv4DestinationCidrBlock(Ipv4DestinationCidrBlockT&& value) {
    m_ipv4DestinationCidrBlockHasBeenSet = true;
    m_ipv4DestinationCidrBlock = std::forward<Ipv4DestinationCidrBlockT>(value);
  }
  template <typename Ipv4DestinationCidrBlockT = Aws::String>
  VirtualEdgeNetworkGatewayRouteFibEntry& WithIpv4DestinationCidrBlock(Ipv4DestinationCidrBlockT&& value) {
    SetIpv4DestinationCidrBlock(std::forward<Ipv4DestinationCidrBlockT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IPv6 CIDR block used for the destination match.</p>
   */
  inline const Aws::String& GetIpv6DestinationCidrBlock() const { return m_ipv6DestinationCidrBlock; }
  inline bool Ipv6DestinationCidrBlockHasBeenSet() const { return m_ipv6DestinationCidrBlockHasBeenSet; }
  template <typename Ipv6DestinationCidrBlockT = Aws::String>
  void SetIpv6DestinationCidrBlock(Ipv6DestinationCidrBlockT&& value) {
    m_ipv6DestinationCidrBlockHasBeenSet = true;
    m_ipv6DestinationCidrBlock = std::forward<Ipv6DestinationCidrBlockT>(value);
  }
  template <typename Ipv6DestinationCidrBlockT = Aws::String>
  VirtualEdgeNetworkGatewayRouteFibEntry& WithIpv6DestinationCidrBlock(Ipv6DestinationCidrBlockT&& value) {
    SetIpv6DestinationCidrBlock(std::forward<Ipv6DestinationCidrBlockT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of target for the route, which determines where the gateway forwards
   * matching traffic. Valid values:</p> <ul> <li> <p> <code>blackhole</code> – Drops
   * matching traffic.</p> </li> <li> <p> <code>internet</code> – Forwards matching
   * traffic to the internet.</p> </li> <li> <p> <code>subnet</code> – Forwards
   * matching traffic to a secondary subnet.</p> </li> </ul>
   */
  inline VirtualEdgeNetworkGatewayRouteTargetType GetTargetType() const { return m_targetType; }
  inline bool TargetTypeHasBeenSet() const { return m_targetTypeHasBeenSet; }
  inline void SetTargetType(VirtualEdgeNetworkGatewayRouteTargetType value) {
    m_targetTypeHasBeenSet = true;
    m_targetType = value;
  }
  inline VirtualEdgeNetworkGatewayRouteFibEntry& WithTargetType(VirtualEdgeNetworkGatewayRouteTargetType value) {
    SetTargetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The targets that the route forwards traffic to. A target is one of the
   * following:</p> <ul> <li> <p>A blackhole, which drops the traffic.</p> </li> <li>
   * <p>An IP address.</p> </li> <li> <p>A secondary subnet.</p> </li> <li> <p>The
   * internet.</p> </li> </ul>
   */
  inline const Aws::Vector<VirtualEdgeNetworkGatewayRouteTarget>& GetTargets() const { return m_targets; }
  inline bool TargetsHasBeenSet() const { return m_targetsHasBeenSet; }
  template <typename TargetsT = Aws::Vector<VirtualEdgeNetworkGatewayRouteTarget>>
  void SetTargets(TargetsT&& value) {
    m_targetsHasBeenSet = true;
    m_targets = std::forward<TargetsT>(value);
  }
  template <typename TargetsT = Aws::Vector<VirtualEdgeNetworkGatewayRouteTarget>>
  VirtualEdgeNetworkGatewayRouteFibEntry& WithTargets(TargetsT&& value) {
    SetTargets(std::forward<TargetsT>(value));
    return *this;
  }
  template <typename TargetsT = VirtualEdgeNetworkGatewayRouteTarget>
  VirtualEdgeNetworkGatewayRouteFibEntry& AddTargets(TargetsT&& value) {
    m_targetsHasBeenSet = true;
    m_targets.emplace_back(std::forward<TargetsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum transmission unit (MTU), in bytes, for the route.</p>
   */
  inline int GetMtu() const { return m_mtu; }
  inline bool MtuHasBeenSet() const { return m_mtuHasBeenSet; }
  inline void SetMtu(int value) {
    m_mtuHasBeenSet = true;
    m_mtu = value;
  }
  inline VirtualEdgeNetworkGatewayRouteFibEntry& WithMtu(int value) {
    SetMtu(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_ipv4DestinationCidrBlock;

  Aws::String m_ipv6DestinationCidrBlock;

  VirtualEdgeNetworkGatewayRouteTargetType m_targetType{VirtualEdgeNetworkGatewayRouteTargetType::NOT_SET};

  Aws::Vector<VirtualEdgeNetworkGatewayRouteTarget> m_targets;

  int m_mtu{0};
  bool m_ipv4DestinationCidrBlockHasBeenSet = false;
  bool m_ipv6DestinationCidrBlockHasBeenSet = false;
  bool m_targetTypeHasBeenSet = false;
  bool m_targetsHasBeenSet = false;
  bool m_mtuHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
