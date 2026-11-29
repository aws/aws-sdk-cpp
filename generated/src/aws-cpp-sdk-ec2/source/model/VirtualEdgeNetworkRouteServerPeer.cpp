/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/VirtualEdgeNetworkRouteServerPeer.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

VirtualEdgeNetworkRouteServerPeer::VirtualEdgeNetworkRouteServerPeer(const XmlNode& xmlNode) { *this = xmlNode; }

VirtualEdgeNetworkRouteServerPeer& VirtualEdgeNetworkRouteServerPeer::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode virtualEdgeNetworkRouteServerPeerIdNode = resultNode.FirstChild("virtualEdgeNetworkRouteServerPeerId");
    if (!virtualEdgeNetworkRouteServerPeerIdNode.IsNull()) {
      m_virtualEdgeNetworkRouteServerPeerId = Aws::Utils::Xml::DecodeEscapedXmlText(virtualEdgeNetworkRouteServerPeerIdNode.GetText());
      m_virtualEdgeNetworkRouteServerPeerIdHasBeenSet = true;
    }
    XmlNode virtualEdgeNetworkRouteServerPeerArnNode = resultNode.FirstChild("virtualEdgeNetworkRouteServerPeerArn");
    if (!virtualEdgeNetworkRouteServerPeerArnNode.IsNull()) {
      m_virtualEdgeNetworkRouteServerPeerArn = Aws::Utils::Xml::DecodeEscapedXmlText(virtualEdgeNetworkRouteServerPeerArnNode.GetText());
      m_virtualEdgeNetworkRouteServerPeerArnHasBeenSet = true;
    }
    XmlNode secondarySubnetIdNode = resultNode.FirstChild("secondarySubnetId");
    if (!secondarySubnetIdNode.IsNull()) {
      m_secondarySubnetId = Aws::Utils::Xml::DecodeEscapedXmlText(secondarySubnetIdNode.GetText());
      m_secondarySubnetIdHasBeenSet = true;
    }
    XmlNode ownerIdNode = resultNode.FirstChild("ownerId");
    if (!ownerIdNode.IsNull()) {
      m_ownerId = Aws::Utils::Xml::DecodeEscapedXmlText(ownerIdNode.GetText());
      m_ownerIdHasBeenSet = true;
    }
    XmlNode availabilityZoneIdNode = resultNode.FirstChild("availabilityZoneId");
    if (!availabilityZoneIdNode.IsNull()) {
      m_availabilityZoneId = Aws::Utils::Xml::DecodeEscapedXmlText(availabilityZoneIdNode.GetText());
      m_availabilityZoneIdHasBeenSet = true;
    }
    XmlNode availabilityZoneNode = resultNode.FirstChild("availabilityZone");
    if (!availabilityZoneNode.IsNull()) {
      m_availabilityZone = Aws::Utils::Xml::DecodeEscapedXmlText(availabilityZoneNode.GetText());
      m_availabilityZoneHasBeenSet = true;
    }
    XmlNode amazonSideAsnNode = resultNode.FirstChild("amazonSideAsn");
    if (!amazonSideAsnNode.IsNull()) {
      m_amazonSideAsn = StringUtils::ConvertToInt64(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(amazonSideAsnNode.GetText()).c_str()).c_str());
      m_amazonSideAsnHasBeenSet = true;
    }
    XmlNode ipv4PeerAddressRangeNode = resultNode.FirstChild("ipv4PeerAddressRange");
    if (!ipv4PeerAddressRangeNode.IsNull()) {
      m_ipv4PeerAddressRange = Aws::Utils::Xml::DecodeEscapedXmlText(ipv4PeerAddressRangeNode.GetText());
      m_ipv4PeerAddressRangeHasBeenSet = true;
    }
    XmlNode ipv6PeerAddressRangeNode = resultNode.FirstChild("ipv6PeerAddressRange");
    if (!ipv6PeerAddressRangeNode.IsNull()) {
      m_ipv6PeerAddressRange = Aws::Utils::Xml::DecodeEscapedXmlText(ipv6PeerAddressRangeNode.GetText());
      m_ipv6PeerAddressRangeHasBeenSet = true;
    }
    XmlNode bgpOptionsNode = resultNode.FirstChild("bgpOptions");
    if (!bgpOptionsNode.IsNull()) {
      m_bgpOptions = bgpOptionsNode;
      m_bgpOptionsHasBeenSet = true;
    }
    XmlNode stateNode = resultNode.FirstChild("state");
    if (!stateNode.IsNull()) {
      m_state = VirtualEdgeNetworkRouteServerPeerStateMapper::GetVirtualEdgeNetworkRouteServerPeerStateForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(stateNode.GetText()).c_str()));
      m_stateHasBeenSet = true;
    }
    XmlNode stateReasonNode = resultNode.FirstChild("stateReason");
    if (!stateReasonNode.IsNull()) {
      m_stateReason = Aws::Utils::Xml::DecodeEscapedXmlText(stateReasonNode.GetText());
      m_stateReasonHasBeenSet = true;
    }
    XmlNode tagsNode = resultNode.FirstChild("tagSet");
    if (!tagsNode.IsNull()) {
      XmlNode tagsMember = tagsNode.FirstChild("item");
      m_tagsHasBeenSet = !tagsMember.IsNull();
      while (!tagsMember.IsNull()) {
        m_tags.push_back(tagsMember);
        tagsMember = tagsMember.NextNode("item");
      }

      m_tagsHasBeenSet = true;
    }
    XmlNode routeServerEndpointNode = resultNode.FirstChild("routeServerEndpoint");
    if (!routeServerEndpointNode.IsNull()) {
      m_routeServerEndpoint = VirtualEdgeNetworkRouteServerPeerEndpointMapper::GetVirtualEdgeNetworkRouteServerPeerEndpointForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(routeServerEndpointNode.GetText()).c_str()));
      m_routeServerEndpointHasBeenSet = true;
    }
  }

  return *this;
}

void VirtualEdgeNetworkRouteServerPeer::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                       const char* locationValue) const {
  if (m_virtualEdgeNetworkRouteServerPeerIdHasBeenSet) {
    oStream << location << index << locationValue
            << ".VirtualEdgeNetworkRouteServerPeerId=" << StringUtils::URLEncode(m_virtualEdgeNetworkRouteServerPeerId.c_str()) << "&";
  }

  if (m_virtualEdgeNetworkRouteServerPeerArnHasBeenSet) {
    oStream << location << index << locationValue
            << ".VirtualEdgeNetworkRouteServerPeerArn=" << StringUtils::URLEncode(m_virtualEdgeNetworkRouteServerPeerArn.c_str()) << "&";
  }

  if (m_secondarySubnetIdHasBeenSet) {
    oStream << location << index << locationValue << ".SecondarySubnetId=" << StringUtils::URLEncode(m_secondarySubnetId.c_str()) << "&";
  }

  if (m_ownerIdHasBeenSet) {
    oStream << location << index << locationValue << ".OwnerId=" << StringUtils::URLEncode(m_ownerId.c_str()) << "&";
  }

  if (m_availabilityZoneIdHasBeenSet) {
    oStream << location << index << locationValue << ".AvailabilityZoneId=" << StringUtils::URLEncode(m_availabilityZoneId.c_str()) << "&";
  }

  if (m_availabilityZoneHasBeenSet) {
    oStream << location << index << locationValue << ".AvailabilityZone=" << StringUtils::URLEncode(m_availabilityZone.c_str()) << "&";
  }

  if (m_amazonSideAsnHasBeenSet) {
    oStream << location << index << locationValue << ".AmazonSideAsn=" << m_amazonSideAsn << "&";
  }

  if (m_ipv4PeerAddressRangeHasBeenSet) {
    oStream << location << index << locationValue << ".Ipv4PeerAddressRange=" << StringUtils::URLEncode(m_ipv4PeerAddressRange.c_str())
            << "&";
  }

  if (m_ipv6PeerAddressRangeHasBeenSet) {
    oStream << location << index << locationValue << ".Ipv6PeerAddressRange=" << StringUtils::URLEncode(m_ipv6PeerAddressRange.c_str())
            << "&";
  }

  if (m_bgpOptionsHasBeenSet) {
    Aws::StringStream bgpOptionsLocationAndMemberSs;
    bgpOptionsLocationAndMemberSs << location << index << locationValue << ".BgpOptions";
    m_bgpOptions.OutputToStream(oStream, bgpOptionsLocationAndMemberSs.str().c_str());
  }

  if (m_stateHasBeenSet) {
    oStream << location << index << locationValue << ".State="
            << StringUtils::URLEncode(
                   VirtualEdgeNetworkRouteServerPeerStateMapper::GetNameForVirtualEdgeNetworkRouteServerPeerState(m_state))
            << "&";
  }

  if (m_stateReasonHasBeenSet) {
    oStream << location << index << locationValue << ".StateReason=" << StringUtils::URLEncode(m_stateReason.c_str()) << "&";
  }

  if (m_tagsHasBeenSet) {
    unsigned tagsIdx = 1;
    for (auto& item : m_tags) {
      Aws::StringStream tagsSs;
      tagsSs << location << index << locationValue << ".TagSet." << tagsIdx++;
      item.OutputToStream(oStream, tagsSs.str().c_str());
    }
  }

  if (m_routeServerEndpointHasBeenSet) {
    oStream << location << index << locationValue << ".RouteServerEndpoint="
            << StringUtils::URLEncode(VirtualEdgeNetworkRouteServerPeerEndpointMapper::GetNameForVirtualEdgeNetworkRouteServerPeerEndpoint(
                   m_routeServerEndpoint))
            << "&";
  }
}

void VirtualEdgeNetworkRouteServerPeer::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_virtualEdgeNetworkRouteServerPeerIdHasBeenSet) {
    oStream << location << ".VirtualEdgeNetworkRouteServerPeerId=" << StringUtils::URLEncode(m_virtualEdgeNetworkRouteServerPeerId.c_str())
            << "&";
  }
  if (m_virtualEdgeNetworkRouteServerPeerArnHasBeenSet) {
    oStream << location
            << ".VirtualEdgeNetworkRouteServerPeerArn=" << StringUtils::URLEncode(m_virtualEdgeNetworkRouteServerPeerArn.c_str()) << "&";
  }
  if (m_secondarySubnetIdHasBeenSet) {
    oStream << location << ".SecondarySubnetId=" << StringUtils::URLEncode(m_secondarySubnetId.c_str()) << "&";
  }
  if (m_ownerIdHasBeenSet) {
    oStream << location << ".OwnerId=" << StringUtils::URLEncode(m_ownerId.c_str()) << "&";
  }
  if (m_availabilityZoneIdHasBeenSet) {
    oStream << location << ".AvailabilityZoneId=" << StringUtils::URLEncode(m_availabilityZoneId.c_str()) << "&";
  }
  if (m_availabilityZoneHasBeenSet) {
    oStream << location << ".AvailabilityZone=" << StringUtils::URLEncode(m_availabilityZone.c_str()) << "&";
  }
  if (m_amazonSideAsnHasBeenSet) {
    oStream << location << ".AmazonSideAsn=" << m_amazonSideAsn << "&";
  }
  if (m_ipv4PeerAddressRangeHasBeenSet) {
    oStream << location << ".Ipv4PeerAddressRange=" << StringUtils::URLEncode(m_ipv4PeerAddressRange.c_str()) << "&";
  }
  if (m_ipv6PeerAddressRangeHasBeenSet) {
    oStream << location << ".Ipv6PeerAddressRange=" << StringUtils::URLEncode(m_ipv6PeerAddressRange.c_str()) << "&";
  }
  if (m_bgpOptionsHasBeenSet) {
    Aws::String bgpOptionsLocationAndMember(location);
    bgpOptionsLocationAndMember += ".BgpOptions";
    m_bgpOptions.OutputToStream(oStream, bgpOptionsLocationAndMember.c_str());
  }
  if (m_stateHasBeenSet) {
    oStream << location << ".State="
            << StringUtils::URLEncode(
                   VirtualEdgeNetworkRouteServerPeerStateMapper::GetNameForVirtualEdgeNetworkRouteServerPeerState(m_state))
            << "&";
  }
  if (m_stateReasonHasBeenSet) {
    oStream << location << ".StateReason=" << StringUtils::URLEncode(m_stateReason.c_str()) << "&";
  }
  if (m_tagsHasBeenSet) {
    unsigned tagsIdx = 1;
    for (auto& item : m_tags) {
      Aws::StringStream tagsSs;
      tagsSs << location << ".TagSet." << tagsIdx++;
      item.OutputToStream(oStream, tagsSs.str().c_str());
    }
  }
  if (m_routeServerEndpointHasBeenSet) {
    oStream << location << ".RouteServerEndpoint="
            << StringUtils::URLEncode(VirtualEdgeNetworkRouteServerPeerEndpointMapper::GetNameForVirtualEdgeNetworkRouteServerPeerEndpoint(
                   m_routeServerEndpoint))
            << "&";
  }
}

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
