/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteTable.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

VirtualEdgeNetworkGatewayRouteTable::VirtualEdgeNetworkGatewayRouteTable(const XmlNode& xmlNode) { *this = xmlNode; }

VirtualEdgeNetworkGatewayRouteTable& VirtualEdgeNetworkGatewayRouteTable::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode virtualEdgeNetworkGatewayRouteTableIdNode = resultNode.FirstChild("virtualEdgeNetworkGatewayRouteTableId");
    if (!virtualEdgeNetworkGatewayRouteTableIdNode.IsNull()) {
      m_virtualEdgeNetworkGatewayRouteTableId = Aws::Utils::Xml::DecodeEscapedXmlText(virtualEdgeNetworkGatewayRouteTableIdNode.GetText());
      m_virtualEdgeNetworkGatewayRouteTableIdHasBeenSet = true;
    }
    XmlNode virtualEdgeNetworkGatewayRouteTableArnNode = resultNode.FirstChild("virtualEdgeNetworkGatewayRouteTableArn");
    if (!virtualEdgeNetworkGatewayRouteTableArnNode.IsNull()) {
      m_virtualEdgeNetworkGatewayRouteTableArn =
          Aws::Utils::Xml::DecodeEscapedXmlText(virtualEdgeNetworkGatewayRouteTableArnNode.GetText());
      m_virtualEdgeNetworkGatewayRouteTableArnHasBeenSet = true;
    }
    XmlNode virtualEdgeNetworkGatewayIdNode = resultNode.FirstChild("virtualEdgeNetworkGatewayId");
    if (!virtualEdgeNetworkGatewayIdNode.IsNull()) {
      m_virtualEdgeNetworkGatewayId = Aws::Utils::Xml::DecodeEscapedXmlText(virtualEdgeNetworkGatewayIdNode.GetText());
      m_virtualEdgeNetworkGatewayIdHasBeenSet = true;
    }
    XmlNode ownerIdNode = resultNode.FirstChild("ownerId");
    if (!ownerIdNode.IsNull()) {
      m_ownerId = Aws::Utils::Xml::DecodeEscapedXmlText(ownerIdNode.GetText());
      m_ownerIdHasBeenSet = true;
    }
    XmlNode addressTypeNode = resultNode.FirstChild("addressType");
    if (!addressTypeNode.IsNull()) {
      m_addressType = VirtualEdgeNetworkGatewayRouteTableAddressTypeMapper::GetVirtualEdgeNetworkGatewayRouteTableAddressTypeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(addressTypeNode.GetText()).c_str()));
      m_addressTypeHasBeenSet = true;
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
    XmlNode stateNode = resultNode.FirstChild("state");
    if (!stateNode.IsNull()) {
      m_state = VirtualEdgeNetworkGatewayRouteTableStateMapper::GetVirtualEdgeNetworkGatewayRouteTableStateForName(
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
  }

  return *this;
}

void VirtualEdgeNetworkGatewayRouteTable::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                         const char* locationValue) const {
  if (m_virtualEdgeNetworkGatewayRouteTableIdHasBeenSet) {
    oStream << location << index << locationValue
            << ".VirtualEdgeNetworkGatewayRouteTableId=" << StringUtils::URLEncode(m_virtualEdgeNetworkGatewayRouteTableId.c_str()) << "&";
  }

  if (m_virtualEdgeNetworkGatewayRouteTableArnHasBeenSet) {
    oStream << location << index << locationValue
            << ".VirtualEdgeNetworkGatewayRouteTableArn=" << StringUtils::URLEncode(m_virtualEdgeNetworkGatewayRouteTableArn.c_str())
            << "&";
  }

  if (m_virtualEdgeNetworkGatewayIdHasBeenSet) {
    oStream << location << index << locationValue
            << ".VirtualEdgeNetworkGatewayId=" << StringUtils::URLEncode(m_virtualEdgeNetworkGatewayId.c_str()) << "&";
  }

  if (m_ownerIdHasBeenSet) {
    oStream << location << index << locationValue << ".OwnerId=" << StringUtils::URLEncode(m_ownerId.c_str()) << "&";
  }

  if (m_addressTypeHasBeenSet) {
    oStream << location << index << locationValue << ".AddressType="
            << StringUtils::URLEncode(
                   VirtualEdgeNetworkGatewayRouteTableAddressTypeMapper::GetNameForVirtualEdgeNetworkGatewayRouteTableAddressType(
                       m_addressType))
            << "&";
  }

  if (m_availabilityZoneIdHasBeenSet) {
    oStream << location << index << locationValue << ".AvailabilityZoneId=" << StringUtils::URLEncode(m_availabilityZoneId.c_str()) << "&";
  }

  if (m_availabilityZoneHasBeenSet) {
    oStream << location << index << locationValue << ".AvailabilityZone=" << StringUtils::URLEncode(m_availabilityZone.c_str()) << "&";
  }

  if (m_stateHasBeenSet) {
    oStream << location << index << locationValue << ".State="
            << StringUtils::URLEncode(
                   VirtualEdgeNetworkGatewayRouteTableStateMapper::GetNameForVirtualEdgeNetworkGatewayRouteTableState(m_state))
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
}

void VirtualEdgeNetworkGatewayRouteTable::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_virtualEdgeNetworkGatewayRouteTableIdHasBeenSet) {
    oStream << location
            << ".VirtualEdgeNetworkGatewayRouteTableId=" << StringUtils::URLEncode(m_virtualEdgeNetworkGatewayRouteTableId.c_str()) << "&";
  }
  if (m_virtualEdgeNetworkGatewayRouteTableArnHasBeenSet) {
    oStream << location
            << ".VirtualEdgeNetworkGatewayRouteTableArn=" << StringUtils::URLEncode(m_virtualEdgeNetworkGatewayRouteTableArn.c_str())
            << "&";
  }
  if (m_virtualEdgeNetworkGatewayIdHasBeenSet) {
    oStream << location << ".VirtualEdgeNetworkGatewayId=" << StringUtils::URLEncode(m_virtualEdgeNetworkGatewayId.c_str()) << "&";
  }
  if (m_ownerIdHasBeenSet) {
    oStream << location << ".OwnerId=" << StringUtils::URLEncode(m_ownerId.c_str()) << "&";
  }
  if (m_addressTypeHasBeenSet) {
    oStream << location << ".AddressType="
            << StringUtils::URLEncode(
                   VirtualEdgeNetworkGatewayRouteTableAddressTypeMapper::GetNameForVirtualEdgeNetworkGatewayRouteTableAddressType(
                       m_addressType))
            << "&";
  }
  if (m_availabilityZoneIdHasBeenSet) {
    oStream << location << ".AvailabilityZoneId=" << StringUtils::URLEncode(m_availabilityZoneId.c_str()) << "&";
  }
  if (m_availabilityZoneHasBeenSet) {
    oStream << location << ".AvailabilityZone=" << StringUtils::URLEncode(m_availabilityZone.c_str()) << "&";
  }
  if (m_stateHasBeenSet) {
    oStream << location << ".State="
            << StringUtils::URLEncode(
                   VirtualEdgeNetworkGatewayRouteTableStateMapper::GetNameForVirtualEdgeNetworkGatewayRouteTableState(m_state))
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
}

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
