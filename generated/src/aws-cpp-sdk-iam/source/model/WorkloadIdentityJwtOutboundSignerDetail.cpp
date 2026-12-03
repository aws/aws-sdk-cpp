/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/iam/model/WorkloadIdentityJwtOutboundSignerDetail.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace IAM {
namespace Model {

WorkloadIdentityJwtOutboundSignerDetail::WorkloadIdentityJwtOutboundSignerDetail(const XmlNode& xmlNode) { *this = xmlNode; }

WorkloadIdentityJwtOutboundSignerDetail& WorkloadIdentityJwtOutboundSignerDetail::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode signingAlgorithmNode = resultNode.FirstChild("SigningAlgorithm");
    if (!signingAlgorithmNode.IsNull()) {
      m_signingAlgorithm = Aws::Utils::Xml::DecodeEscapedXmlText(signingAlgorithmNode.GetText());
      m_signingAlgorithmHasBeenSet = true;
    }
    XmlNode configurationNode = resultNode.FirstChild("Configuration");
    if (!configurationNode.IsNull()) {
      m_configuration = configurationNode;
      m_configurationHasBeenSet = true;
    }
    XmlNode startSigningTimeNode = resultNode.FirstChild("StartSigningTime");
    if (!startSigningTimeNode.IsNull()) {
      m_startSigningTime =
          DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(startSigningTimeNode.GetText()).c_str()).c_str(),
                   Aws::Utils::DateFormat::ISO_8601);
      m_startSigningTimeHasBeenSet = true;
    }
  }

  return *this;
}

void WorkloadIdentityJwtOutboundSignerDetail::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                             const char* locationValue) const {
  if (m_signingAlgorithmHasBeenSet) {
    oStream << location << index << locationValue << ".SigningAlgorithm=" << StringUtils::URLEncode(m_signingAlgorithm.c_str()) << "&";
  }

  if (m_configurationHasBeenSet) {
    Aws::StringStream configurationLocationAndMemberSs;
    configurationLocationAndMemberSs << location << index << locationValue << ".Configuration";
    m_configuration.OutputToStream(oStream, configurationLocationAndMemberSs.str().c_str());
  }

  if (m_startSigningTimeHasBeenSet) {
    oStream << location << index << locationValue
            << ".StartSigningTime=" << StringUtils::URLEncode(m_startSigningTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str())
            << "&";
  }
}

void WorkloadIdentityJwtOutboundSignerDetail::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_signingAlgorithmHasBeenSet) {
    oStream << location << ".SigningAlgorithm=" << StringUtils::URLEncode(m_signingAlgorithm.c_str()) << "&";
  }
  if (m_configurationHasBeenSet) {
    Aws::String configurationLocationAndMember(location);
    configurationLocationAndMember += ".Configuration";
    m_configuration.OutputToStream(oStream, configurationLocationAndMember.c_str());
  }
  if (m_startSigningTimeHasBeenSet) {
    oStream << location
            << ".StartSigningTime=" << StringUtils::URLEncode(m_startSigningTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str())
            << "&";
  }
}

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
