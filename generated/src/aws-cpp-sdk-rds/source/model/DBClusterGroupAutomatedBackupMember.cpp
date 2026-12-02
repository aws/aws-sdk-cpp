/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/rds/model/DBClusterGroupAutomatedBackupMember.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {

DBClusterGroupAutomatedBackupMember::DBClusterGroupAutomatedBackupMember(const XmlNode& xmlNode) { *this = xmlNode; }

DBClusterGroupAutomatedBackupMember& DBClusterGroupAutomatedBackupMember::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode dBClusterIdentifierNode = resultNode.FirstChild("DBClusterIdentifier");
    if (!dBClusterIdentifierNode.IsNull()) {
      m_dBClusterIdentifier = Aws::Utils::Xml::DecodeEscapedXmlText(dBClusterIdentifierNode.GetText());
      m_dBClusterIdentifierHasBeenSet = true;
    }
    XmlNode dBClusterResourceIdNode = resultNode.FirstChild("DBClusterResourceId");
    if (!dBClusterResourceIdNode.IsNull()) {
      m_dBClusterResourceId = Aws::Utils::Xml::DecodeEscapedXmlText(dBClusterResourceIdNode.GetText());
      m_dBClusterResourceIdHasBeenSet = true;
    }
    XmlNode kmsKeyIdNode = resultNode.FirstChild("KmsKeyId");
    if (!kmsKeyIdNode.IsNull()) {
      m_kmsKeyId = Aws::Utils::Xml::DecodeEscapedXmlText(kmsKeyIdNode.GetText());
      m_kmsKeyIdHasBeenSet = true;
    }
    XmlNode storageEncryptionTypeNode = resultNode.FirstChild("StorageEncryptionType");
    if (!storageEncryptionTypeNode.IsNull()) {
      m_storageEncryptionType = StorageEncryptionTypeMapper::GetStorageEncryptionTypeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(storageEncryptionTypeNode.GetText()).c_str()));
      m_storageEncryptionTypeHasBeenSet = true;
    }
    XmlNode enableIAMDatabaseAuthenticationNode = resultNode.FirstChild("EnableIAMDatabaseAuthentication");
    if (!enableIAMDatabaseAuthenticationNode.IsNull()) {
      m_enableIAMDatabaseAuthentication = StringUtils::ConvertToBool(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(enableIAMDatabaseAuthenticationNode.GetText()).c_str()).c_str());
      m_enableIAMDatabaseAuthenticationHasBeenSet = true;
    }
    XmlNode engineVersionNode = resultNode.FirstChild("EngineVersion");
    if (!engineVersionNode.IsNull()) {
      m_engineVersion = Aws::Utils::Xml::DecodeEscapedXmlText(engineVersionNode.GetText());
      m_engineVersionHasBeenSet = true;
    }
    XmlNode membershipIntervalNode = resultNode.FirstChild("MembershipInterval");
    if (!membershipIntervalNode.IsNull()) {
      m_membershipInterval = membershipIntervalNode;
      m_membershipIntervalHasBeenSet = true;
    }
  }

  return *this;
}

void DBClusterGroupAutomatedBackupMember::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                         const char* locationValue) const {
  if (m_dBClusterIdentifierHasBeenSet) {
    oStream << location << index << locationValue << ".DBClusterIdentifier=" << StringUtils::URLEncode(m_dBClusterIdentifier.c_str())
            << "&";
  }

  if (m_dBClusterResourceIdHasBeenSet) {
    oStream << location << index << locationValue << ".DBClusterResourceId=" << StringUtils::URLEncode(m_dBClusterResourceId.c_str())
            << "&";
  }

  if (m_kmsKeyIdHasBeenSet) {
    oStream << location << index << locationValue << ".KmsKeyId=" << StringUtils::URLEncode(m_kmsKeyId.c_str()) << "&";
  }

  if (m_storageEncryptionTypeHasBeenSet) {
    oStream << location << index << locationValue << ".StorageEncryptionType="
            << StringUtils::URLEncode(StorageEncryptionTypeMapper::GetNameForStorageEncryptionType(m_storageEncryptionType)) << "&";
  }

  if (m_enableIAMDatabaseAuthenticationHasBeenSet) {
    oStream << location << index << locationValue << ".EnableIAMDatabaseAuthentication=" << std::boolalpha
            << m_enableIAMDatabaseAuthentication << "&";
  }

  if (m_engineVersionHasBeenSet) {
    oStream << location << index << locationValue << ".EngineVersion=" << StringUtils::URLEncode(m_engineVersion.c_str()) << "&";
  }

  if (m_membershipIntervalHasBeenSet) {
    Aws::StringStream membershipIntervalLocationAndMemberSs;
    membershipIntervalLocationAndMemberSs << location << index << locationValue << ".MembershipInterval";
    m_membershipInterval.OutputToStream(oStream, membershipIntervalLocationAndMemberSs.str().c_str());
  }
}

void DBClusterGroupAutomatedBackupMember::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_dBClusterIdentifierHasBeenSet) {
    oStream << location << ".DBClusterIdentifier=" << StringUtils::URLEncode(m_dBClusterIdentifier.c_str()) << "&";
  }
  if (m_dBClusterResourceIdHasBeenSet) {
    oStream << location << ".DBClusterResourceId=" << StringUtils::URLEncode(m_dBClusterResourceId.c_str()) << "&";
  }
  if (m_kmsKeyIdHasBeenSet) {
    oStream << location << ".KmsKeyId=" << StringUtils::URLEncode(m_kmsKeyId.c_str()) << "&";
  }
  if (m_storageEncryptionTypeHasBeenSet) {
    oStream << location << ".StorageEncryptionType="
            << StringUtils::URLEncode(StorageEncryptionTypeMapper::GetNameForStorageEncryptionType(m_storageEncryptionType)) << "&";
  }
  if (m_enableIAMDatabaseAuthenticationHasBeenSet) {
    oStream << location << ".EnableIAMDatabaseAuthentication=" << std::boolalpha << m_enableIAMDatabaseAuthentication << "&";
  }
  if (m_engineVersionHasBeenSet) {
    oStream << location << ".EngineVersion=" << StringUtils::URLEncode(m_engineVersion.c_str()) << "&";
  }
  if (m_membershipIntervalHasBeenSet) {
    Aws::String membershipIntervalLocationAndMember(location);
    membershipIntervalLocationAndMember += ".MembershipInterval";
    m_membershipInterval.OutputToStream(oStream, membershipIntervalLocationAndMember.c_str());
  }
}

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
