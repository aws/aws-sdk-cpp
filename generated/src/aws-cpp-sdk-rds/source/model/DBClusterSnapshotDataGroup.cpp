/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/rds/model/DBClusterSnapshotDataGroup.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {

DBClusterSnapshotDataGroup::DBClusterSnapshotDataGroup(const XmlNode& xmlNode) { *this = xmlNode; }

DBClusterSnapshotDataGroup& DBClusterSnapshotDataGroup::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode dBClusterSnapshotIdentifierNode = resultNode.FirstChild("DBClusterSnapshotIdentifier");
    if (!dBClusterSnapshotIdentifierNode.IsNull()) {
      m_dBClusterSnapshotIdentifier = Aws::Utils::Xml::DecodeEscapedXmlText(dBClusterSnapshotIdentifierNode.GetText());
      m_dBClusterSnapshotIdentifierHasBeenSet = true;
    }
    XmlNode dBClusterIdentifierNode = resultNode.FirstChild("DBClusterIdentifier");
    if (!dBClusterIdentifierNode.IsNull()) {
      m_dBClusterIdentifier = Aws::Utils::Xml::DecodeEscapedXmlText(dBClusterIdentifierNode.GetText());
      m_dBClusterIdentifierHasBeenSet = true;
    }
    XmlNode dataGroupNameNode = resultNode.FirstChild("DataGroupName");
    if (!dataGroupNameNode.IsNull()) {
      m_dataGroupName = Aws::Utils::Xml::DecodeEscapedXmlText(dataGroupNameNode.GetText());
      m_dataGroupNameHasBeenSet = true;
    }
    XmlNode dataGroupIdentifierNode = resultNode.FirstChild("DataGroupIdentifier");
    if (!dataGroupIdentifierNode.IsNull()) {
      m_dataGroupIdentifier = Aws::Utils::Xml::DecodeEscapedXmlText(dataGroupIdentifierNode.GetText());
      m_dataGroupIdentifierHasBeenSet = true;
    }
    XmlNode dBClusterSnapshotCreateTimeNode = resultNode.FirstChild("DBClusterSnapshotCreateTime");
    if (!dBClusterSnapshotCreateTimeNode.IsNull()) {
      m_dBClusterSnapshotCreateTime =
          DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(dBClusterSnapshotCreateTimeNode.GetText()).c_str()).c_str(),
                   Aws::Utils::DateFormat::ISO_8601);
      m_dBClusterSnapshotCreateTimeHasBeenSet = true;
    }
    XmlNode kmsKeyIdNode = resultNode.FirstChild("KmsKeyId");
    if (!kmsKeyIdNode.IsNull()) {
      m_kmsKeyId = Aws::Utils::Xml::DecodeEscapedXmlText(kmsKeyIdNode.GetText());
      m_kmsKeyIdHasBeenSet = true;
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
    XmlNode storageEncryptionTypeNode = resultNode.FirstChild("StorageEncryptionType");
    if (!storageEncryptionTypeNode.IsNull()) {
      m_storageEncryptionType = StorageEncryptionTypeMapper::GetStorageEncryptionTypeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(storageEncryptionTypeNode.GetText()).c_str()));
      m_storageEncryptionTypeHasBeenSet = true;
    }
  }

  return *this;
}

void DBClusterSnapshotDataGroup::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                const char* locationValue) const {
  if (m_dBClusterSnapshotIdentifierHasBeenSet) {
    oStream << location << index << locationValue
            << ".DBClusterSnapshotIdentifier=" << StringUtils::URLEncode(m_dBClusterSnapshotIdentifier.c_str()) << "&";
  }

  if (m_dBClusterIdentifierHasBeenSet) {
    oStream << location << index << locationValue << ".DBClusterIdentifier=" << StringUtils::URLEncode(m_dBClusterIdentifier.c_str())
            << "&";
  }

  if (m_dataGroupNameHasBeenSet) {
    oStream << location << index << locationValue << ".DataGroupName=" << StringUtils::URLEncode(m_dataGroupName.c_str()) << "&";
  }

  if (m_dataGroupIdentifierHasBeenSet) {
    oStream << location << index << locationValue << ".DataGroupIdentifier=" << StringUtils::URLEncode(m_dataGroupIdentifier.c_str())
            << "&";
  }

  if (m_dBClusterSnapshotCreateTimeHasBeenSet) {
    oStream << location << index << locationValue << ".DBClusterSnapshotCreateTime="
            << StringUtils::URLEncode(m_dBClusterSnapshotCreateTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }

  if (m_kmsKeyIdHasBeenSet) {
    oStream << location << index << locationValue << ".KmsKeyId=" << StringUtils::URLEncode(m_kmsKeyId.c_str()) << "&";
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

  if (m_storageEncryptionTypeHasBeenSet) {
    oStream << location << index << locationValue << ".StorageEncryptionType="
            << StringUtils::URLEncode(StorageEncryptionTypeMapper::GetNameForStorageEncryptionType(m_storageEncryptionType)) << "&";
  }
}

void DBClusterSnapshotDataGroup::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_dBClusterSnapshotIdentifierHasBeenSet) {
    oStream << location << ".DBClusterSnapshotIdentifier=" << StringUtils::URLEncode(m_dBClusterSnapshotIdentifier.c_str()) << "&";
  }
  if (m_dBClusterIdentifierHasBeenSet) {
    oStream << location << ".DBClusterIdentifier=" << StringUtils::URLEncode(m_dBClusterIdentifier.c_str()) << "&";
  }
  if (m_dataGroupNameHasBeenSet) {
    oStream << location << ".DataGroupName=" << StringUtils::URLEncode(m_dataGroupName.c_str()) << "&";
  }
  if (m_dataGroupIdentifierHasBeenSet) {
    oStream << location << ".DataGroupIdentifier=" << StringUtils::URLEncode(m_dataGroupIdentifier.c_str()) << "&";
  }
  if (m_dBClusterSnapshotCreateTimeHasBeenSet) {
    oStream << location << ".DBClusterSnapshotCreateTime="
            << StringUtils::URLEncode(m_dBClusterSnapshotCreateTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }
  if (m_kmsKeyIdHasBeenSet) {
    oStream << location << ".KmsKeyId=" << StringUtils::URLEncode(m_kmsKeyId.c_str()) << "&";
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
  if (m_storageEncryptionTypeHasBeenSet) {
    oStream << location << ".StorageEncryptionType="
            << StringUtils::URLEncode(StorageEncryptionTypeMapper::GetNameForStorageEncryptionType(m_storageEncryptionType)) << "&";
  }
}

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
