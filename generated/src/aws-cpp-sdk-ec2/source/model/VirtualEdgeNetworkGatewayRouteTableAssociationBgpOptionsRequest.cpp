/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteTableAssociationBgpOptionsRequest.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

VirtualEdgeNetworkGatewayRouteTableAssociationBgpOptionsRequest::VirtualEdgeNetworkGatewayRouteTableAssociationBgpOptionsRequest(
    const XmlNode& xmlNode) {
  *this = xmlNode;
}

VirtualEdgeNetworkGatewayRouteTableAssociationBgpOptionsRequest& VirtualEdgeNetworkGatewayRouteTableAssociationBgpOptionsRequest::operator=(
    const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode routePropagationEnabledNode = resultNode.FirstChild("RoutePropagationEnabled");
    if (!routePropagationEnabledNode.IsNull()) {
      m_routePropagationEnabled = StringUtils::ConvertToBool(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(routePropagationEnabledNode.GetText()).c_str()).c_str());
      m_routePropagationEnabledHasBeenSet = true;
    }
    XmlNode routeFilterNode = resultNode.FirstChild("RouteFilter");
    if (!routeFilterNode.IsNull()) {
      m_routeFilter = routeFilterNode;
      m_routeFilterHasBeenSet = true;
    }
  }

  return *this;
}

void VirtualEdgeNetworkGatewayRouteTableAssociationBgpOptionsRequest::OutputToStream(Aws::OStream& oStream, const char* location,
                                                                                     unsigned index, const char* locationValue) const {
  if (m_routePropagationEnabledHasBeenSet) {
    oStream << location << index << locationValue << ".RoutePropagationEnabled=" << std::boolalpha << m_routePropagationEnabled << "&";
  }

  if (m_routeFilterHasBeenSet) {
    Aws::StringStream routeFilterLocationAndMemberSs;
    routeFilterLocationAndMemberSs << location << index << locationValue << ".RouteFilter";
    m_routeFilter.OutputToStream(oStream, routeFilterLocationAndMemberSs.str().c_str());
  }
}

void VirtualEdgeNetworkGatewayRouteTableAssociationBgpOptionsRequest::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_routePropagationEnabledHasBeenSet) {
    oStream << location << ".RoutePropagationEnabled=" << std::boolalpha << m_routePropagationEnabled << "&";
  }
  if (m_routeFilterHasBeenSet) {
    Aws::String routeFilterLocationAndMember(location);
    routeFilterLocationAndMember += ".RouteFilter";
    m_routeFilter.OutputToStream(oStream, routeFilterLocationAndMember.c_str());
  }
}

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
