/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteAnnouncementTarget.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteBorderScope.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteFilteredReason.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteInternetScope.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteOrigin.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteStatus.h>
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
 * <p>Describes a route in the routing information base (RIB) of a virtual edge
 * network gateway route table.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/VirtualEdgeNetworkGatewayRouteRibEntry">AWS
 * API Reference</a></p>
 */
class VirtualEdgeNetworkGatewayRouteRibEntry {
 public:
  AWS_EC2_API VirtualEdgeNetworkGatewayRouteRibEntry() = default;
  AWS_EC2_API VirtualEdgeNetworkGatewayRouteRibEntry(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API VirtualEdgeNetworkGatewayRouteRibEntry& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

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
  VirtualEdgeNetworkGatewayRouteRibEntry& WithIpv4DestinationCidrBlock(Ipv4DestinationCidrBlockT&& value) {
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
  VirtualEdgeNetworkGatewayRouteRibEntry& WithIpv6DestinationCidrBlock(Ipv6DestinationCidrBlockT&& value) {
    SetIpv6DestinationCidrBlock(std::forward<Ipv6DestinationCidrBlockT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of target for the route, which determines where the gateway forwards
   * matching traffic. Valid values:</p> <ul> <li> <p> <code>blackhole</code> – Drops
   * matching traffic.</p> </li> <li> <p> <code>internet</code> �� Forwards matching
   * traffic to the internet.</p> </li> <li> <p> <code>subnet</code> – Forwards
   * matching traffic to a secondary subnet.</p> </li> </ul>
   */
  inline VirtualEdgeNetworkGatewayRouteTargetType GetTargetType() const { return m_targetType; }
  inline bool TargetTypeHasBeenSet() const { return m_targetTypeHasBeenSet; }
  inline void SetTargetType(VirtualEdgeNetworkGatewayRouteTargetType value) {
    m_targetTypeHasBeenSet = true;
    m_targetType = value;
  }
  inline VirtualEdgeNetworkGatewayRouteRibEntry& WithTargetType(VirtualEdgeNetworkGatewayRouteTargetType value) {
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
  VirtualEdgeNetworkGatewayRouteRibEntry& WithTargets(TargetsT&& value) {
    SetTargets(std::forward<TargetsT>(value));
    return *this;
  }
  template <typename TargetsT = VirtualEdgeNetworkGatewayRouteTarget>
  VirtualEdgeNetworkGatewayRouteRibEntry& AddTargets(TargetsT&& value) {
    m_targetsHasBeenSet = true;
    m_targets.emplace_back(std::forward<TargetsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The highest target to which the route is announced. <code>local</code>
   * announces the route within the virtual edge network only.
   * <code>aws-global-network</code> also announces it to the Amazon Web Services
   * global network. <code>internet</code> also announces it to the internet.</p>
   */
  inline VirtualEdgeNetworkGatewayRouteAnnouncementTarget GetAnnouncementTarget() const { return m_announcementTarget; }
  inline bool AnnouncementTargetHasBeenSet() const { return m_announcementTargetHasBeenSet; }
  inline void SetAnnouncementTarget(VirtualEdgeNetworkGatewayRouteAnnouncementTarget value) {
    m_announcementTargetHasBeenSet = true;
    m_announcementTarget = value;
  }
  inline VirtualEdgeNetworkGatewayRouteRibEntry& WithAnnouncementTarget(VirtualEdgeNetworkGatewayRouteAnnouncementTarget value) {
    SetAnnouncementTarget(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The scope of the route announcement on the Amazon Web Services network.
   * <code>region</code> announces it within the edge location's Amazon Web Services
   * Region. <code>continental</code> announces it within the edge location's
   * continent. <code>global</code> announces it worldwide.</p>
   */
  inline VirtualEdgeNetworkGatewayRouteBorderScope GetBorderScope() const { return m_borderScope; }
  inline bool BorderScopeHasBeenSet() const { return m_borderScopeHasBeenSet; }
  inline void SetBorderScope(VirtualEdgeNetworkGatewayRouteBorderScope value) {
    m_borderScopeHasBeenSet = true;
    m_borderScope = value;
  }
  inline VirtualEdgeNetworkGatewayRouteRibEntry& WithBorderScope(VirtualEdgeNetworkGatewayRouteBorderScope value) {
    SetBorderScope(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The scope of the route announcement on the internet. <code>city</code>
   * announces it to the internet from the edge location's metro only.</p>
   */
  inline VirtualEdgeNetworkGatewayRouteInternetScope GetInternetScope() const { return m_internetScope; }
  inline bool InternetScopeHasBeenSet() const { return m_internetScopeHasBeenSet; }
  inline void SetInternetScope(VirtualEdgeNetworkGatewayRouteInternetScope value) {
    m_internetScopeHasBeenSet = true;
    m_internetScope = value;
  }
  inline VirtualEdgeNetworkGatewayRouteRibEntry& WithInternetScope(VirtualEdgeNetworkGatewayRouteInternetScope value) {
    SetInternetScope(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of times the AS path is prepended for the route, from 1 to 3. The
   * value is 0 for blackhole routes.</p>
   */
  inline int GetPrependCount() const { return m_prependCount; }
  inline bool PrependCountHasBeenSet() const { return m_prependCountHasBeenSet; }
  inline void SetPrependCount(int value) {
    m_prependCountHasBeenSet = true;
    m_prependCount = value;
  }
  inline VirtualEdgeNetworkGatewayRouteRibEntry& WithPrependCount(int value) {
    SetPrependCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The route preference of the route.</p>
   */
  inline int GetRoutePreference() const { return m_routePreference; }
  inline bool RoutePreferenceHasBeenSet() const { return m_routePreferenceHasBeenSet; }
  inline void SetRoutePreference(int value) {
    m_routePreferenceHasBeenSet = true;
    m_routePreference = value;
  }
  inline VirtualEdgeNetworkGatewayRouteRibEntry& WithRoutePreference(int value) {
    SetRoutePreference(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The origin of the route. Valid values:</p> <ul> <li> <p>
   * <code>create-virtual-edge-network-gateway-route</code> – A static route.</p>
   * </li> <li> <p> <code>route-server-peer-endpoint-1</code> – A route learned from
   * a route server peer on route server endpoint 1.</p> </li> <li> <p>
   * <code>route-server-peer-endpoint-2</code> – A route learned from a route server
   * peer on route server endpoint 2.</p> </li> </ul>
   */
  inline VirtualEdgeNetworkGatewayRouteOrigin GetOrigin() const { return m_origin; }
  inline bool OriginHasBeenSet() const { return m_originHasBeenSet; }
  inline void SetOrigin(VirtualEdgeNetworkGatewayRouteOrigin value) {
    m_originHasBeenSet = true;
    m_origin = value;
  }
  inline VirtualEdgeNetworkGatewayRouteRibEntry& WithOrigin(VirtualEdgeNetworkGatewayRouteOrigin value) {
    SetOrigin(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of a route learned from a route server peer. Valid values:</p>
   * <ul> <li> <p> <code>active</code> – Both route server endpoints report the same
   * route.</p> </li> <li> <p> <code>mismatch</code> – Only one route server endpoint
   * reports the route, or the endpoints report different versions of it.</p> </li>
   * </ul> <p>Static routes don't have a status.</p>
   */
  inline VirtualEdgeNetworkGatewayRouteStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(VirtualEdgeNetworkGatewayRouteStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline VirtualEdgeNetworkGatewayRouteRibEntry& WithStatus(VirtualEdgeNetworkGatewayRouteStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The length of the BGP AS path of the route.</p>
   */
  inline int GetAsPathLength() const { return m_asPathLength; }
  inline bool AsPathLengthHasBeenSet() const { return m_asPathLengthHasBeenSet; }
  inline void SetAsPathLength(int value) {
    m_asPathLengthHasBeenSet = true;
    m_asPathLength = value;
  }
  inline VirtualEdgeNetworkGatewayRouteRibEntry& WithAsPathLength(int value) {
    SetAsPathLength(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The BGP multi-exit discriminator (MED) of the route.</p>
   */
  inline int GetMed() const { return m_med; }
  inline bool MedHasBeenSet() const { return m_medHasBeenSet; }
  inline void SetMed(int value) {
    m_medHasBeenSet = true;
    m_med = value;
  }
  inline VirtualEdgeNetworkGatewayRouteRibEntry& WithMed(int value) {
    SetMed(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The BGP local preference of the route.</p>
   */
  inline int GetLocalPref() const { return m_localPref; }
  inline bool LocalPrefHasBeenSet() const { return m_localPrefHasBeenSet; }
  inline void SetLocalPref(int value) {
    m_localPrefHasBeenSet = true;
    m_localPref = value;
  }
  inline VirtualEdgeNetworkGatewayRouteRibEntry& WithLocalPref(int value) {
    SetLocalPref(value);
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
  inline VirtualEdgeNetworkGatewayRouteRibEntry& WithMtu(int value) {
    SetMtu(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Indicates whether the route is filtered out of the forwarding information
   * base (FIB).</p>
   */
  inline bool GetFiltered() const { return m_filtered; }
  inline bool FilteredHasBeenSet() const { return m_filteredHasBeenSet; }
  inline void SetFiltered(bool value) {
    m_filteredHasBeenSet = true;
    m_filtered = value;
  }
  inline VirtualEdgeNetworkGatewayRouteRibEntry& WithFiltered(bool value) {
    SetFiltered(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason that the route is filtered out of the FIB.</p> <ul> <li> <p>
   * <code>another-route-preferred</code> – BGP best-path selection prefers another
   * route for the same prefix (higher local preference, shorter AS path, or lower
   * MED).</p> </li> <li> <p> <code>bogon-or-martian</code> – The route is for a
   * bogon or martian prefix (an address range that shouldn't appear on the public
   * internet) and is announced beyond the virtual edge network. Bogon prefixes
   * include 0.0.0.0/0, 10.0.0.0/8, 100.64.0.0/10, 127.0.0.0/8, 169.254.0.0/16,
   * 172.16.0.0/12, 192.0.2.0/24, 192.168.0.0/16, 198.51.100.0/24, 203.0.113.0/24,
   * 240.0.0.0/4, ::/0, 2001:db8::/32, and fc00::/7.</p> </li> <li> <p>
   * <code>dampened</code> – The route is suppressed because it was repeatedly
   * announced and withdrawn.</p> </li> <li> <p> <code>internal-error</code> – The
   * route is filtered because of an internal error.</p> </li> <li> <p>
   * <code>invalid-prepend-value</code> – The AS path prepend value is invalid. The
   * prepend value must be between 1 and 3.</p> </li> <li> <p>
   * <code>invalid-scope-community-value</code> – The route carries a community with
   * ASN 16509 and an unsupported function or value, or a public prefix doesn't carry
   * an announcement community. The supported announcement communities are
   * <code>16509:1:1000000</code>, <code>16509:1:2100000</code>,
   * <code>16509:1:2200000</code>, <code>16509:1:2300000</code>,
   * <code>16509:1:3110000</code>, <code>16509:1:3210000</code>, and
   * <code>16509:1:3310000</code>.</p> </li> <li> <p>
   * <code>prefix-length-exceeded</code> – The route is more specific than the
   * maximum prefix length of the route filter or the maximum prefix length for its
   * announcement target. The maximum prefix length for IPv4 is /32 for
   * <code>local</code>, /28 for <code>aws-global-network</code>, and /24 for
   * <code>internet</code>. For IPv6, the maximum prefix length is /128 for
   * <code>local</code>, /64 for <code>aws-global-network</code>, and /48 for
   * <code>internet</code>.</p> </li> <li> <p> <code>prefix-limit-exceeded</code> –
   * The secondary network has reached the maximum number of routes learned from
   * route server peers for the announcement target.</p> </li> <li> <p>
   * <code>prefix-not-allowed</code> – The route is for a public prefix that isn't
   * covered by an allowed advertisement of the virtual edge network gateway.</p>
   * </li> <li> <p> <code>private-prefix-requires-community</code> – The route is for
   * a private prefix and isn't limited to the virtual edge network. Private prefixes
   * are 10.0.0.0/8, 172.16.0.0/12, 192.168.0.0/16, and 100.64.0.0/10 for IPv4, and
   * unique local address prefixes in fd00::/8 outside fd00::/16 for IPv6. A private
   * prefix must carry the <code>NO_EXPORT</code> community, the blackhole community
   * <code>65535:666</code>, or the community <code>16509:1:1000000</code>.</p> </li>
   * <li> <p> <code>route-propagation-disabled</code> – Route propagation is disabled
   * for the route table association.</p> </li> <li> <p>
   * <code>transit-violation</code> – A prefix learned from Direct Connect is
   * re-advertised beyond the virtual edge network.</p> </li> </ul>
   */
  inline VirtualEdgeNetworkGatewayRouteFilteredReason GetFilteredReason() const { return m_filteredReason; }
  inline bool FilteredReasonHasBeenSet() const { return m_filteredReasonHasBeenSet; }
  inline void SetFilteredReason(VirtualEdgeNetworkGatewayRouteFilteredReason value) {
    m_filteredReasonHasBeenSet = true;
    m_filteredReason = value;
  }
  inline VirtualEdgeNetworkGatewayRouteRibEntry& WithFilteredReason(VirtualEdgeNetworkGatewayRouteFilteredReason value) {
    SetFilteredReason(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_ipv4DestinationCidrBlock;

  Aws::String m_ipv6DestinationCidrBlock;

  VirtualEdgeNetworkGatewayRouteTargetType m_targetType{VirtualEdgeNetworkGatewayRouteTargetType::NOT_SET};

  Aws::Vector<VirtualEdgeNetworkGatewayRouteTarget> m_targets;

  VirtualEdgeNetworkGatewayRouteAnnouncementTarget m_announcementTarget{VirtualEdgeNetworkGatewayRouteAnnouncementTarget::NOT_SET};

  VirtualEdgeNetworkGatewayRouteBorderScope m_borderScope{VirtualEdgeNetworkGatewayRouteBorderScope::NOT_SET};

  VirtualEdgeNetworkGatewayRouteInternetScope m_internetScope{VirtualEdgeNetworkGatewayRouteInternetScope::NOT_SET};

  int m_prependCount{0};

  int m_routePreference{0};

  VirtualEdgeNetworkGatewayRouteOrigin m_origin{VirtualEdgeNetworkGatewayRouteOrigin::NOT_SET};

  VirtualEdgeNetworkGatewayRouteStatus m_status{VirtualEdgeNetworkGatewayRouteStatus::NOT_SET};

  int m_asPathLength{0};

  int m_med{0};

  int m_localPref{0};

  int m_mtu{0};

  bool m_filtered{false};

  VirtualEdgeNetworkGatewayRouteFilteredReason m_filteredReason{VirtualEdgeNetworkGatewayRouteFilteredReason::NOT_SET};
  bool m_ipv4DestinationCidrBlockHasBeenSet = false;
  bool m_ipv6DestinationCidrBlockHasBeenSet = false;
  bool m_targetTypeHasBeenSet = false;
  bool m_targetsHasBeenSet = false;
  bool m_announcementTargetHasBeenSet = false;
  bool m_borderScopeHasBeenSet = false;
  bool m_internetScopeHasBeenSet = false;
  bool m_prependCountHasBeenSet = false;
  bool m_routePreferenceHasBeenSet = false;
  bool m_originHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_asPathLengthHasBeenSet = false;
  bool m_medHasBeenSet = false;
  bool m_localPrefHasBeenSet = false;
  bool m_mtuHasBeenSet = false;
  bool m_filteredHasBeenSet = false;
  bool m_filteredReasonHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
