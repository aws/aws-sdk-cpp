/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/ec2/model/CreateVirtualEdgeNetworkRouteServerPeerRequest.h>

using namespace Aws::EC2::Model;
using namespace Aws::Utils;

Aws::String CreateVirtualEdgeNetworkRouteServerPeerRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=CreateVirtualEdgeNetworkRouteServerPeer&";
  if (m_clientTokenHasBeenSet) {
    ss << "ClientToken=" << StringUtils::URLEncode(m_clientToken.c_str()) << "&";
  }

  if (m_amazonSideAsnHasBeenSet) {
    ss << "AmazonSideAsn=" << m_amazonSideAsn << "&";
  }

  if (m_bgpOptionsHasBeenSet) {
    m_bgpOptions.OutputToStream(ss, "BgpOptions");
  }

  if (m_dryRunHasBeenSet) {
    ss << "DryRun=" << std::boolalpha << m_dryRun << "&";
  }

  if (m_ipv4PeerAddressRangeHasBeenSet) {
    ss << "Ipv4PeerAddressRange=" << StringUtils::URLEncode(m_ipv4PeerAddressRange.c_str()) << "&";
  }

  if (m_ipv6PeerAddressRangeHasBeenSet) {
    ss << "Ipv6PeerAddressRange=" << StringUtils::URLEncode(m_ipv6PeerAddressRange.c_str()) << "&";
  }

  if (m_secondarySubnetIdHasBeenSet) {
    ss << "SecondarySubnetId=" << StringUtils::URLEncode(m_secondarySubnetId.c_str()) << "&";
  }

  if (m_tagSpecificationsHasBeenSet) {
    unsigned tagSpecificationsCount = 1;
    for (auto& item : m_tagSpecifications) {
      item.OutputToStream(ss, "TagSpecification.", tagSpecificationsCount, "");
      tagSpecificationsCount++;
    }
  }

  if (m_routeServerEndpointHasBeenSet) {
    ss << "RouteServerEndpoint="
       << StringUtils::URLEncode(
              VirtualEdgeNetworkRouteServerPeerEndpointMapper::GetNameForVirtualEdgeNetworkRouteServerPeerEndpoint(m_routeServerEndpoint))
       << "&";
  }

  ss << "Version=2016-11-15";
  return ss.str();
}

void CreateVirtualEdgeNetworkRouteServerPeerRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
