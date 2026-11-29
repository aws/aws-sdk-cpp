/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ec2/EC2Request.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/TagSpecification.h>
#include <aws/ec2/model/VirtualEdgeNetworkRouteServerPeerBgpOptionsRequest.h>
#include <aws/ec2/model/VirtualEdgeNetworkRouteServerPeerEndpoint.h>

#include <utility>

namespace Aws {
namespace EC2 {
namespace Model {

/**
 */
class CreateVirtualEdgeNetworkRouteServerPeerRequest : public EC2Request {
 public:
  AWS_EC2_API CreateVirtualEdgeNetworkRouteServerPeerRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateVirtualEdgeNetworkRouteServerPeer"; }

  AWS_EC2_API Aws::String SerializePayload() const override;

 protected:
  AWS_EC2_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>Unique, case-sensitive identifier that you provide to ensure the idempotency
   * of the request. For more information, see <a
   * href="https://docs.aws.amazon.com/ec2/latest/devguide/ec2-api-idempotency.html">Ensure
   * Idempotency</a>.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateVirtualEdgeNetworkRouteServerPeerRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The autonomous system number (ASN) for the Amazon side of the BGP session.
   * The ASN must be a private ASN in the range 64512-65534 or
   * 4200000000-4294967294.</p>
   */
  inline long long GetAmazonSideAsn() const { return m_amazonSideAsn; }
  inline bool AmazonSideAsnHasBeenSet() const { return m_amazonSideAsnHasBeenSet; }
  inline void SetAmazonSideAsn(long long value) {
    m_amazonSideAsnHasBeenSet = true;
    m_amazonSideAsn = value;
  }
  inline CreateVirtualEdgeNetworkRouteServerPeerRequest& WithAmazonSideAsn(long long value) {
    SetAmazonSideAsn(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The BGP options for the route server peer.</p>
   */
  inline const VirtualEdgeNetworkRouteServerPeerBgpOptionsRequest& GetBgpOptions() const { return m_bgpOptions; }
  inline bool BgpOptionsHasBeenSet() const { return m_bgpOptionsHasBeenSet; }
  template <typename BgpOptionsT = VirtualEdgeNetworkRouteServerPeerBgpOptionsRequest>
  void SetBgpOptions(BgpOptionsT&& value) {
    m_bgpOptionsHasBeenSet = true;
    m_bgpOptions = std::forward<BgpOptionsT>(value);
  }
  template <typename BgpOptionsT = VirtualEdgeNetworkRouteServerPeerBgpOptionsRequest>
  CreateVirtualEdgeNetworkRouteServerPeerRequest& WithBgpOptions(BgpOptionsT&& value) {
    SetBgpOptions(std::forward<BgpOptionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Checks whether you have the required permissions for the action, without
   * actually making the request, and provides an error response. If you have the
   * required permissions, the error response is <code>DryRunOperation</code>.
   * Otherwise, it is <code>UnauthorizedOperation</code>.</p>
   */
  inline bool GetDryRun() const { return m_dryRun; }
  inline bool DryRunHasBeenSet() const { return m_dryRunHasBeenSet; }
  inline void SetDryRun(bool value) {
    m_dryRunHasBeenSet = true;
    m_dryRun = value;
  }
  inline CreateVirtualEdgeNetworkRouteServerPeerRequest& WithDryRun(bool value) {
    SetDryRun(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IPv4 CIDR block of the instance IP addresses that are authorized to
   * establish BGP sessions with the route server endpoint. Specify
   * <code>Ipv4PeerAddressRange</code> for an IPv4 secondary subnet or
   * <code>Ipv6PeerAddressRange</code> for an IPv6 secondary subnet, but not both.
   * The range must be within the CIDR block of the secondary subnet and must not
   * include the subnet's reserved IP addresses. It must not overlap the peer address
   * range of another route server peer on the same route server endpoint. Route
   * server peers on different endpoints can use the same range, which is the
   * expected configuration for a redundant pair.</p>
   */
  inline const Aws::String& GetIpv4PeerAddressRange() const { return m_ipv4PeerAddressRange; }
  inline bool Ipv4PeerAddressRangeHasBeenSet() const { return m_ipv4PeerAddressRangeHasBeenSet; }
  template <typename Ipv4PeerAddressRangeT = Aws::String>
  void SetIpv4PeerAddressRange(Ipv4PeerAddressRangeT&& value) {
    m_ipv4PeerAddressRangeHasBeenSet = true;
    m_ipv4PeerAddressRange = std::forward<Ipv4PeerAddressRangeT>(value);
  }
  template <typename Ipv4PeerAddressRangeT = Aws::String>
  CreateVirtualEdgeNetworkRouteServerPeerRequest& WithIpv4PeerAddressRange(Ipv4PeerAddressRangeT&& value) {
    SetIpv4PeerAddressRange(std::forward<Ipv4PeerAddressRangeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IPv6 CIDR block of the instance IP addresses that are authorized to
   * establish BGP sessions with the route server endpoint. Specify
   * <code>Ipv4PeerAddressRange</code> for an IPv4 secondary subnet or
   * <code>Ipv6PeerAddressRange</code> for an IPv6 secondary subnet, but not both.
   * The range must be within the CIDR block of the secondary subnet and must not
   * include the subnet's reserved IP addresses. It must not overlap the peer address
   * range of another route server peer on the same route server endpoint. Route
   * server peers on different endpoints can use the same range, which is the
   * expected configuration for a redundant pair.</p>
   */
  inline const Aws::String& GetIpv6PeerAddressRange() const { return m_ipv6PeerAddressRange; }
  inline bool Ipv6PeerAddressRangeHasBeenSet() const { return m_ipv6PeerAddressRangeHasBeenSet; }
  template <typename Ipv6PeerAddressRangeT = Aws::String>
  void SetIpv6PeerAddressRange(Ipv6PeerAddressRangeT&& value) {
    m_ipv6PeerAddressRangeHasBeenSet = true;
    m_ipv6PeerAddressRange = std::forward<Ipv6PeerAddressRangeT>(value);
  }
  template <typename Ipv6PeerAddressRangeT = Aws::String>
  CreateVirtualEdgeNetworkRouteServerPeerRequest& WithIpv6PeerAddressRange(Ipv6PeerAddressRangeT&& value) {
    SetIpv6PeerAddressRange(std::forward<Ipv6PeerAddressRangeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the secondary subnet in which to create the route server peer.</p>
   */
  inline const Aws::String& GetSecondarySubnetId() const { return m_secondarySubnetId; }
  inline bool SecondarySubnetIdHasBeenSet() const { return m_secondarySubnetIdHasBeenSet; }
  template <typename SecondarySubnetIdT = Aws::String>
  void SetSecondarySubnetId(SecondarySubnetIdT&& value) {
    m_secondarySubnetIdHasBeenSet = true;
    m_secondarySubnetId = std::forward<SecondarySubnetIdT>(value);
  }
  template <typename SecondarySubnetIdT = Aws::String>
  CreateVirtualEdgeNetworkRouteServerPeerRequest& WithSecondarySubnetId(SecondarySubnetIdT&& value) {
    SetSecondarySubnetId(std::forward<SecondarySubnetIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags to assign to the route server peer.</p>
   */
  inline const Aws::Vector<TagSpecification>& GetTagSpecifications() const { return m_tagSpecifications; }
  inline bool TagSpecificationsHasBeenSet() const { return m_tagSpecificationsHasBeenSet; }
  template <typename TagSpecificationsT = Aws::Vector<TagSpecification>>
  void SetTagSpecifications(TagSpecificationsT&& value) {
    m_tagSpecificationsHasBeenSet = true;
    m_tagSpecifications = std::forward<TagSpecificationsT>(value);
  }
  template <typename TagSpecificationsT = Aws::Vector<TagSpecification>>
  CreateVirtualEdgeNetworkRouteServerPeerRequest& WithTagSpecifications(TagSpecificationsT&& value) {
    SetTagSpecifications(std::forward<TagSpecificationsT>(value));
    return *this;
  }
  template <typename TagSpecificationsT = TagSpecification>
  CreateVirtualEdgeNetworkRouteServerPeerRequest& AddTagSpecifications(TagSpecificationsT&& value) {
    m_tagSpecificationsHasBeenSet = true;
    m_tagSpecifications.emplace_back(std::forward<TagSpecificationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The route server endpoint in the secondary subnet to peer with. Each route
   * server peer connects to one endpoint, and each endpoint is an independent BGP
   * speaker.</p> <p>For redundancy, create a route server peer for each endpoint,
   * with the same peer address range, ASNs, and BGP options. If you create a peer
   * for only one endpoint, BGP sessions to the other endpoint don't come up and you
   * have no route server redundancy.</p>
   */
  inline VirtualEdgeNetworkRouteServerPeerEndpoint GetRouteServerEndpoint() const { return m_routeServerEndpoint; }
  inline bool RouteServerEndpointHasBeenSet() const { return m_routeServerEndpointHasBeenSet; }
  inline void SetRouteServerEndpoint(VirtualEdgeNetworkRouteServerPeerEndpoint value) {
    m_routeServerEndpointHasBeenSet = true;
    m_routeServerEndpoint = value;
  }
  inline CreateVirtualEdgeNetworkRouteServerPeerRequest& WithRouteServerEndpoint(VirtualEdgeNetworkRouteServerPeerEndpoint value) {
    SetRouteServerEndpoint(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  long long m_amazonSideAsn{0};

  VirtualEdgeNetworkRouteServerPeerBgpOptionsRequest m_bgpOptions;

  bool m_dryRun{false};

  Aws::String m_ipv4PeerAddressRange;

  Aws::String m_ipv6PeerAddressRange;

  Aws::String m_secondarySubnetId;

  Aws::Vector<TagSpecification> m_tagSpecifications;

  VirtualEdgeNetworkRouteServerPeerEndpoint m_routeServerEndpoint{VirtualEdgeNetworkRouteServerPeerEndpoint::NOT_SET};
  bool m_clientTokenHasBeenSet = true;
  bool m_amazonSideAsnHasBeenSet = false;
  bool m_bgpOptionsHasBeenSet = false;
  bool m_dryRunHasBeenSet = false;
  bool m_ipv4PeerAddressRangeHasBeenSet = false;
  bool m_ipv6PeerAddressRangeHasBeenSet = false;
  bool m_secondarySubnetIdHasBeenSet = false;
  bool m_tagSpecificationsHasBeenSet = false;
  bool m_routeServerEndpointHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
