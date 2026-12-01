/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/redshift/model/SystemRolesFederationSetting.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace Redshift {
namespace Model {

SystemRolesFederationSetting::SystemRolesFederationSetting(const XmlNode& xmlNode) { *this = xmlNode; }

SystemRolesFederationSetting& SystemRolesFederationSetting::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode rolesNode = resultNode.FirstChild("Roles");
    if (!rolesNode.IsNull()) {
      XmlNode rolesMember = rolesNode.FirstChild("SystemRoleName");
      m_rolesHasBeenSet = !rolesMember.IsNull();
      while (!rolesMember.IsNull()) {
        m_roles.push_back(rolesMember.GetText());
        rolesMember = rolesMember.NextNode("SystemRoleName");
      }

      m_rolesHasBeenSet = true;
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

void SystemRolesFederationSetting::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                  const char* locationValue) const {
  if (m_rolesHasBeenSet) {
    unsigned rolesIdx = 1;
    for (auto& item : m_roles) {
      oStream << location << index << locationValue << ".Roles.SystemRoleName." << rolesIdx++ << "=" << StringUtils::URLEncode(item.c_str())
              << "&";
    }
  }

  if (m_inheritedHasBeenSet) {
    oStream << location << index << locationValue << ".Inherited=" << std::boolalpha << m_inherited << "&";
  }
}

void SystemRolesFederationSetting::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_rolesHasBeenSet) {
    unsigned rolesIdx = 1;
    for (auto& item : m_roles) {
      oStream << location << ".Roles.SystemRoleName." << rolesIdx++ << "=" << StringUtils::URLEncode(item.c_str()) << "&";
    }
  }
  if (m_inheritedHasBeenSet) {
    oStream << location << ".Inherited=" << std::boolalpha << m_inherited << "&";
  }
}

}  // namespace Model
}  // namespace Redshift
}  // namespace Aws
