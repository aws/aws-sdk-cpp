/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/SecondaryNetworkAclEntryPortRange.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

SecondaryNetworkAclEntryPortRange::SecondaryNetworkAclEntryPortRange(const XmlNode& xmlNode) { *this = xmlNode; }

SecondaryNetworkAclEntryPortRange& SecondaryNetworkAclEntryPortRange::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode fromNode = resultNode.FirstChild("from");
    if (!fromNode.IsNull()) {
      m_from = StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(fromNode.GetText()).c_str()).c_str());
      m_fromHasBeenSet = true;
    }
    XmlNode toNode = resultNode.FirstChild("to");
    if (!toNode.IsNull()) {
      m_to = StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(toNode.GetText()).c_str()).c_str());
      m_toHasBeenSet = true;
    }
  }

  return *this;
}

void SecondaryNetworkAclEntryPortRange::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                       const char* locationValue) const {
  if (m_fromHasBeenSet) {
    oStream << location << index << locationValue << ".From=" << m_from << "&";
  }

  if (m_toHasBeenSet) {
    oStream << location << index << locationValue << ".To=" << m_to << "&";
  }
}

void SecondaryNetworkAclEntryPortRange::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_fromHasBeenSet) {
    oStream << location << ".From=" << m_from << "&";
  }
  if (m_toHasBeenSet) {
    oStream << location << ".To=" << m_to << "&";
  }
}

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
