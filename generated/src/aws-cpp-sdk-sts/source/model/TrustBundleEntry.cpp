/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/sts/model/TrustBundleEntry.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace STS {
namespace Model {

TrustBundleEntry::TrustBundleEntry(const XmlNode& xmlNode) { *this = xmlNode; }

TrustBundleEntry& TrustBundleEntry::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode trustDomainNode = resultNode.FirstChild("TrustDomain");
    if (!trustDomainNode.IsNull()) {
      m_trustDomain = Aws::Utils::Xml::DecodeEscapedXmlText(trustDomainNode.GetText());
      m_trustDomainHasBeenSet = true;
    }
    XmlNode bundleNode = resultNode.FirstChild("Bundle");
    if (!bundleNode.IsNull()) {
      m_bundle = Aws::Utils::Xml::DecodeEscapedXmlText(bundleNode.GetText());
      m_bundleHasBeenSet = true;
    }
  }

  return *this;
}

void TrustBundleEntry::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index, const char* locationValue) const {
  if (m_trustDomainHasBeenSet) {
    oStream << location << index << locationValue << ".TrustDomain=" << StringUtils::URLEncode(m_trustDomain.c_str()) << "&";
  }

  if (m_bundleHasBeenSet) {
    oStream << location << index << locationValue << ".Bundle=" << StringUtils::URLEncode(m_bundle.c_str()) << "&";
  }
}

void TrustBundleEntry::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_trustDomainHasBeenSet) {
    oStream << location << ".TrustDomain=" << StringUtils::URLEncode(m_trustDomain.c_str()) << "&";
  }
  if (m_bundleHasBeenSet) {
    oStream << location << ".Bundle=" << StringUtils::URLEncode(m_bundle.c_str()) << "&";
  }
}

}  // namespace Model
}  // namespace STS
}  // namespace Aws
