/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/redshift/model/AccountSystemRolesFederation.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace Redshift {
namespace Model {

AccountSystemRolesFederation::AccountSystemRolesFederation(const XmlNode& xmlNode) { *this = xmlNode; }

AccountSystemRolesFederation& AccountSystemRolesFederation::operator=(const XmlNode& xmlNode) {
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
  }

  return *this;
}

void AccountSystemRolesFederation::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                  const char* locationValue) const {
  if (m_rolesHasBeenSet) {
    unsigned rolesIdx = 1;
    for (auto& item : m_roles) {
      oStream << location << index << locationValue << ".Roles.SystemRoleName." << rolesIdx++ << "=" << StringUtils::URLEncode(item.c_str())
              << "&";
    }
  }
}

void AccountSystemRolesFederation::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_rolesHasBeenSet) {
    unsigned rolesIdx = 1;
    for (auto& item : m_roles) {
      oStream << location << ".Roles.SystemRoleName." << rolesIdx++ << "=" << StringUtils::URLEncode(item.c_str()) << "&";
    }
  }
}

}  // namespace Model
}  // namespace Redshift
}  // namespace Aws
