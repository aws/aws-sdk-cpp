/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/SecondaryNetworkAclEntryRequest.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

SecondaryNetworkAclEntryRequest::SecondaryNetworkAclEntryRequest(const XmlNode& xmlNode) { *this = xmlNode; }

SecondaryNetworkAclEntryRequest& SecondaryNetworkAclEntryRequest::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode actionNode = resultNode.FirstChild("Action");
    if (!actionNode.IsNull()) {
      m_action = SecondaryNetworkAclEntryActionMapper::GetSecondaryNetworkAclEntryActionForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(actionNode.GetText()).c_str()));
      m_actionHasBeenSet = true;
    }
    XmlNode directionNode = resultNode.FirstChild("Direction");
    if (!directionNode.IsNull()) {
      m_direction = SecondaryNetworkAclEntryDirectionMapper::GetSecondaryNetworkAclEntryDirectionForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(directionNode.GetText()).c_str()));
      m_directionHasBeenSet = true;
    }
    XmlNode icmpTypeCodeNode = resultNode.FirstChild("IcmpTypeCode");
    if (!icmpTypeCodeNode.IsNull()) {
      m_icmpTypeCode = icmpTypeCodeNode;
      m_icmpTypeCodeHasBeenSet = true;
    }
    XmlNode ipv4CidrBlockNode = resultNode.FirstChild("Ipv4CidrBlock");
    if (!ipv4CidrBlockNode.IsNull()) {
      m_ipv4CidrBlock = Aws::Utils::Xml::DecodeEscapedXmlText(ipv4CidrBlockNode.GetText());
      m_ipv4CidrBlockHasBeenSet = true;
    }
    XmlNode ipv6CidrBlockNode = resultNode.FirstChild("Ipv6CidrBlock");
    if (!ipv6CidrBlockNode.IsNull()) {
      m_ipv6CidrBlock = Aws::Utils::Xml::DecodeEscapedXmlText(ipv6CidrBlockNode.GetText());
      m_ipv6CidrBlockHasBeenSet = true;
    }
    XmlNode portRangeNode = resultNode.FirstChild("PortRange");
    if (!portRangeNode.IsNull()) {
      m_portRange = portRangeNode;
      m_portRangeHasBeenSet = true;
    }
    XmlNode protocolNode = resultNode.FirstChild("Protocol");
    if (!protocolNode.IsNull()) {
      m_protocol =
          StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(protocolNode.GetText()).c_str()).c_str());
      m_protocolHasBeenSet = true;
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

void SecondaryNetworkAclEntryRequest::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                     const char* locationValue) const {
  if (m_actionHasBeenSet) {
    oStream << location << index << locationValue << ".Action="
            << StringUtils::URLEncode(SecondaryNetworkAclEntryActionMapper::GetNameForSecondaryNetworkAclEntryAction(m_action)) << "&";
  }

  if (m_directionHasBeenSet) {
    oStream << location << index << locationValue << ".Direction="
            << StringUtils::URLEncode(SecondaryNetworkAclEntryDirectionMapper::GetNameForSecondaryNetworkAclEntryDirection(m_direction))
            << "&";
  }

  if (m_icmpTypeCodeHasBeenSet) {
    Aws::StringStream icmpTypeCodeLocationAndMemberSs;
    icmpTypeCodeLocationAndMemberSs << location << index << locationValue << ".IcmpTypeCode";
    m_icmpTypeCode.OutputToStream(oStream, icmpTypeCodeLocationAndMemberSs.str().c_str());
  }

  if (m_ipv4CidrBlockHasBeenSet) {
    oStream << location << index << locationValue << ".Ipv4CidrBlock=" << StringUtils::URLEncode(m_ipv4CidrBlock.c_str()) << "&";
  }

  if (m_ipv6CidrBlockHasBeenSet) {
    oStream << location << index << locationValue << ".Ipv6CidrBlock=" << StringUtils::URLEncode(m_ipv6CidrBlock.c_str()) << "&";
  }

  if (m_portRangeHasBeenSet) {
    Aws::StringStream portRangeLocationAndMemberSs;
    portRangeLocationAndMemberSs << location << index << locationValue << ".PortRange";
    m_portRange.OutputToStream(oStream, portRangeLocationAndMemberSs.str().c_str());
  }

  if (m_protocolHasBeenSet) {
    oStream << location << index << locationValue << ".Protocol=" << m_protocol << "&";
  }

  if (m_ruleNumberHasBeenSet) {
    oStream << location << index << locationValue << ".RuleNumber=" << m_ruleNumber << "&";
  }
}

void SecondaryNetworkAclEntryRequest::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_actionHasBeenSet) {
    oStream << location << ".Action="
            << StringUtils::URLEncode(SecondaryNetworkAclEntryActionMapper::GetNameForSecondaryNetworkAclEntryAction(m_action)) << "&";
  }
  if (m_directionHasBeenSet) {
    oStream << location << ".Direction="
            << StringUtils::URLEncode(SecondaryNetworkAclEntryDirectionMapper::GetNameForSecondaryNetworkAclEntryDirection(m_direction))
            << "&";
  }
  if (m_icmpTypeCodeHasBeenSet) {
    Aws::String icmpTypeCodeLocationAndMember(location);
    icmpTypeCodeLocationAndMember += ".IcmpTypeCode";
    m_icmpTypeCode.OutputToStream(oStream, icmpTypeCodeLocationAndMember.c_str());
  }
  if (m_ipv4CidrBlockHasBeenSet) {
    oStream << location << ".Ipv4CidrBlock=" << StringUtils::URLEncode(m_ipv4CidrBlock.c_str()) << "&";
  }
  if (m_ipv6CidrBlockHasBeenSet) {
    oStream << location << ".Ipv6CidrBlock=" << StringUtils::URLEncode(m_ipv6CidrBlock.c_str()) << "&";
  }
  if (m_portRangeHasBeenSet) {
    Aws::String portRangeLocationAndMember(location);
    portRangeLocationAndMember += ".PortRange";
    m_portRange.OutputToStream(oStream, portRangeLocationAndMember.c_str());
  }
  if (m_protocolHasBeenSet) {
    oStream << location << ".Protocol=" << m_protocol << "&";
  }
  if (m_ruleNumberHasBeenSet) {
    oStream << location << ".RuleNumber=" << m_ruleNumber << "&";
  }
}

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
