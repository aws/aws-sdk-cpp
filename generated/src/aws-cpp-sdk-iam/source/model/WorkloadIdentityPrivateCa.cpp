/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/iam/model/WorkloadIdentityPrivateCa.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace IAM {
namespace Model {

WorkloadIdentityPrivateCa::WorkloadIdentityPrivateCa(const XmlNode& xmlNode) { *this = xmlNode; }

WorkloadIdentityPrivateCa& WorkloadIdentityPrivateCa::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode certificateAuthorityIdNode = resultNode.FirstChild("CertificateAuthorityId");
    if (!certificateAuthorityIdNode.IsNull()) {
      m_certificateAuthorityId = Aws::Utils::Xml::DecodeEscapedXmlText(certificateAuthorityIdNode.GetText());
      m_certificateAuthorityIdHasBeenSet = true;
    }
    XmlNode accountIdNode = resultNode.FirstChild("AccountId");
    if (!accountIdNode.IsNull()) {
      m_accountId = Aws::Utils::Xml::DecodeEscapedXmlText(accountIdNode.GetText());
      m_accountIdHasBeenSet = true;
    }
  }

  return *this;
}

void WorkloadIdentityPrivateCa::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                               const char* locationValue) const {
  if (m_certificateAuthorityIdHasBeenSet) {
    oStream << location << index << locationValue << ".CertificateAuthorityId=" << StringUtils::URLEncode(m_certificateAuthorityId.c_str())
            << "&";
  }

  if (m_accountIdHasBeenSet) {
    oStream << location << index << locationValue << ".AccountId=" << StringUtils::URLEncode(m_accountId.c_str()) << "&";
  }
}

void WorkloadIdentityPrivateCa::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_certificateAuthorityIdHasBeenSet) {
    oStream << location << ".CertificateAuthorityId=" << StringUtils::URLEncode(m_certificateAuthorityId.c_str()) << "&";
  }
  if (m_accountIdHasBeenSet) {
    oStream << location << ".AccountId=" << StringUtils::URLEncode(m_accountId.c_str()) << "&";
  }
}

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
