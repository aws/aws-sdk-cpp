/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/rds/model/MemberClusterOverride.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {

MemberClusterOverride::MemberClusterOverride(const XmlNode& xmlNode) { *this = xmlNode; }

MemberClusterOverride& MemberClusterOverride::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode sourceDBClusterResourceIdNode = resultNode.FirstChild("SourceDBClusterResourceId");
    if (!sourceDBClusterResourceIdNode.IsNull()) {
      m_sourceDBClusterResourceId = Aws::Utils::Xml::DecodeEscapedXmlText(sourceDBClusterResourceIdNode.GetText());
      m_sourceDBClusterResourceIdHasBeenSet = true;
    }
    XmlNode dBClusterIdentifierNode = resultNode.FirstChild("DBClusterIdentifier");
    if (!dBClusterIdentifierNode.IsNull()) {
      m_dBClusterIdentifier = Aws::Utils::Xml::DecodeEscapedXmlText(dBClusterIdentifierNode.GetText());
      m_dBClusterIdentifierHasBeenSet = true;
    }
    XmlNode provisioningConfigurationNode = resultNode.FirstChild("ProvisioningConfiguration");
    if (!provisioningConfigurationNode.IsNull()) {
      m_provisioningConfiguration = provisioningConfigurationNode;
      m_provisioningConfigurationHasBeenSet = true;
    }
  }

  return *this;
}

void MemberClusterOverride::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index, const char* locationValue) const {
  if (m_sourceDBClusterResourceIdHasBeenSet) {
    oStream << location << index << locationValue
            << ".SourceDBClusterResourceId=" << StringUtils::URLEncode(m_sourceDBClusterResourceId.c_str()) << "&";
  }

  if (m_dBClusterIdentifierHasBeenSet) {
    oStream << location << index << locationValue << ".DBClusterIdentifier=" << StringUtils::URLEncode(m_dBClusterIdentifier.c_str())
            << "&";
  }

  if (m_provisioningConfigurationHasBeenSet) {
    Aws::StringStream provisioningConfigurationLocationAndMemberSs;
    provisioningConfigurationLocationAndMemberSs << location << index << locationValue << ".ProvisioningConfiguration";
    m_provisioningConfiguration.OutputToStream(oStream, provisioningConfigurationLocationAndMemberSs.str().c_str());
  }
}

void MemberClusterOverride::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_sourceDBClusterResourceIdHasBeenSet) {
    oStream << location << ".SourceDBClusterResourceId=" << StringUtils::URLEncode(m_sourceDBClusterResourceId.c_str()) << "&";
  }
  if (m_dBClusterIdentifierHasBeenSet) {
    oStream << location << ".DBClusterIdentifier=" << StringUtils::URLEncode(m_dBClusterIdentifier.c_str()) << "&";
  }
  if (m_provisioningConfigurationHasBeenSet) {
    Aws::String provisioningConfigurationLocationAndMember(location);
    provisioningConfigurationLocationAndMember += ".ProvisioningConfiguration";
    m_provisioningConfiguration.OutputToStream(oStream, provisioningConfigurationLocationAndMember.c_str());
  }
}

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
