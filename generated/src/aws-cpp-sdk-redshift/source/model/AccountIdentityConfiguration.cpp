/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/redshift/model/AccountIdentityConfiguration.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace Redshift {
namespace Model {

AccountIdentityConfiguration::AccountIdentityConfiguration(const XmlNode& xmlNode) { *this = xmlNode; }

AccountIdentityConfiguration& AccountIdentityConfiguration::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode identityFederationNode = resultNode.FirstChild("IdentityFederation");
    if (!identityFederationNode.IsNull()) {
      m_identityFederation = identityFederationNode;
      m_identityFederationHasBeenSet = true;
    }
    XmlNode systemRolesFederationNode = resultNode.FirstChild("SystemRolesFederation");
    if (!systemRolesFederationNode.IsNull()) {
      m_systemRolesFederation = systemRolesFederationNode;
      m_systemRolesFederationHasBeenSet = true;
    }
  }

  return *this;
}

void AccountIdentityConfiguration::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                  const char* locationValue) const {
  if (m_identityFederationHasBeenSet) {
    Aws::StringStream identityFederationLocationAndMemberSs;
    identityFederationLocationAndMemberSs << location << index << locationValue << ".IdentityFederation";
    m_identityFederation.OutputToStream(oStream, identityFederationLocationAndMemberSs.str().c_str());
  }

  if (m_systemRolesFederationHasBeenSet) {
    Aws::StringStream systemRolesFederationLocationAndMemberSs;
    systemRolesFederationLocationAndMemberSs << location << index << locationValue << ".SystemRolesFederation";
    m_systemRolesFederation.OutputToStream(oStream, systemRolesFederationLocationAndMemberSs.str().c_str());
  }
}

void AccountIdentityConfiguration::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_identityFederationHasBeenSet) {
    Aws::String identityFederationLocationAndMember(location);
    identityFederationLocationAndMember += ".IdentityFederation";
    m_identityFederation.OutputToStream(oStream, identityFederationLocationAndMember.c_str());
  }
  if (m_systemRolesFederationHasBeenSet) {
    Aws::String systemRolesFederationLocationAndMember(location);
    systemRolesFederationLocationAndMember += ".SystemRolesFederation";
    m_systemRolesFederation.OutputToStream(oStream, systemRolesFederationLocationAndMember.c_str());
  }
}

}  // namespace Model
}  // namespace Redshift
}  // namespace Aws
