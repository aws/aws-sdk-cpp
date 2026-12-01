/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/SecondaryNetworkAclAssociation.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

SecondaryNetworkAclAssociation::SecondaryNetworkAclAssociation(const XmlNode& xmlNode) { *this = xmlNode; }

SecondaryNetworkAclAssociation& SecondaryNetworkAclAssociation::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode secondaryNetworkAclAssociationIdNode = resultNode.FirstChild("secondaryNetworkAclAssociationId");
    if (!secondaryNetworkAclAssociationIdNode.IsNull()) {
      m_secondaryNetworkAclAssociationId = Aws::Utils::Xml::DecodeEscapedXmlText(secondaryNetworkAclAssociationIdNode.GetText());
      m_secondaryNetworkAclAssociationIdHasBeenSet = true;
    }
    XmlNode secondaryNetworkAclAssociationArnNode = resultNode.FirstChild("secondaryNetworkAclAssociationArn");
    if (!secondaryNetworkAclAssociationArnNode.IsNull()) {
      m_secondaryNetworkAclAssociationArn = Aws::Utils::Xml::DecodeEscapedXmlText(secondaryNetworkAclAssociationArnNode.GetText());
      m_secondaryNetworkAclAssociationArnHasBeenSet = true;
    }
    XmlNode secondaryNetworkAclIdNode = resultNode.FirstChild("secondaryNetworkAclId");
    if (!secondaryNetworkAclIdNode.IsNull()) {
      m_secondaryNetworkAclId = Aws::Utils::Xml::DecodeEscapedXmlText(secondaryNetworkAclIdNode.GetText());
      m_secondaryNetworkAclIdHasBeenSet = true;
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
    XmlNode stateNode = resultNode.FirstChild("state");
    if (!stateNode.IsNull()) {
      m_state = SecondaryNetworkAclAssociationStateMapper::GetSecondaryNetworkAclAssociationStateForName(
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

void SecondaryNetworkAclAssociation::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                    const char* locationValue) const {
  if (m_secondaryNetworkAclAssociationIdHasBeenSet) {
    oStream << location << index << locationValue
            << ".SecondaryNetworkAclAssociationId=" << StringUtils::URLEncode(m_secondaryNetworkAclAssociationId.c_str()) << "&";
  }

  if (m_secondaryNetworkAclAssociationArnHasBeenSet) {
    oStream << location << index << locationValue
            << ".SecondaryNetworkAclAssociationArn=" << StringUtils::URLEncode(m_secondaryNetworkAclAssociationArn.c_str()) << "&";
  }

  if (m_secondaryNetworkAclIdHasBeenSet) {
    oStream << location << index << locationValue << ".SecondaryNetworkAclId=" << StringUtils::URLEncode(m_secondaryNetworkAclId.c_str())
            << "&";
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

  if (m_stateHasBeenSet) {
    oStream << location << index << locationValue << ".State="
            << StringUtils::URLEncode(SecondaryNetworkAclAssociationStateMapper::GetNameForSecondaryNetworkAclAssociationState(m_state))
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

void SecondaryNetworkAclAssociation::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_secondaryNetworkAclAssociationIdHasBeenSet) {
    oStream << location << ".SecondaryNetworkAclAssociationId=" << StringUtils::URLEncode(m_secondaryNetworkAclAssociationId.c_str())
            << "&";
  }
  if (m_secondaryNetworkAclAssociationArnHasBeenSet) {
    oStream << location << ".SecondaryNetworkAclAssociationArn=" << StringUtils::URLEncode(m_secondaryNetworkAclAssociationArn.c_str())
            << "&";
  }
  if (m_secondaryNetworkAclIdHasBeenSet) {
    oStream << location << ".SecondaryNetworkAclId=" << StringUtils::URLEncode(m_secondaryNetworkAclId.c_str()) << "&";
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
  if (m_stateHasBeenSet) {
    oStream << location << ".State="
            << StringUtils::URLEncode(SecondaryNetworkAclAssociationStateMapper::GetNameForSecondaryNetworkAclAssociationState(m_state))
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
