/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/iam/model/WorkloadIdentityX509OutboundSignerDetail.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace IAM {
namespace Model {

WorkloadIdentityX509OutboundSignerDetail::WorkloadIdentityX509OutboundSignerDetail(const XmlNode& xmlNode) { *this = xmlNode; }

WorkloadIdentityX509OutboundSignerDetail& WorkloadIdentityX509OutboundSignerDetail::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode configurationNode = resultNode.FirstChild("Configuration");
    if (!configurationNode.IsNull()) {
      m_configuration = configurationNode;
      m_configurationHasBeenSet = true;
    }
    XmlNode statusNode = resultNode.FirstChild("Status");
    if (!statusNode.IsNull()) {
      m_status = WorkloadIdentityOutboundSignerStatusTypeMapper::GetWorkloadIdentityOutboundSignerStatusTypeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(statusNode.GetText()).c_str()));
      m_statusHasBeenSet = true;
    }
    XmlNode startSigningTimeNode = resultNode.FirstChild("StartSigningTime");
    if (!startSigningTimeNode.IsNull()) {
      m_startSigningTime =
          DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(startSigningTimeNode.GetText()).c_str()).c_str(),
                   Aws::Utils::DateFormat::ISO_8601);
      m_startSigningTimeHasBeenSet = true;
    }
    XmlNode endSigningTimeNode = resultNode.FirstChild("EndSigningTime");
    if (!endSigningTimeNode.IsNull()) {
      m_endSigningTime = DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(endSigningTimeNode.GetText()).c_str()).c_str(),
                                  Aws::Utils::DateFormat::ISO_8601);
      m_endSigningTimeHasBeenSet = true;
    }
    XmlNode discoveryExpirationTimeNode = resultNode.FirstChild("DiscoveryExpirationTime");
    if (!discoveryExpirationTimeNode.IsNull()) {
      m_discoveryExpirationTime =
          DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(discoveryExpirationTimeNode.GetText()).c_str()).c_str(),
                   Aws::Utils::DateFormat::ISO_8601);
      m_discoveryExpirationTimeHasBeenSet = true;
    }
  }

  return *this;
}

void WorkloadIdentityX509OutboundSignerDetail::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                              const char* locationValue) const {
  if (m_configurationHasBeenSet) {
    Aws::StringStream configurationLocationAndMemberSs;
    configurationLocationAndMemberSs << location << index << locationValue << ".Configuration";
    m_configuration.OutputToStream(oStream, configurationLocationAndMemberSs.str().c_str());
  }

  if (m_statusHasBeenSet) {
    oStream << location << index << locationValue << ".Status="
            << StringUtils::URLEncode(
                   WorkloadIdentityOutboundSignerStatusTypeMapper::GetNameForWorkloadIdentityOutboundSignerStatusType(m_status))
            << "&";
  }

  if (m_startSigningTimeHasBeenSet) {
    oStream << location << index << locationValue
            << ".StartSigningTime=" << StringUtils::URLEncode(m_startSigningTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str())
            << "&";
  }

  if (m_endSigningTimeHasBeenSet) {
    oStream << location << index << locationValue
            << ".EndSigningTime=" << StringUtils::URLEncode(m_endSigningTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }

  if (m_discoveryExpirationTimeHasBeenSet) {
    oStream << location << index << locationValue << ".DiscoveryExpirationTime="
            << StringUtils::URLEncode(m_discoveryExpirationTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }
}

void WorkloadIdentityX509OutboundSignerDetail::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_configurationHasBeenSet) {
    Aws::String configurationLocationAndMember(location);
    configurationLocationAndMember += ".Configuration";
    m_configuration.OutputToStream(oStream, configurationLocationAndMember.c_str());
  }
  if (m_statusHasBeenSet) {
    oStream << location << ".Status="
            << StringUtils::URLEncode(
                   WorkloadIdentityOutboundSignerStatusTypeMapper::GetNameForWorkloadIdentityOutboundSignerStatusType(m_status))
            << "&";
  }
  if (m_startSigningTimeHasBeenSet) {
    oStream << location
            << ".StartSigningTime=" << StringUtils::URLEncode(m_startSigningTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str())
            << "&";
  }
  if (m_endSigningTimeHasBeenSet) {
    oStream << location
            << ".EndSigningTime=" << StringUtils::URLEncode(m_endSigningTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }
  if (m_discoveryExpirationTimeHasBeenSet) {
    oStream << location << ".DiscoveryExpirationTime="
            << StringUtils::URLEncode(m_discoveryExpirationTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }
}

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
