/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/SecurityGroupForVpc.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

SecurityGroupForVpc::SecurityGroupForVpc(const XmlNode& xmlNode) { *this = xmlNode; }

SecurityGroupForVpc& SecurityGroupForVpc::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode descriptionNode = resultNode.FirstChild("description");
    if (!descriptionNode.IsNull()) {
      m_description = Aws::Utils::Xml::DecodeEscapedXmlText(descriptionNode.GetText());
      m_descriptionHasBeenSet = true;
    }
    XmlNode groupNameNode = resultNode.FirstChild("groupName");
    if (!groupNameNode.IsNull()) {
      m_groupName = Aws::Utils::Xml::DecodeEscapedXmlText(groupNameNode.GetText());
      m_groupNameHasBeenSet = true;
    }
    XmlNode ownerIdNode = resultNode.FirstChild("ownerId");
    if (!ownerIdNode.IsNull()) {
      m_ownerId = Aws::Utils::Xml::DecodeEscapedXmlText(ownerIdNode.GetText());
      m_ownerIdHasBeenSet = true;
    }
    XmlNode groupIdNode = resultNode.FirstChild("groupId");
    if (!groupIdNode.IsNull()) {
      m_groupId = Aws::Utils::Xml::DecodeEscapedXmlText(groupIdNode.GetText());
      m_groupIdHasBeenSet = true;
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
    XmlNode primaryVpcIdNode = resultNode.FirstChild("primaryVpcId");
    if (!primaryVpcIdNode.IsNull()) {
      m_primaryVpcId = Aws::Utils::Xml::DecodeEscapedXmlText(primaryVpcIdNode.GetText());
      m_primaryVpcIdHasBeenSet = true;
    }
    XmlNode maxRulesNode = resultNode.FirstChild("maxRules");
    if (!maxRulesNode.IsNull()) {
      m_maxRules =
          StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(maxRulesNode.GetText()).c_str()).c_str());
      m_maxRulesHasBeenSet = true;
    }
  }

  return *this;
}

void SecurityGroupForVpc::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index, const char* locationValue) const {
  if (m_descriptionHasBeenSet) {
    oStream << location << index << locationValue << ".Description=" << StringUtils::URLEncode(m_description.c_str()) << "&";
  }

  if (m_groupNameHasBeenSet) {
    oStream << location << index << locationValue << ".GroupName=" << StringUtils::URLEncode(m_groupName.c_str()) << "&";
  }

  if (m_ownerIdHasBeenSet) {
    oStream << location << index << locationValue << ".OwnerId=" << StringUtils::URLEncode(m_ownerId.c_str()) << "&";
  }

  if (m_groupIdHasBeenSet) {
    oStream << location << index << locationValue << ".GroupId=" << StringUtils::URLEncode(m_groupId.c_str()) << "&";
  }

  if (m_tagsHasBeenSet) {
    unsigned tagsIdx = 1;
    for (auto& item : m_tags) {
      Aws::StringStream tagsSs;
      tagsSs << location << index << locationValue << ".TagSet." << tagsIdx++;
      item.OutputToStream(oStream, tagsSs.str().c_str());
    }
  }

  if (m_primaryVpcIdHasBeenSet) {
    oStream << location << index << locationValue << ".PrimaryVpcId=" << StringUtils::URLEncode(m_primaryVpcId.c_str()) << "&";
  }

  if (m_maxRulesHasBeenSet) {
    oStream << location << index << locationValue << ".MaxRules=" << m_maxRules << "&";
  }
}

void SecurityGroupForVpc::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_descriptionHasBeenSet) {
    oStream << location << ".Description=" << StringUtils::URLEncode(m_description.c_str()) << "&";
  }
  if (m_groupNameHasBeenSet) {
    oStream << location << ".GroupName=" << StringUtils::URLEncode(m_groupName.c_str()) << "&";
  }
  if (m_ownerIdHasBeenSet) {
    oStream << location << ".OwnerId=" << StringUtils::URLEncode(m_ownerId.c_str()) << "&";
  }
  if (m_groupIdHasBeenSet) {
    oStream << location << ".GroupId=" << StringUtils::URLEncode(m_groupId.c_str()) << "&";
  }
  if (m_tagsHasBeenSet) {
    unsigned tagsIdx = 1;
    for (auto& item : m_tags) {
      Aws::StringStream tagsSs;
      tagsSs << location << ".TagSet." << tagsIdx++;
      item.OutputToStream(oStream, tagsSs.str().c_str());
    }
  }
  if (m_primaryVpcIdHasBeenSet) {
    oStream << location << ".PrimaryVpcId=" << StringUtils::URLEncode(m_primaryVpcId.c_str()) << "&";
  }
  if (m_maxRulesHasBeenSet) {
    oStream << location << ".MaxRules=" << m_maxRules << "&";
  }
}

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
