/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/ec2/model/CreateVirtualEdgeNetworkGatewayRouteTableRequest.h>

using namespace Aws::EC2::Model;
using namespace Aws::Utils;

Aws::String CreateVirtualEdgeNetworkGatewayRouteTableRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=CreateVirtualEdgeNetworkGatewayRouteTable&";
  if (m_clientTokenHasBeenSet) {
    ss << "ClientToken=" << StringUtils::URLEncode(m_clientToken.c_str()) << "&";
  }

  if (m_virtualEdgeNetworkGatewayIdHasBeenSet) {
    ss << "VirtualEdgeNetworkGatewayId=" << StringUtils::URLEncode(m_virtualEdgeNetworkGatewayId.c_str()) << "&";
  }

  if (m_addressTypeHasBeenSet) {
    ss << "AddressType="
       << StringUtils::URLEncode(
              VirtualEdgeNetworkGatewayRouteTableAddressTypeMapper::GetNameForVirtualEdgeNetworkGatewayRouteTableAddressType(m_addressType))
       << "&";
  }

  if (m_dryRunHasBeenSet) {
    ss << "DryRun=" << std::boolalpha << m_dryRun << "&";
  }

  if (m_tagSpecificationsHasBeenSet) {
    unsigned tagSpecificationsCount = 1;
    for (auto& item : m_tagSpecifications) {
      item.OutputToStream(ss, "TagSpecification.", tagSpecificationsCount, "");
      tagSpecificationsCount++;
    }
  }

  ss << "Version=2016-11-15";
  return ss.str();
}

void CreateVirtualEdgeNetworkGatewayRouteTableRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
