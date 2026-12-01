/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/ec2/model/CreateVirtualEdgeNetworkGatewayAllowedAdvertisementRequest.h>

using namespace Aws::EC2::Model;
using namespace Aws::Utils;

Aws::String CreateVirtualEdgeNetworkGatewayAllowedAdvertisementRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=CreateVirtualEdgeNetworkGatewayAllowedAdvertisement&";
  if (m_virtualEdgeNetworkGatewayIdHasBeenSet) {
    ss << "VirtualEdgeNetworkGatewayId=" << StringUtils::URLEncode(m_virtualEdgeNetworkGatewayId.c_str()) << "&";
  }

  if (m_dryRunHasBeenSet) {
    ss << "DryRun=" << std::boolalpha << m_dryRun << "&";
  }

  if (m_ipamPoolIdHasBeenSet) {
    ss << "IpamPoolId=" << StringUtils::URLEncode(m_ipamPoolId.c_str()) << "&";
  }

  if (m_ipv4CidrBlockHasBeenSet) {
    ss << "Ipv4CidrBlock=" << StringUtils::URLEncode(m_ipv4CidrBlock.c_str()) << "&";
  }

  if (m_ipv4NetmaskLengthHasBeenSet) {
    ss << "Ipv4NetmaskLength=" << m_ipv4NetmaskLength << "&";
  }

  if (m_ipv6CidrBlockHasBeenSet) {
    ss << "Ipv6CidrBlock=" << StringUtils::URLEncode(m_ipv6CidrBlock.c_str()) << "&";
  }

  if (m_ipv6NetmaskLengthHasBeenSet) {
    ss << "Ipv6NetmaskLength=" << m_ipv6NetmaskLength << "&";
  }

  if (m_typesHasBeenSet) {
    unsigned typesCount = 1;
    for (auto& item : m_types) {
      ss << "Type." << typesCount << "="
         << StringUtils::URLEncode(
                VirtualEdgeNetworkGatewayAllowedAdvertisementTypeMapper::GetNameForVirtualEdgeNetworkGatewayAllowedAdvertisementType(item))
         << "&";
      typesCount++;
    }
  }

  ss << "Version=2016-11-15";
  return ss.str();
}

void CreateVirtualEdgeNetworkGatewayAllowedAdvertisementRequest::DumpBodyToUrl(Aws::Http::URI& uri) const {
  uri.SetQueryString(SerializePayload());
}
