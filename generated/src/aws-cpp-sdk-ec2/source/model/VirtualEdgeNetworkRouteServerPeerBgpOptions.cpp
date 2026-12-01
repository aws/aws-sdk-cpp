/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/VirtualEdgeNetworkRouteServerPeerBgpOptions.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

VirtualEdgeNetworkRouteServerPeerBgpOptions::VirtualEdgeNetworkRouteServerPeerBgpOptions(const XmlNode& xmlNode) { *this = xmlNode; }

VirtualEdgeNetworkRouteServerPeerBgpOptions& VirtualEdgeNetworkRouteServerPeerBgpOptions::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode peerAsnNode = resultNode.FirstChild("peerAsn");
    if (!peerAsnNode.IsNull()) {
      m_peerAsn =
          StringUtils::ConvertToInt64(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(peerAsnNode.GetText()).c_str()).c_str());
      m_peerAsnHasBeenSet = true;
    }
    XmlNode peerLivenessDetectionNode = resultNode.FirstChild("peerLivenessDetection");
    if (!peerLivenessDetectionNode.IsNull()) {
      m_peerLivenessDetection =
          VirtualEdgeNetworkRouteServerPeerLivenessDetectionMapper::GetVirtualEdgeNetworkRouteServerPeerLivenessDetectionForName(
              StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(peerLivenessDetectionNode.GetText()).c_str()));
      m_peerLivenessDetectionHasBeenSet = true;
    }
    XmlNode bfdConfigurationNode = resultNode.FirstChild("bfdConfiguration");
    if (!bfdConfigurationNode.IsNull()) {
      m_bfdConfiguration = bfdConfigurationNode;
      m_bfdConfigurationHasBeenSet = true;
    }
  }

  return *this;
}

void VirtualEdgeNetworkRouteServerPeerBgpOptions::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                                 const char* locationValue) const {
  if (m_peerAsnHasBeenSet) {
    oStream << location << index << locationValue << ".PeerAsn=" << m_peerAsn << "&";
  }

  if (m_peerLivenessDetectionHasBeenSet) {
    oStream << location << index << locationValue << ".PeerLivenessDetection="
            << StringUtils::URLEncode(
                   VirtualEdgeNetworkRouteServerPeerLivenessDetectionMapper::GetNameForVirtualEdgeNetworkRouteServerPeerLivenessDetection(
                       m_peerLivenessDetection))
            << "&";
  }

  if (m_bfdConfigurationHasBeenSet) {
    Aws::StringStream bfdConfigurationLocationAndMemberSs;
    bfdConfigurationLocationAndMemberSs << location << index << locationValue << ".BfdConfiguration";
    m_bfdConfiguration.OutputToStream(oStream, bfdConfigurationLocationAndMemberSs.str().c_str());
  }
}

void VirtualEdgeNetworkRouteServerPeerBgpOptions::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_peerAsnHasBeenSet) {
    oStream << location << ".PeerAsn=" << m_peerAsn << "&";
  }
  if (m_peerLivenessDetectionHasBeenSet) {
    oStream << location << ".PeerLivenessDetection="
            << StringUtils::URLEncode(
                   VirtualEdgeNetworkRouteServerPeerLivenessDetectionMapper::GetNameForVirtualEdgeNetworkRouteServerPeerLivenessDetection(
                       m_peerLivenessDetection))
            << "&";
  }
  if (m_bfdConfigurationHasBeenSet) {
    Aws::String bfdConfigurationLocationAndMember(location);
    bfdConfigurationLocationAndMember += ".BfdConfiguration";
    m_bfdConfiguration.OutputToStream(oStream, bfdConfigurationLocationAndMember.c_str());
  }
}

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
