/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/SecondaryNetworkAclEntryKeyRequest.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

SecondaryNetworkAclEntryKeyRequest::SecondaryNetworkAclEntryKeyRequest(const XmlNode& xmlNode) { *this = xmlNode; }

SecondaryNetworkAclEntryKeyRequest& SecondaryNetworkAclEntryKeyRequest::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode directionNode = resultNode.FirstChild("Direction");
    if (!directionNode.IsNull()) {
      m_direction = SecondaryNetworkAclEntryDirectionMapper::GetSecondaryNetworkAclEntryDirectionForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(directionNode.GetText()).c_str()));
      m_directionHasBeenSet = true;
    }
    XmlNode ruleNumberNode = resultNode.FirstChild("RuleNumber");
    if (!ruleNumberNode.IsNull()) {
      m_ruleNumber =
          StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(ruleNumberNode.GetText()).c_str()).c_str());
      m_ruleNumberHasBeenSet = true;
    }
  }

  return *this;
}

void SecondaryNetworkAclEntryKeyRequest::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                        const char* locationValue) const {
  if (m_directionHasBeenSet) {
    oStream << location << index << locationValue << ".Direction="
            << StringUtils::URLEncode(SecondaryNetworkAclEntryDirectionMapper::GetNameForSecondaryNetworkAclEntryDirection(m_direction))
            << "&";
  }

  if (m_ruleNumberHasBeenSet) {
    oStream << location << index << locationValue << ".RuleNumber=" << m_ruleNumber << "&";
  }
}

void SecondaryNetworkAclEntryKeyRequest::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_directionHasBeenSet) {
    oStream << location << ".Direction="
            << StringUtils::URLEncode(SecondaryNetworkAclEntryDirectionMapper::GetNameForSecondaryNetworkAclEntryDirection(m_direction))
            << "&";
  }
  if (m_ruleNumberHasBeenSet) {
    oStream << location << ".RuleNumber=" << m_ruleNumber << "&";
  }
}

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
