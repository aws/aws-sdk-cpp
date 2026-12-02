/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteTableAssociationRouteFilterRequest.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

VirtualEdgeNetworkGatewayRouteTableAssociationRouteFilterRequest::VirtualEdgeNetworkGatewayRouteTableAssociationRouteFilterRequest(
    const XmlNode& xmlNode) {
  *this = xmlNode;
}

VirtualEdgeNetworkGatewayRouteTableAssociationRouteFilterRequest&
VirtualEdgeNetworkGatewayRouteTableAssociationRouteFilterRequest::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode maxPrefixLengthNode = resultNode.FirstChild("MaxPrefixLength");
    if (!maxPrefixLengthNode.IsNull()) {
      m_maxPrefixLength = StringUtils::ConvertToInt32(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(maxPrefixLengthNode.GetText()).c_str()).c_str());
      m_maxPrefixLengthHasBeenSet = true;
    }
  }

  return *this;
}

void VirtualEdgeNetworkGatewayRouteTableAssociationRouteFilterRequest::OutputToStream(Aws::OStream& oStream, const char* location,
                                                                                      unsigned index, const char* locationValue) const {
  if (m_maxPrefixLengthHasBeenSet) {
    oStream << location << index << locationValue << ".MaxPrefixLength=" << m_maxPrefixLength << "&";
  }
}

void VirtualEdgeNetworkGatewayRouteTableAssociationRouteFilterRequest::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_maxPrefixLengthHasBeenSet) {
    oStream << location << ".MaxPrefixLength=" << m_maxPrefixLength << "&";
  }
}

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
