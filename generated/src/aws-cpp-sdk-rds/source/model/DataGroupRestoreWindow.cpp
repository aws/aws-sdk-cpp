/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/rds/model/DataGroupRestoreWindow.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {

DataGroupRestoreWindow::DataGroupRestoreWindow(const XmlNode& xmlNode) { *this = xmlNode; }

DataGroupRestoreWindow& DataGroupRestoreWindow::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode dataGroupIdentifierNode = resultNode.FirstChild("DataGroupIdentifier");
    if (!dataGroupIdentifierNode.IsNull()) {
      m_dataGroupIdentifier = Aws::Utils::Xml::DecodeEscapedXmlText(dataGroupIdentifierNode.GetText());
      m_dataGroupIdentifierHasBeenSet = true;
    }
    XmlNode dBClusterAutomatedBackupsArnNode = resultNode.FirstChild("DBClusterAutomatedBackupsArn");
    if (!dBClusterAutomatedBackupsArnNode.IsNull()) {
      m_dBClusterAutomatedBackupsArn = Aws::Utils::Xml::DecodeEscapedXmlText(dBClusterAutomatedBackupsArnNode.GetText());
      m_dBClusterAutomatedBackupsArnHasBeenSet = true;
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
    XmlNode additionalEncryptionContextNode = resultNode.FirstChild("AdditionalEncryptionContext");

    if (!additionalEncryptionContextNode.IsNull()) {
      XmlNode additionalEncryptionContextEntry = additionalEncryptionContextNode.FirstChild("entry");
      m_additionalEncryptionContextHasBeenSet = !additionalEncryptionContextEntry.IsNull();
      while (!additionalEncryptionContextEntry.IsNull()) {
        XmlNode keyNode = additionalEncryptionContextEntry.FirstChild("key");
        XmlNode valueNode = additionalEncryptionContextEntry.FirstChild("value");
        m_additionalEncryptionContext[keyNode.GetText()] = valueNode.GetText();
        additionalEncryptionContextEntry = additionalEncryptionContextEntry.NextNode("entry");
      }

      m_additionalEncryptionContextHasBeenSet = true;
    }
    XmlNode restoreWindowNode = resultNode.FirstChild("RestoreWindow");
    if (!restoreWindowNode.IsNull()) {
      m_restoreWindow = restoreWindowNode;
      m_restoreWindowHasBeenSet = true;
    }
  }

  return *this;
}

void DataGroupRestoreWindow::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index, const char* locationValue) const {
  if (m_dataGroupIdentifierHasBeenSet) {
    oStream << location << index << locationValue << ".DataGroupIdentifier=" << StringUtils::URLEncode(m_dataGroupIdentifier.c_str())
            << "&";
  }

  if (m_dBClusterAutomatedBackupsArnHasBeenSet) {
    oStream << location << index << locationValue
            << ".DBClusterAutomatedBackupsArn=" << StringUtils::URLEncode(m_dBClusterAutomatedBackupsArn.c_str()) << "&";
  }

  if (m_kmsKeyIdHasBeenSet) {
    oStream << location << index << locationValue << ".KmsKeyId=" << StringUtils::URLEncode(m_kmsKeyId.c_str()) << "&";
  }

  if (m_storageEncryptionTypeHasBeenSet) {
    oStream << location << index << locationValue << ".StorageEncryptionType="
            << StringUtils::URLEncode(StorageEncryptionTypeMapper::GetNameForStorageEncryptionType(m_storageEncryptionType)) << "&";
  }

  if (m_additionalEncryptionContextHasBeenSet) {
    unsigned additionalEncryptionContextIdx = 1;
    for (auto& item : m_additionalEncryptionContext) {
      oStream << location << index << locationValue << ".AdditionalEncryptionContext.entry." << additionalEncryptionContextIdx
              << ".key=" << StringUtils::URLEncode(item.first.c_str()) << "&";
      oStream << location << index << locationValue << ".AdditionalEncryptionContext.entry." << additionalEncryptionContextIdx
              << ".value=" << StringUtils::URLEncode(item.second.c_str()) << "&";
      additionalEncryptionContextIdx++;
    }
  }

  if (m_restoreWindowHasBeenSet) {
    Aws::StringStream restoreWindowLocationAndMemberSs;
    restoreWindowLocationAndMemberSs << location << index << locationValue << ".RestoreWindow";
    m_restoreWindow.OutputToStream(oStream, restoreWindowLocationAndMemberSs.str().c_str());
  }
}

void DataGroupRestoreWindow::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_dataGroupIdentifierHasBeenSet) {
    oStream << location << ".DataGroupIdentifier=" << StringUtils::URLEncode(m_dataGroupIdentifier.c_str()) << "&";
  }
  if (m_dBClusterAutomatedBackupsArnHasBeenSet) {
    oStream << location << ".DBClusterAutomatedBackupsArn=" << StringUtils::URLEncode(m_dBClusterAutomatedBackupsArn.c_str()) << "&";
  }
  if (m_kmsKeyIdHasBeenSet) {
    oStream << location << ".KmsKeyId=" << StringUtils::URLEncode(m_kmsKeyId.c_str()) << "&";
  }
  if (m_storageEncryptionTypeHasBeenSet) {
    oStream << location << ".StorageEncryptionType="
            << StringUtils::URLEncode(StorageEncryptionTypeMapper::GetNameForStorageEncryptionType(m_storageEncryptionType)) << "&";
  }
  if (m_additionalEncryptionContextHasBeenSet) {
    unsigned additionalEncryptionContextIdx = 1;
    for (auto& item : m_additionalEncryptionContext) {
      oStream << location << ".AdditionalEncryptionContext.entry." << additionalEncryptionContextIdx
              << ".key=" << StringUtils::URLEncode(item.first.c_str()) << "&";
      oStream << location << ".AdditionalEncryptionContext.entry." << additionalEncryptionContextIdx
              << ".value=" << StringUtils::URLEncode(item.second.c_str()) << "&";
      additionalEncryptionContextIdx++;
    }
  }
  if (m_restoreWindowHasBeenSet) {
    Aws::String restoreWindowLocationAndMember(location);
    restoreWindowLocationAndMember += ".RestoreWindow";
    m_restoreWindow.OutputToStream(oStream, restoreWindowLocationAndMember.c_str());
  }
}

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
