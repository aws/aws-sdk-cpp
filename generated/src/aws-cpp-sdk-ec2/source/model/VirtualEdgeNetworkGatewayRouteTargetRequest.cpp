/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteTargetRequest.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

VirtualEdgeNetworkGatewayRouteTargetRequest::VirtualEdgeNetworkGatewayRouteTargetRequest(const XmlNode& xmlNode) { *this = xmlNode; }

VirtualEdgeNetworkGatewayRouteTargetRequest& VirtualEdgeNetworkGatewayRouteTargetRequest::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode secondarySubnetIdNode = resultNode.FirstChild("SecondarySubnetId");
    if (!secondarySubnetIdNode.IsNull()) {
      m_secondarySubnetId = Aws::Utils::Xml::DecodeEscapedXmlText(secondarySubnetIdNode.GetText());
      m_secondarySubnetIdHasBeenSet = true;
    }
    XmlNode secondaryInterfaceIdNode = resultNode.FirstChild("SecondaryInterfaceId");
    if (!secondaryInterfaceIdNode.IsNull()) {
      m_secondaryInterfaceId = Aws::Utils::Xml::DecodeEscapedXmlText(secondaryInterfaceIdNode.GetText());
      m_secondaryInterfaceIdHasBeenSet = true;
    }
    XmlNode ipv4AddressNode = resultNode.FirstChild("Ipv4Address");
    if (!ipv4AddressNode.IsNull()) {
      m_ipv4Address = Aws::Utils::Xml::DecodeEscapedXmlText(ipv4AddressNode.GetText());
      m_ipv4AddressHasBeenSet = true;
    }
    XmlNode ipv6AddressNode = resultNode.FirstChild("Ipv6Address");
    if (!ipv6AddressNode.IsNull()) {
      m_ipv6Address = Aws::Utils::Xml::DecodeEscapedXmlText(ipv6AddressNode.GetText());
      m_ipv6AddressHasBeenSet = true;
    }
    XmlNode weightNode = resultNode.FirstChild("Weight");
    if (!weightNode.IsNull()) {
      m_weight =
          StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(weightNode.GetText()).c_str()).c_str());
      m_weightHasBeenSet = true;
    }
  }

  return *this;
}

void VirtualEdgeNetworkGatewayRouteTargetRequest::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                                 const char* locationValue) const {
  if (m_secondarySubnetIdHasBeenSet) {
    oStream << location << index << locationValue << ".SecondarySubnetId=" << StringUtils::URLEncode(m_secondarySubnetId.c_str()) << "&";
  }

  if (m_secondaryInterfaceIdHasBeenSet) {
    oStream << location << index << locationValue << ".SecondaryInterfaceId=" << StringUtils::URLEncode(m_secondaryInterfaceId.c_str())
            << "&";
  }

  if (m_ipv4AddressHasBeenSet) {
    oStream << location << index << locationValue << ".Ipv4Address=" << StringUtils::URLEncode(m_ipv4Address.c_str()) << "&";
  }

  if (m_ipv6AddressHasBeenSet) {
    oStream << location << index << locationValue << ".Ipv6Address=" << StringUtils::URLEncode(m_ipv6Address.c_str()) << "&";
  }

  if (m_weightHasBeenSet) {
    oStream << location << index << locationValue << ".Weight=" << m_weight << "&";
  }
}

void VirtualEdgeNetworkGatewayRouteTargetRequest::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_secondarySubnetIdHasBeenSet) {
    oStream << location << ".SecondarySubnetId=" << StringUtils::URLEncode(m_secondarySubnetId.c_str()) << "&";
  }
  if (m_secondaryInterfaceIdHasBeenSet) {
    oStream << location << ".SecondaryInterfaceId=" << StringUtils::URLEncode(m_secondaryInterfaceId.c_str()) << "&";
  }
  if (m_ipv4AddressHasBeenSet) {
    oStream << location << ".Ipv4Address=" << StringUtils::URLEncode(m_ipv4Address.c_str()) << "&";
  }
  if (m_ipv6AddressHasBeenSet) {
    oStream << location << ".Ipv6Address=" << StringUtils::URLEncode(m_ipv6Address.c_str()) << "&";
  }
  if (m_weightHasBeenSet) {
    oStream << location << ".Weight=" << m_weight << "&";
  }
}

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
