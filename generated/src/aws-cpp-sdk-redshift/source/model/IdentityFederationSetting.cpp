/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/redshift/model/IdentityFederationSetting.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace Redshift {
namespace Model {

IdentityFederationSetting::IdentityFederationSetting(const XmlNode& xmlNode) { *this = xmlNode; }

IdentityFederationSetting& IdentityFederationSetting::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode modeNode = resultNode.FirstChild("Mode");
    if (!modeNode.IsNull()) {
      m_mode = IdentityFederationValueMapper::GetIdentityFederationValueForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(modeNode.GetText()).c_str()));
      m_modeHasBeenSet = true;
    }
    XmlNode inheritedNode = resultNode.FirstChild("Inherited");
    if (!inheritedNode.IsNull()) {
      m_inherited =
          StringUtils::ConvertToBool(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(inheritedNode.GetText()).c_str()).c_str());
      m_inheritedHasBeenSet = true;
    }
  }

  return *this;
}

void IdentityFederationSetting::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                               const char* locationValue) const {
  if (m_modeHasBeenSet) {
    oStream << location << index << locationValue
            << ".Mode=" << StringUtils::URLEncode(IdentityFederationValueMapper::GetNameForIdentityFederationValue(m_mode)) << "&";
  }

  if (m_inheritedHasBeenSet) {
    oStream << location << index << locationValue << ".Inherited=" << std::boolalpha << m_inherited << "&";
  }
}

void IdentityFederationSetting::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_modeHasBeenSet) {
    oStream << location << ".Mode=" << StringUtils::URLEncode(IdentityFederationValueMapper::GetNameForIdentityFederationValue(m_mode))
            << "&";
  }
  if (m_inheritedHasBeenSet) {
    oStream << location << ".Inherited=" << std::boolalpha << m_inherited << "&";
  }
}

}  // namespace Model
}  // namespace Redshift
}  // namespace Aws
