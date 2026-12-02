/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteRequest.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

VirtualEdgeNetworkGatewayRouteRequest::VirtualEdgeNetworkGatewayRouteRequest(const XmlNode& xmlNode) { *this = xmlNode; }

VirtualEdgeNetworkGatewayRouteRequest& VirtualEdgeNetworkGatewayRouteRequest::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode ipv4DestinationCidrBlockNode = resultNode.FirstChild("Ipv4DestinationCidrBlock");
    if (!ipv4DestinationCidrBlockNode.IsNull()) {
      m_ipv4DestinationCidrBlock = Aws::Utils::Xml::DecodeEscapedXmlText(ipv4DestinationCidrBlockNode.GetText());
      m_ipv4DestinationCidrBlockHasBeenSet = true;
    }
    XmlNode ipv6DestinationCidrBlockNode = resultNode.FirstChild("Ipv6DestinationCidrBlock");
    if (!ipv6DestinationCidrBlockNode.IsNull()) {
      m_ipv6DestinationCidrBlock = Aws::Utils::Xml::DecodeEscapedXmlText(ipv6DestinationCidrBlockNode.GetText());
      m_ipv6DestinationCidrBlockHasBeenSet = true;
    }
    XmlNode targetTypeNode = resultNode.FirstChild("TargetType");
    if (!targetTypeNode.IsNull()) {
      m_targetType = VirtualEdgeNetworkGatewayRouteTargetTypeMapper::GetVirtualEdgeNetworkGatewayRouteTargetTypeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(targetTypeNode.GetText()).c_str()));
      m_targetTypeHasBeenSet = true;
    }
    XmlNode targetsNode = resultNode.FirstChild("Target");
    if (!targetsNode.IsNull()) {
      XmlNode targetsMember = targetsNode.FirstChild("item");
      m_targetsHasBeenSet = !targetsMember.IsNull();
      while (!targetsMember.IsNull()) {
        m_targets.push_back(targetsMember);
        targetsMember = targetsMember.NextNode("item");
      }

      m_targetsHasBeenSet = true;
    }
    XmlNode reachabilityScopesNode = resultNode.FirstChild("ReachabilityScope");
    if (!reachabilityScopesNode.IsNull()) {
      XmlNode reachabilityScopesMember = reachabilityScopesNode.FirstChild("item");
      m_reachabilityScopesHasBeenSet = !reachabilityScopesMember.IsNull();
      while (!reachabilityScopesMember.IsNull()) {
        m_reachabilityScopes.push_back(
            VirtualEdgeNetworkGatewayRouteReachabilityScopeMapper::GetVirtualEdgeNetworkGatewayRouteReachabilityScopeForName(
                StringUtils::Trim(reachabilityScopesMember.GetText().c_str())));
        reachabilityScopesMember = reachabilityScopesMember.NextNode("item");
      }

      m_reachabilityScopesHasBeenSet = true;
    }
    XmlNode routePreferenceNode = resultNode.FirstChild("RoutePreference");
    if (!routePreferenceNode.IsNull()) {
      m_routePreference = StringUtils::ConvertToInt32(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(routePreferenceNode.GetText()).c_str()).c_str());
      m_routePreferenceHasBeenSet = true;
    }
  }

  return *this;
}

void VirtualEdgeNetworkGatewayRouteRequest::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                           const char* locationValue) const {
  if (m_ipv4DestinationCidrBlockHasBeenSet) {
    oStream << location << index << locationValue
            << ".Ipv4DestinationCidrBlock=" << StringUtils::URLEncode(m_ipv4DestinationCidrBlock.c_str()) << "&";
  }

  if (m_ipv6DestinationCidrBlockHasBeenSet) {
    oStream << location << index << locationValue
            << ".Ipv6DestinationCidrBlock=" << StringUtils::URLEncode(m_ipv6DestinationCidrBlock.c_str()) << "&";
  }

  if (m_targetTypeHasBeenSet) {
    oStream << location << index << locationValue << ".TargetType="
            << StringUtils::URLEncode(
                   VirtualEdgeNetworkGatewayRouteTargetTypeMapper::GetNameForVirtualEdgeNetworkGatewayRouteTargetType(m_targetType))
            << "&";
  }

  if (m_targetsHasBeenSet) {
    unsigned targetsIdx = 1;
    for (auto& item : m_targets) {
      Aws::StringStream targetsSs;
      targetsSs << location << index << locationValue << ".Target." << targetsIdx++;
      item.OutputToStream(oStream, targetsSs.str().c_str());
    }
  }

  if (m_reachabilityScopesHasBeenSet) {
    unsigned reachabilityScopesIdx = 1;
    for (auto& item : m_reachabilityScopes) {
      oStream << location << index << locationValue << ".ReachabilityScope." << reachabilityScopesIdx++ << "="
              << StringUtils::URLEncode(
                     VirtualEdgeNetworkGatewayRouteReachabilityScopeMapper::GetNameForVirtualEdgeNetworkGatewayRouteReachabilityScope(item))
              << "&";
    }
  }

  if (m_routePreferenceHasBeenSet) {
    oStream << location << index << locationValue << ".RoutePreference=" << m_routePreference << "&";
  }
}

void VirtualEdgeNetworkGatewayRouteRequest::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_ipv4DestinationCidrBlockHasBeenSet) {
    oStream << location << ".Ipv4DestinationCidrBlock=" << StringUtils::URLEncode(m_ipv4DestinationCidrBlock.c_str()) << "&";
  }
  if (m_ipv6DestinationCidrBlockHasBeenSet) {
    oStream << location << ".Ipv6DestinationCidrBlock=" << StringUtils::URLEncode(m_ipv6DestinationCidrBlock.c_str()) << "&";
  }
  if (m_targetTypeHasBeenSet) {
    oStream << location << ".TargetType="
            << StringUtils::URLEncode(
                   VirtualEdgeNetworkGatewayRouteTargetTypeMapper::GetNameForVirtualEdgeNetworkGatewayRouteTargetType(m_targetType))
            << "&";
  }
  if (m_targetsHasBeenSet) {
    unsigned targetsIdx = 1;
    for (auto& item : m_targets) {
      Aws::StringStream targetsSs;
      targetsSs << location << ".Target." << targetsIdx++;
      item.OutputToStream(oStream, targetsSs.str().c_str());
    }
  }
  if (m_reachabilityScopesHasBeenSet) {
    unsigned reachabilityScopesIdx = 1;
    for (auto& item : m_reachabilityScopes) {
      oStream << location << ".ReachabilityScope." << reachabilityScopesIdx++ << "="
              << StringUtils::URLEncode(
                     VirtualEdgeNetworkGatewayRouteReachabilityScopeMapper::GetNameForVirtualEdgeNetworkGatewayRouteReachabilityScope(item))
              << "&";
    }
  }
  if (m_routePreferenceHasBeenSet) {
    oStream << location << ".RoutePreference=" << m_routePreference << "&";
  }
}

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
