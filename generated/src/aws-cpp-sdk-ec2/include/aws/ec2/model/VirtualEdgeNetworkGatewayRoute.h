/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteReachabilityScope.h>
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
 * <p>Describes a static route in a virtual edge network gateway route
 * table.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/VirtualEdgeNetworkGatewayRoute">AWS
 * API Reference</a></p>
 */
class VirtualEdgeNetworkGatewayRoute {
 public:
  AWS_EC2_API VirtualEdgeNetworkGatewayRoute() = default;
  AWS_EC2_API VirtualEdgeNetworkGatewayRoute(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API VirtualEdgeNetworkGatewayRoute& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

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
  VirtualEdgeNetworkGatewayRoute& WithVirtualEdgeNetworkGatewayRouteTableId(VirtualEdgeNetworkGatewayRouteTableIdT&& value) {
    SetVirtualEdgeNetworkGatewayRouteTableId(std::forward<VirtualEdgeNetworkGatewayRouteTableIdT>(value));
    return *this;
  }
  ///@}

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
  VirtualEdgeNetworkGatewayRoute& WithIpv4DestinationCidrBlock(Ipv4DestinationCidrBlockT&& value) {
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
  VirtualEdgeNetworkGatewayRoute& WithIpv6DestinationCidrBlock(Ipv6DestinationCidrBlockT&& value) {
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
  inline VirtualEdgeNetworkGatewayRoute& WithTargetType(VirtualEdgeNetworkGatewayRouteTargetType value) {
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
  VirtualEdgeNetworkGatewayRoute& WithTargets(TargetsT&& value) {
    SetTargets(std::forward<TargetsT>(value));
    return *this;
  }
  template <typename TargetsT = VirtualEdgeNetworkGatewayRouteTarget>
  VirtualEdgeNetworkGatewayRoute& AddTargets(TargetsT&& value) {
    m_targetsHasBeenSet = true;
    m_targets.emplace_back(std::forward<TargetsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reachability scopes of the route, which determine where the route is
   * advertised.</p>
   */
  inline const Aws::Vector<VirtualEdgeNetworkGatewayRouteReachabilityScope>& GetReachabilityScopes() const { return m_reachabilityScopes; }
  inline bool ReachabilityScopesHasBeenSet() const { return m_reachabilityScopesHasBeenSet; }
  template <typename ReachabilityScopesT = Aws::Vector<VirtualEdgeNetworkGatewayRouteReachabilityScope>>
  void SetReachabilityScopes(ReachabilityScopesT&& value) {
    m_reachabilityScopesHasBeenSet = true;
    m_reachabilityScopes = std::forward<ReachabilityScopesT>(value);
  }
  template <typename ReachabilityScopesT = Aws::Vector<VirtualEdgeNetworkGatewayRouteReachabilityScope>>
  VirtualEdgeNetworkGatewayRoute& WithReachabilityScopes(ReachabilityScopesT&& value) {
    SetReachabilityScopes(std::forward<ReachabilityScopesT>(value));
    return *this;
  }
  inline VirtualEdgeNetworkGatewayRoute& AddReachabilityScopes(VirtualEdgeNetworkGatewayRouteReachabilityScope value) {
    m_reachabilityScopesHasBeenSet = true;
    m_reachabilityScopes.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The route preference. The gateway uses the most specific route that matches a
   * destination. When routes for the same destination conflict, the route with the
   * lowest route preference takes precedence. The default is 1 for static routes and
   * 100 for routes learned from route server peers.</p>
   */
  inline int GetRoutePreference() const { return m_routePreference; }
  inline bool RoutePreferenceHasBeenSet() const { return m_routePreferenceHasBeenSet; }
  inline void SetRoutePreference(int value) {
    m_routePreferenceHasBeenSet = true;
    m_routePreference = value;
  }
  inline VirtualEdgeNetworkGatewayRoute& WithRoutePreference(int value) {
    SetRoutePreference(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum transmission unit (MTU), in bytes, for the route. The MTU is 1500
   * for routes with the target type <code>internet</code>, and 8500 for other
   * routes.</p>
   */
  inline int GetMtu() const { return m_mtu; }
  inline bool MtuHasBeenSet() const { return m_mtuHasBeenSet; }
  inline void SetMtu(int value) {
    m_mtuHasBeenSet = true;
    m_mtu = value;
  }
  inline VirtualEdgeNetworkGatewayRoute& WithMtu(int value) {
    SetMtu(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Amazon Web Services account that owns the route.</p>
   */
  inline const Aws::String& GetOwnerId() const { return m_ownerId; }
  inline bool OwnerIdHasBeenSet() const { return m_ownerIdHasBeenSet; }
  template <typename OwnerIdT = Aws::String>
  void SetOwnerId(OwnerIdT&& value) {
    m_ownerIdHasBeenSet = true;
    m_ownerId = std::forward<OwnerIdT>(value);
  }
  template <typename OwnerIdT = Aws::String>
  VirtualEdgeNetworkGatewayRoute& WithOwnerId(OwnerIdT&& value) {
    SetOwnerId(std::forward<OwnerIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_virtualEdgeNetworkGatewayRouteTableId;

  Aws::String m_ipv4DestinationCidrBlock;

  Aws::String m_ipv6DestinationCidrBlock;

  VirtualEdgeNetworkGatewayRouteTargetType m_targetType{VirtualEdgeNetworkGatewayRouteTargetType::NOT_SET};

  Aws::Vector<VirtualEdgeNetworkGatewayRouteTarget> m_targets;

  Aws::Vector<VirtualEdgeNetworkGatewayRouteReachabilityScope> m_reachabilityScopes;

  int m_routePreference{0};

  int m_mtu{0};

  Aws::String m_ownerId;
  bool m_virtualEdgeNetworkGatewayRouteTableIdHasBeenSet = false;
  bool m_ipv4DestinationCidrBlockHasBeenSet = false;
  bool m_ipv6DestinationCidrBlockHasBeenSet = false;
  bool m_targetTypeHasBeenSet = false;
  bool m_targetsHasBeenSet = false;
  bool m_reachabilityScopesHasBeenSet = false;
  bool m_routePreferenceHasBeenSet = false;
  bool m_mtuHasBeenSet = false;
  bool m_ownerIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
