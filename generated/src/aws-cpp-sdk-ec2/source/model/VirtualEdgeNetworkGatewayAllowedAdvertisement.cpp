/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayAllowedAdvertisement.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

VirtualEdgeNetworkGatewayAllowedAdvertisement::VirtualEdgeNetworkGatewayAllowedAdvertisement(const XmlNode& xmlNode) { *this = xmlNode; }

VirtualEdgeNetworkGatewayAllowedAdvertisement& VirtualEdgeNetworkGatewayAllowedAdvertisement::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode virtualEdgeNetworkGatewayIdNode = resultNode.FirstChild("virtualEdgeNetworkGatewayId");
    if (!virtualEdgeNetworkGatewayIdNode.IsNull()) {
      m_virtualEdgeNetworkGatewayId = Aws::Utils::Xml::DecodeEscapedXmlText(virtualEdgeNetworkGatewayIdNode.GetText());
      m_virtualEdgeNetworkGatewayIdHasBeenSet = true;
    }
    XmlNode ipamPoolIdNode = resultNode.FirstChild("ipamPoolId");
    if (!ipamPoolIdNode.IsNull()) {
      m_ipamPoolId = Aws::Utils::Xml::DecodeEscapedXmlText(ipamPoolIdNode.GetText());
      m_ipamPoolIdHasBeenSet = true;
    }
    XmlNode ipv4CidrBlockNode = resultNode.FirstChild("ipv4CidrBlock");
    if (!ipv4CidrBlockNode.IsNull()) {
      m_ipv4CidrBlock = Aws::Utils::Xml::DecodeEscapedXmlText(ipv4CidrBlockNode.GetText());
      m_ipv4CidrBlockHasBeenSet = true;
    }
    XmlNode ipv6CidrBlockNode = resultNode.FirstChild("ipv6CidrBlock");
    if (!ipv6CidrBlockNode.IsNull()) {
      m_ipv6CidrBlock = Aws::Utils::Xml::DecodeEscapedXmlText(ipv6CidrBlockNode.GetText());
      m_ipv6CidrBlockHasBeenSet = true;
    }
    XmlNode ownerIdNode = resultNode.FirstChild("ownerId");
    if (!ownerIdNode.IsNull()) {
      m_ownerId = Aws::Utils::Xml::DecodeEscapedXmlText(ownerIdNode.GetText());
      m_ownerIdHasBeenSet = true;
    }
    XmlNode stateNode = resultNode.FirstChild("state");
    if (!stateNode.IsNull()) {
      m_state = VirtualEdgeNetworkGatewayAllowedAdvertisementStateMapper::GetVirtualEdgeNetworkGatewayAllowedAdvertisementStateForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(stateNode.GetText()).c_str()));
      m_stateHasBeenSet = true;
    }
    XmlNode stateReasonNode = resultNode.FirstChild("stateReason");
    if (!stateReasonNode.IsNull()) {
      m_stateReason = Aws::Utils::Xml::DecodeEscapedXmlText(stateReasonNode.GetText());
      m_stateReasonHasBeenSet = true;
    }
    XmlNode typesNode = resultNode.FirstChild("typeSet");
    if (!typesNode.IsNull()) {
      XmlNode typesMember = typesNode.FirstChild("item");
      m_typesHasBeenSet = !typesMember.IsNull();
      while (!typesMember.IsNull()) {
        m_types.push_back(
            VirtualEdgeNetworkGatewayAllowedAdvertisementTypeMapper::GetVirtualEdgeNetworkGatewayAllowedAdvertisementTypeForName(
                StringUtils::Trim(typesMember.GetText().c_str())));
        typesMember = typesMember.NextNode("item");
      }

      m_typesHasBeenSet = true;
    }
  }

  return *this;
}

void VirtualEdgeNetworkGatewayAllowedAdvertisement::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                                   const char* locationValue) const {
  if (m_virtualEdgeNetworkGatewayIdHasBeenSet) {
    oStream << location << index << locationValue
            << ".VirtualEdgeNetworkGatewayId=" << StringUtils::URLEncode(m_virtualEdgeNetworkGatewayId.c_str()) << "&";
  }

  if (m_ipamPoolIdHasBeenSet) {
    oStream << location << index << locationValue << ".IpamPoolId=" << StringUtils::URLEncode(m_ipamPoolId.c_str()) << "&";
  }

  if (m_ipv4CidrBlockHasBeenSet) {
    oStream << location << index << locationValue << ".Ipv4CidrBlock=" << StringUtils::URLEncode(m_ipv4CidrBlock.c_str()) << "&";
  }

  if (m_ipv6CidrBlockHasBeenSet) {
    oStream << location << index << locationValue << ".Ipv6CidrBlock=" << StringUtils::URLEncode(m_ipv6CidrBlock.c_str()) << "&";
  }

  if (m_ownerIdHasBeenSet) {
    oStream << location << index << locationValue << ".OwnerId=" << StringUtils::URLEncode(m_ownerId.c_str()) << "&";
  }

  if (m_stateHasBeenSet) {
    oStream << location << index << locationValue << ".State="
            << StringUtils::URLEncode(
                   VirtualEdgeNetworkGatewayAllowedAdvertisementStateMapper::GetNameForVirtualEdgeNetworkGatewayAllowedAdvertisementState(
                       m_state))
            << "&";
  }

  if (m_stateReasonHasBeenSet) {
    oStream << location << index << locationValue << ".StateReason=" << StringUtils::URLEncode(m_stateReason.c_str()) << "&";
  }

  if (m_typesHasBeenSet) {
    unsigned typesIdx = 1;
    for (auto& item : m_types) {
      oStream << location << index << locationValue << ".TypeSet." << typesIdx++ << "="
              << StringUtils::URLEncode(
                     VirtualEdgeNetworkGatewayAllowedAdvertisementTypeMapper::GetNameForVirtualEdgeNetworkGatewayAllowedAdvertisementType(
                         item))
              << "&";
    }
  }
}

void VirtualEdgeNetworkGatewayAllowedAdvertisement::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_virtualEdgeNetworkGatewayIdHasBeenSet) {
    oStream << location << ".VirtualEdgeNetworkGatewayId=" << StringUtils::URLEncode(m_virtualEdgeNetworkGatewayId.c_str()) << "&";
  }
  if (m_ipamPoolIdHasBeenSet) {
    oStream << location << ".IpamPoolId=" << StringUtils::URLEncode(m_ipamPoolId.c_str()) << "&";
  }
  if (m_ipv4CidrBlockHasBeenSet) {
    oStream << location << ".Ipv4CidrBlock=" << StringUtils::URLEncode(m_ipv4CidrBlock.c_str()) << "&";
  }
  if (m_ipv6CidrBlockHasBeenSet) {
    oStream << location << ".Ipv6CidrBlock=" << StringUtils::URLEncode(m_ipv6CidrBlock.c_str()) << "&";
  }
  if (m_ownerIdHasBeenSet) {
    oStream << location << ".OwnerId=" << StringUtils::URLEncode(m_ownerId.c_str()) << "&";
  }
  if (m_stateHasBeenSet) {
    oStream << location << ".State="
            << StringUtils::URLEncode(
                   VirtualEdgeNetworkGatewayAllowedAdvertisementStateMapper::GetNameForVirtualEdgeNetworkGatewayAllowedAdvertisementState(
                       m_state))
            << "&";
  }
  if (m_stateReasonHasBeenSet) {
    oStream << location << ".StateReason=" << StringUtils::URLEncode(m_stateReason.c_str()) << "&";
  }
  if (m_typesHasBeenSet) {
    unsigned typesIdx = 1;
    for (auto& item : m_types) {
      oStream << location << ".TypeSet." << typesIdx++ << "="
              << StringUtils::URLEncode(
                     VirtualEdgeNetworkGatewayAllowedAdvertisementTypeMapper::GetNameForVirtualEdgeNetworkGatewayAllowedAdvertisementType(
                         item))
              << "&";
    }
  }
}

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
