/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/SecondaryNetworkAclEntryPortRangeRequest.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

SecondaryNetworkAclEntryPortRangeRequest::SecondaryNetworkAclEntryPortRangeRequest(const XmlNode& xmlNode) { *this = xmlNode; }

SecondaryNetworkAclEntryPortRangeRequest& SecondaryNetworkAclEntryPortRangeRequest::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode fromNode = resultNode.FirstChild("From");
    if (!fromNode.IsNull()) {
      m_from = StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(fromNode.GetText()).c_str()).c_str());
      m_fromHasBeenSet = true;
    }
    XmlNode toNode = resultNode.FirstChild("To");
    if (!toNode.IsNull()) {
      m_to = StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(toNode.GetText()).c_str()).c_str());
      m_toHasBeenSet = true;
    }
  }

  return *this;
}

void SecondaryNetworkAclEntryPortRangeRequest::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                              const char* locationValue) const {
  if (m_fromHasBeenSet) {
    oStream << location << index << locationValue << ".From=" << m_from << "&";
  }

  if (m_toHasBeenSet) {
    oStream << location << index << locationValue << ".To=" << m_to << "&";
  }
}

void SecondaryNetworkAclEntryPortRangeRequest::OutputToStream(Aws::OStream& oStream, const char* location) const {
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
