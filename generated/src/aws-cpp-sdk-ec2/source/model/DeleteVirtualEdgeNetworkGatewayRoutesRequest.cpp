/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/ec2/model/DeleteVirtualEdgeNetworkGatewayRoutesRequest.h>

using namespace Aws::EC2::Model;
using namespace Aws::Utils;

Aws::String DeleteVirtualEdgeNetworkGatewayRoutesRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=DeleteVirtualEdgeNetworkGatewayRoutes&";
  if (m_virtualEdgeNetworkGatewayRouteTableIdHasBeenSet) {
    ss << "VirtualEdgeNetworkGatewayRouteTableId=" << StringUtils::URLEncode(m_virtualEdgeNetworkGatewayRouteTableId.c_str()) << "&";
  }

  if (m_dryRunHasBeenSet) {
    ss << "DryRun=" << std::boolalpha << m_dryRun << "&";
  }

  if (m_ipv4DestinationCidrBlocksHasBeenSet) {
    unsigned ipv4DestinationCidrBlocksCount = 1;
    for (auto& item : m_ipv4DestinationCidrBlocks) {
      ss << "Ipv4DestinationCidrBlock." << ipv4DestinationCidrBlocksCount << "=" << StringUtils::URLEncode(item.c_str()) << "&";
      ipv4DestinationCidrBlocksCount++;
    }
  }

  if (m_ipv6DestinationCidrBlocksHasBeenSet) {
    unsigned ipv6DestinationCidrBlocksCount = 1;
    for (auto& item : m_ipv6DestinationCidrBlocks) {
      ss << "Ipv6DestinationCidrBlock." << ipv6DestinationCidrBlocksCount << "=" << StringUtils::URLEncode(item.c_str()) << "&";
      ipv6DestinationCidrBlocksCount++;
    }
  }

  ss << "Version=2016-11-15";
  return ss.str();
}

void DeleteVirtualEdgeNetworkGatewayRoutesRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
