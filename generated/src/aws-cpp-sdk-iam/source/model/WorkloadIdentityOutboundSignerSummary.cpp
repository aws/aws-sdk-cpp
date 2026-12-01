/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/iam/model/WorkloadIdentityOutboundSignerSummary.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace IAM {
namespace Model {

WorkloadIdentityOutboundSignerSummary::WorkloadIdentityOutboundSignerSummary(const XmlNode& xmlNode) { *this = xmlNode; }

WorkloadIdentityOutboundSignerSummary& WorkloadIdentityOutboundSignerSummary::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode signerTypeNode = resultNode.FirstChild("SignerType");
    if (!signerTypeNode.IsNull()) {
      m_signerType = WorkloadIdentityOutboundSignerTypeTypeMapper::GetWorkloadIdentityOutboundSignerTypeTypeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(signerTypeNode.GetText()).c_str()));
      m_signerTypeHasBeenSet = true;
    }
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
    XmlNode signingAlgorithmNode = resultNode.FirstChild("SigningAlgorithm");
    if (!signingAlgorithmNode.IsNull()) {
      m_signingAlgorithm = Aws::Utils::Xml::DecodeEscapedXmlText(signingAlgorithmNode.GetText());
      m_signingAlgorithmHasBeenSet = true;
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

void WorkloadIdentityOutboundSignerSummary::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                           const char* locationValue) const {
  if (m_signerTypeHasBeenSet) {
    oStream << location << index << locationValue << ".SignerType="
            << StringUtils::URLEncode(
                   WorkloadIdentityOutboundSignerTypeTypeMapper::GetNameForWorkloadIdentityOutboundSignerTypeType(m_signerType))
            << "&";
  }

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

  if (m_signingAlgorithmHasBeenSet) {
    oStream << location << index << locationValue << ".SigningAlgorithm=" << StringUtils::URLEncode(m_signingAlgorithm.c_str()) << "&";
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

void WorkloadIdentityOutboundSignerSummary::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_signerTypeHasBeenSet) {
    oStream << location << ".SignerType="
            << StringUtils::URLEncode(
                   WorkloadIdentityOutboundSignerTypeTypeMapper::GetNameForWorkloadIdentityOutboundSignerTypeType(m_signerType))
            << "&";
  }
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
  if (m_signingAlgorithmHasBeenSet) {
    oStream << location << ".SigningAlgorithm=" << StringUtils::URLEncode(m_signingAlgorithm.c_str()) << "&";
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
