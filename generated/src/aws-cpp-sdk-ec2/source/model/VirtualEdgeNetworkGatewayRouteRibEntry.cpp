/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteRibEntry.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

VirtualEdgeNetworkGatewayRouteRibEntry::VirtualEdgeNetworkGatewayRouteRibEntry(const XmlNode& xmlNode) { *this = xmlNode; }

VirtualEdgeNetworkGatewayRouteRibEntry& VirtualEdgeNetworkGatewayRouteRibEntry::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode ipv4DestinationCidrBlockNode = resultNode.FirstChild("ipv4DestinationCidrBlock");
    if (!ipv4DestinationCidrBlockNode.IsNull()) {
      m_ipv4DestinationCidrBlock = Aws::Utils::Xml::DecodeEscapedXmlText(ipv4DestinationCidrBlockNode.GetText());
      m_ipv4DestinationCidrBlockHasBeenSet = true;
    }
    XmlNode ipv6DestinationCidrBlockNode = resultNode.FirstChild("ipv6DestinationCidrBlock");
    if (!ipv6DestinationCidrBlockNode.IsNull()) {
      m_ipv6DestinationCidrBlock = Aws::Utils::Xml::DecodeEscapedXmlText(ipv6DestinationCidrBlockNode.GetText());
      m_ipv6DestinationCidrBlockHasBeenSet = true;
    }
    XmlNode targetTypeNode = resultNode.FirstChild("targetType");
    if (!targetTypeNode.IsNull()) {
      m_targetType = VirtualEdgeNetworkGatewayRouteTargetTypeMapper::GetVirtualEdgeNetworkGatewayRouteTargetTypeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(targetTypeNode.GetText()).c_str()));
      m_targetTypeHasBeenSet = true;
    }
    XmlNode targetsNode = resultNode.FirstChild("targetSet");
    if (!targetsNode.IsNull()) {
      XmlNode targetsMember = targetsNode.FirstChild("item");
      m_targetsHasBeenSet = !targetsMember.IsNull();
      while (!targetsMember.IsNull()) {
        m_targets.push_back(targetsMember);
        targetsMember = targetsMember.NextNode("item");
      }

      m_targetsHasBeenSet = true;
    }
    XmlNode announcementTargetNode = resultNode.FirstChild("announcementTarget");
    if (!announcementTargetNode.IsNull()) {
      m_announcementTarget =
          VirtualEdgeNetworkGatewayRouteAnnouncementTargetMapper::GetVirtualEdgeNetworkGatewayRouteAnnouncementTargetForName(
              StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(announcementTargetNode.GetText()).c_str()));
      m_announcementTargetHasBeenSet = true;
    }
    XmlNode borderScopeNode = resultNode.FirstChild("borderScope");
    if (!borderScopeNode.IsNull()) {
      m_borderScope = VirtualEdgeNetworkGatewayRouteBorderScopeMapper::GetVirtualEdgeNetworkGatewayRouteBorderScopeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(borderScopeNode.GetText()).c_str()));
      m_borderScopeHasBeenSet = true;
    }
    XmlNode internetScopeNode = resultNode.FirstChild("internetScope");
    if (!internetScopeNode.IsNull()) {
      m_internetScope = VirtualEdgeNetworkGatewayRouteInternetScopeMapper::GetVirtualEdgeNetworkGatewayRouteInternetScopeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(internetScopeNode.GetText()).c_str()));
      m_internetScopeHasBeenSet = true;
    }
    XmlNode prependCountNode = resultNode.FirstChild("prependCount");
    if (!prependCountNode.IsNull()) {
      m_prependCount =
          StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(prependCountNode.GetText()).c_str()).c_str());
      m_prependCountHasBeenSet = true;
    }
    XmlNode routePreferenceNode = resultNode.FirstChild("routePreference");
    if (!routePreferenceNode.IsNull()) {
      m_routePreference = StringUtils::ConvertToInt32(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(routePreferenceNode.GetText()).c_str()).c_str());
      m_routePreferenceHasBeenSet = true;
    }
    XmlNode originNode = resultNode.FirstChild("origin");
    if (!originNode.IsNull()) {
      m_origin = VirtualEdgeNetworkGatewayRouteOriginMapper::GetVirtualEdgeNetworkGatewayRouteOriginForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(originNode.GetText()).c_str()));
      m_originHasBeenSet = true;
    }
    XmlNode statusNode = resultNode.FirstChild("status");
    if (!statusNode.IsNull()) {
      m_status = VirtualEdgeNetworkGatewayRouteStatusMapper::GetVirtualEdgeNetworkGatewayRouteStatusForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(statusNode.GetText()).c_str()));
      m_statusHasBeenSet = true;
    }
    XmlNode asPathLengthNode = resultNode.FirstChild("asPathLength");
    if (!asPathLengthNode.IsNull()) {
      m_asPathLength =
          StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(asPathLengthNode.GetText()).c_str()).c_str());
      m_asPathLengthHasBeenSet = true;
    }
    XmlNode medNode = resultNode.FirstChild("med");
    if (!medNode.IsNull()) {
      m_med = StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(medNode.GetText()).c_str()).c_str());
      m_medHasBeenSet = true;
    }
    XmlNode localPrefNode = resultNode.FirstChild("localPref");
    if (!localPrefNode.IsNull()) {
      m_localPref =
          StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(localPrefNode.GetText()).c_str()).c_str());
      m_localPrefHasBeenSet = true;
    }
    XmlNode mtuNode = resultNode.FirstChild("mtu");
    if (!mtuNode.IsNull()) {
      m_mtu = StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(mtuNode.GetText()).c_str()).c_str());
      m_mtuHasBeenSet = true;
    }
    XmlNode filteredNode = resultNode.FirstChild("filtered");
    if (!filteredNode.IsNull()) {
      m_filtered =
          StringUtils::ConvertToBool(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(filteredNode.GetText()).c_str()).c_str());
      m_filteredHasBeenSet = true;
    }
    XmlNode filteredReasonNode = resultNode.FirstChild("filteredReason");
    if (!filteredReasonNode.IsNull()) {
      m_filteredReason = VirtualEdgeNetworkGatewayRouteFilteredReasonMapper::GetVirtualEdgeNetworkGatewayRouteFilteredReasonForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(filteredReasonNode.GetText()).c_str()));
      m_filteredReasonHasBeenSet = true;
    }
  }

  return *this;
}

void VirtualEdgeNetworkGatewayRouteRibEntry::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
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
      targetsSs << location << index << locationValue << ".TargetSet." << targetsIdx++;
      item.OutputToStream(oStream, targetsSs.str().c_str());
    }
  }

  if (m_announcementTargetHasBeenSet) {
    oStream << location << index << locationValue << ".AnnouncementTarget="
            << StringUtils::URLEncode(
                   VirtualEdgeNetworkGatewayRouteAnnouncementTargetMapper::GetNameForVirtualEdgeNetworkGatewayRouteAnnouncementTarget(
                       m_announcementTarget))
            << "&";
  }

  if (m_borderScopeHasBeenSet) {
    oStream << location << index << locationValue << ".BorderScope="
            << StringUtils::URLEncode(
                   VirtualEdgeNetworkGatewayRouteBorderScopeMapper::GetNameForVirtualEdgeNetworkGatewayRouteBorderScope(m_borderScope))
            << "&";
  }

  if (m_internetScopeHasBeenSet) {
    oStream << location << index << locationValue << ".InternetScope="
            << StringUtils::URLEncode(
                   VirtualEdgeNetworkGatewayRouteInternetScopeMapper::GetNameForVirtualEdgeNetworkGatewayRouteInternetScope(
                       m_internetScope))
            << "&";
  }

  if (m_prependCountHasBeenSet) {
    oStream << location << index << locationValue << ".PrependCount=" << m_prependCount << "&";
  }

  if (m_routePreferenceHasBeenSet) {
    oStream << location << index << locationValue << ".RoutePreference=" << m_routePreference << "&";
  }

  if (m_originHasBeenSet) {
    oStream << location << index << locationValue << ".Origin="
            << StringUtils::URLEncode(VirtualEdgeNetworkGatewayRouteOriginMapper::GetNameForVirtualEdgeNetworkGatewayRouteOrigin(m_origin))
            << "&";
  }

  if (m_statusHasBeenSet) {
    oStream << location << index << locationValue << ".Status="
            << StringUtils::URLEncode(VirtualEdgeNetworkGatewayRouteStatusMapper::GetNameForVirtualEdgeNetworkGatewayRouteStatus(m_status))
            << "&";
  }

  if (m_asPathLengthHasBeenSet) {
    oStream << location << index << locationValue << ".AsPathLength=" << m_asPathLength << "&";
  }

  if (m_medHasBeenSet) {
    oStream << location << index << locationValue << ".Med=" << m_med << "&";
  }

  if (m_localPrefHasBeenSet) {
    oStream << location << index << locationValue << ".LocalPref=" << m_localPref << "&";
  }

  if (m_mtuHasBeenSet) {
    oStream << location << index << locationValue << ".Mtu=" << m_mtu << "&";
  }

  if (m_filteredHasBeenSet) {
    oStream << location << index << locationValue << ".Filtered=" << std::boolalpha << m_filtered << "&";
  }

  if (m_filteredReasonHasBeenSet) {
    oStream << location << index << locationValue << ".FilteredReason="
            << StringUtils::URLEncode(
                   VirtualEdgeNetworkGatewayRouteFilteredReasonMapper::GetNameForVirtualEdgeNetworkGatewayRouteFilteredReason(
                       m_filteredReason))
            << "&";
  }
}

void VirtualEdgeNetworkGatewayRouteRibEntry::OutputToStream(Aws::OStream& oStream, const char* location) const {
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
      targetsSs << location << ".TargetSet." << targetsIdx++;
      item.OutputToStream(oStream, targetsSs.str().c_str());
    }
  }
  if (m_announcementTargetHasBeenSet) {
    oStream << location << ".AnnouncementTarget="
            << StringUtils::URLEncode(
                   VirtualEdgeNetworkGatewayRouteAnnouncementTargetMapper::GetNameForVirtualEdgeNetworkGatewayRouteAnnouncementTarget(
                       m_announcementTarget))
            << "&";
  }
  if (m_borderScopeHasBeenSet) {
    oStream << location << ".BorderScope="
            << StringUtils::URLEncode(
                   VirtualEdgeNetworkGatewayRouteBorderScopeMapper::GetNameForVirtualEdgeNetworkGatewayRouteBorderScope(m_borderScope))
            << "&";
  }
  if (m_internetScopeHasBeenSet) {
    oStream << location << ".InternetScope="
            << StringUtils::URLEncode(
                   VirtualEdgeNetworkGatewayRouteInternetScopeMapper::GetNameForVirtualEdgeNetworkGatewayRouteInternetScope(
                       m_internetScope))
            << "&";
  }
  if (m_prependCountHasBeenSet) {
    oStream << location << ".PrependCount=" << m_prependCount << "&";
  }
  if (m_routePreferenceHasBeenSet) {
    oStream << location << ".RoutePreference=" << m_routePreference << "&";
  }
  if (m_originHasBeenSet) {
    oStream << location << ".Origin="
            << StringUtils::URLEncode(VirtualEdgeNetworkGatewayRouteOriginMapper::GetNameForVirtualEdgeNetworkGatewayRouteOrigin(m_origin))
            << "&";
  }
  if (m_statusHasBeenSet) {
    oStream << location << ".Status="
            << StringUtils::URLEncode(VirtualEdgeNetworkGatewayRouteStatusMapper::GetNameForVirtualEdgeNetworkGatewayRouteStatus(m_status))
            << "&";
  }
  if (m_asPathLengthHasBeenSet) {
    oStream << location << ".AsPathLength=" << m_asPathLength << "&";
  }
  if (m_medHasBeenSet) {
    oStream << location << ".Med=" << m_med << "&";
  }
  if (m_localPrefHasBeenSet) {
    oStream << location << ".LocalPref=" << m_localPref << "&";
  }
  if (m_mtuHasBeenSet) {
    oStream << location << ".Mtu=" << m_mtu << "&";
  }
  if (m_filteredHasBeenSet) {
    oStream << location << ".Filtered=" << std::boolalpha << m_filtered << "&";
  }
  if (m_filteredReasonHasBeenSet) {
    oStream << location << ".FilteredReason="
            << StringUtils::URLEncode(
                   VirtualEdgeNetworkGatewayRouteFilteredReasonMapper::GetNameForVirtualEdgeNetworkGatewayRouteFilteredReason(
                       m_filteredReason))
            << "&";
  }
}

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
