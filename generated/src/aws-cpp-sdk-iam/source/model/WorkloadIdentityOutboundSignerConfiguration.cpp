/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/iam/model/WorkloadIdentityOutboundSignerConfiguration.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace IAM {
namespace Model {

WorkloadIdentityOutboundSignerConfiguration::WorkloadIdentityOutboundSignerConfiguration(const XmlNode& xmlNode) { *this = xmlNode; }

WorkloadIdentityOutboundSignerConfiguration& WorkloadIdentityOutboundSignerConfiguration::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode x509Node = resultNode.FirstChild("X509");
    if (!x509Node.IsNull()) {
      m_x509 = x509Node;
      m_x509HasBeenSet = true;
    }
  }

  return *this;
}

void WorkloadIdentityOutboundSignerConfiguration::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                                 const char* locationValue) const {
  if (m_x509HasBeenSet) {
    Aws::StringStream x509LocationAndMemberSs;
    x509LocationAndMemberSs << location << index << locationValue << ".X509";
    m_x509.OutputToStream(oStream, x509LocationAndMemberSs.str().c_str());
  }
}

void WorkloadIdentityOutboundSignerConfiguration::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_x509HasBeenSet) {
    Aws::String x509LocationAndMember(location);
    x509LocationAndMember += ".X509";
    m_x509.OutputToStream(oStream, x509LocationAndMember.c_str());
  }
}

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
