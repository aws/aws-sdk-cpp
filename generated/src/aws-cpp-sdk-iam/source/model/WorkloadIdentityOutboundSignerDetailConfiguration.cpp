/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/iam/model/WorkloadIdentityOutboundSignerDetailConfiguration.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace IAM {
namespace Model {

WorkloadIdentityOutboundSignerDetailConfiguration::WorkloadIdentityOutboundSignerDetailConfiguration(const XmlNode& xmlNode) {
  *this = xmlNode;
}

WorkloadIdentityOutboundSignerDetailConfiguration& WorkloadIdentityOutboundSignerDetailConfiguration::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode x509Node = resultNode.FirstChild("X509");
    if (!x509Node.IsNull()) {
      m_x509 = x509Node;
      m_x509HasBeenSet = true;
    }
    XmlNode jwtNode = resultNode.FirstChild("Jwt");
    if (!jwtNode.IsNull()) {
      m_jwt = jwtNode;
      m_jwtHasBeenSet = true;
    }
  }

  return *this;
}

void WorkloadIdentityOutboundSignerDetailConfiguration::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                                       const char* locationValue) const {
  if (m_x509HasBeenSet) {
    Aws::StringStream x509LocationAndMemberSs;
    x509LocationAndMemberSs << location << index << locationValue << ".X509";
    m_x509.OutputToStream(oStream, x509LocationAndMemberSs.str().c_str());
  }

  if (m_jwtHasBeenSet) {
    Aws::StringStream jwtLocationAndMemberSs;
    jwtLocationAndMemberSs << location << index << locationValue << ".Jwt";
    m_jwt.OutputToStream(oStream, jwtLocationAndMemberSs.str().c_str());
  }
}

void WorkloadIdentityOutboundSignerDetailConfiguration::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_x509HasBeenSet) {
    Aws::String x509LocationAndMember(location);
    x509LocationAndMember += ".X509";
    m_x509.OutputToStream(oStream, x509LocationAndMember.c_str());
  }
  if (m_jwtHasBeenSet) {
    Aws::String jwtLocationAndMember(location);
    jwtLocationAndMember += ".Jwt";
    m_jwt.OutputToStream(oStream, jwtLocationAndMember.c_str());
  }
}

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
