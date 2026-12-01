/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/iam/model/WorkloadIdentityOutboundSigners.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace IAM {
namespace Model {

WorkloadIdentityOutboundSigners::WorkloadIdentityOutboundSigners(const XmlNode& xmlNode) { *this = xmlNode; }

WorkloadIdentityOutboundSigners& WorkloadIdentityOutboundSigners::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode x509Node = resultNode.FirstChild("X509");
    if (!x509Node.IsNull()) {
      XmlNode x509Member = x509Node.FirstChild("member");
      m_x509HasBeenSet = !x509Member.IsNull();
      while (!x509Member.IsNull()) {
        m_x509.push_back(x509Member);
        x509Member = x509Member.NextNode("member");
      }

      m_x509HasBeenSet = true;
    }
    XmlNode jwtNode = resultNode.FirstChild("Jwt");
    if (!jwtNode.IsNull()) {
      XmlNode jwtMember = jwtNode.FirstChild("member");
      m_jwtHasBeenSet = !jwtMember.IsNull();
      while (!jwtMember.IsNull()) {
        m_jwt.push_back(jwtMember);
        jwtMember = jwtMember.NextNode("member");
      }

      m_jwtHasBeenSet = true;
    }
    XmlNode oidcIssuerUriNode = resultNode.FirstChild("OidcIssuerUri");
    if (!oidcIssuerUriNode.IsNull()) {
      m_oidcIssuerUri = Aws::Utils::Xml::DecodeEscapedXmlText(oidcIssuerUriNode.GetText());
      m_oidcIssuerUriHasBeenSet = true;
    }
    XmlNode bundleEndpointUrlNode = resultNode.FirstChild("BundleEndpointUrl");
    if (!bundleEndpointUrlNode.IsNull()) {
      m_bundleEndpointUrl = Aws::Utils::Xml::DecodeEscapedXmlText(bundleEndpointUrlNode.GetText());
      m_bundleEndpointUrlHasBeenSet = true;
    }
  }

  return *this;
}

void WorkloadIdentityOutboundSigners::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                     const char* locationValue) const {
  if (m_x509HasBeenSet) {
    unsigned x509Idx = 1;
    for (auto& item : m_x509) {
      Aws::StringStream x509Ss;
      x509Ss << location << index << locationValue << ".X509.member." << x509Idx++;
      item.OutputToStream(oStream, x509Ss.str().c_str());
    }
  }

  if (m_jwtHasBeenSet) {
    unsigned jwtIdx = 1;
    for (auto& item : m_jwt) {
      Aws::StringStream jwtSs;
      jwtSs << location << index << locationValue << ".Jwt.member." << jwtIdx++;
      item.OutputToStream(oStream, jwtSs.str().c_str());
    }
  }

  if (m_oidcIssuerUriHasBeenSet) {
    oStream << location << index << locationValue << ".OidcIssuerUri=" << StringUtils::URLEncode(m_oidcIssuerUri.c_str()) << "&";
  }

  if (m_bundleEndpointUrlHasBeenSet) {
    oStream << location << index << locationValue << ".BundleEndpointUrl=" << StringUtils::URLEncode(m_bundleEndpointUrl.c_str()) << "&";
  }
}

void WorkloadIdentityOutboundSigners::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_x509HasBeenSet) {
    unsigned x509Idx = 1;
    for (auto& item : m_x509) {
      Aws::StringStream x509Ss;
      x509Ss << location << ".X509.member." << x509Idx++;
      item.OutputToStream(oStream, x509Ss.str().c_str());
    }
  }
  if (m_jwtHasBeenSet) {
    unsigned jwtIdx = 1;
    for (auto& item : m_jwt) {
      Aws::StringStream jwtSs;
      jwtSs << location << ".Jwt.member." << jwtIdx++;
      item.OutputToStream(oStream, jwtSs.str().c_str());
    }
  }
  if (m_oidcIssuerUriHasBeenSet) {
    oStream << location << ".OidcIssuerUri=" << StringUtils::URLEncode(m_oidcIssuerUri.c_str()) << "&";
  }
  if (m_bundleEndpointUrlHasBeenSet) {
    oStream << location << ".BundleEndpointUrl=" << StringUtils::URLEncode(m_bundleEndpointUrl.c_str()) << "&";
  }
}

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
