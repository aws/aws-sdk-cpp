/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/rds/model/DataGroup.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {

DataGroup::DataGroup(const XmlNode& xmlNode) { *this = xmlNode; }

DataGroup& DataGroup::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode dBClusterIdentifierNode = resultNode.FirstChild("DBClusterIdentifier");
    if (!dBClusterIdentifierNode.IsNull()) {
      m_dBClusterIdentifier = Aws::Utils::Xml::DecodeEscapedXmlText(dBClusterIdentifierNode.GetText());
      m_dBClusterIdentifierHasBeenSet = true;
    }
    XmlNode targetDBClusterIdentifierNode = resultNode.FirstChild("TargetDBClusterIdentifier");
    if (!targetDBClusterIdentifierNode.IsNull()) {
      m_targetDBClusterIdentifier = Aws::Utils::Xml::DecodeEscapedXmlText(targetDBClusterIdentifierNode.GetText());
      m_targetDBClusterIdentifierHasBeenSet = true;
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
    XmlNode dataGroupArnNode = resultNode.FirstChild("DataGroupArn");
    if (!dataGroupArnNode.IsNull()) {
      m_dataGroupArn = Aws::Utils::Xml::DecodeEscapedXmlText(dataGroupArnNode.GetText());
      m_dataGroupArnHasBeenSet = true;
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
    XmlNode statusNode = resultNode.FirstChild("Status");
    if (!statusNode.IsNull()) {
      m_status = DataGroupStatusMapper::GetDataGroupStatusForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(statusNode.GetText()).c_str()));
      m_statusHasBeenSet = true;
    }
    XmlNode endpointNode = resultNode.FirstChild("Endpoint");
    if (!endpointNode.IsNull()) {
      m_endpoint = Aws::Utils::Xml::DecodeEscapedXmlText(endpointNode.GetText());
      m_endpointHasBeenSet = true;
    }
    XmlNode readerEndpointNode = resultNode.FirstChild("ReaderEndpoint");
    if (!readerEndpointNode.IsNull()) {
      m_readerEndpoint = Aws::Utils::Xml::DecodeEscapedXmlText(readerEndpointNode.GetText());
      m_readerEndpointHasBeenSet = true;
    }
    XmlNode hostedZoneIdNode = resultNode.FirstChild("HostedZoneId");
    if (!hostedZoneIdNode.IsNull()) {
      m_hostedZoneId = Aws::Utils::Xml::DecodeEscapedXmlText(hostedZoneIdNode.GetText());
      m_hostedZoneIdHasBeenSet = true;
    }
    XmlNode tagListNode = resultNode.FirstChild("TagList");
    if (!tagListNode.IsNull()) {
      XmlNode tagListMember = tagListNode.FirstChild("Tag");
      m_tagListHasBeenSet = !tagListMember.IsNull();
      while (!tagListMember.IsNull()) {
        m_tagList.push_back(tagListMember);
        tagListMember = tagListMember.NextNode("Tag");
      }

      m_tagListHasBeenSet = true;
    }
    XmlNode dataGroupCreateTimeNode = resultNode.FirstChild("DataGroupCreateTime");
    if (!dataGroupCreateTimeNode.IsNull()) {
      m_dataGroupCreateTime =
          DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(dataGroupCreateTimeNode.GetText()).c_str()).c_str(),
                   Aws::Utils::DateFormat::ISO_8601);
      m_dataGroupCreateTimeHasBeenSet = true;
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

void DataGroup::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index, const char* locationValue) const {
  if (m_dBClusterIdentifierHasBeenSet) {
    oStream << location << index << locationValue << ".DBClusterIdentifier=" << StringUtils::URLEncode(m_dBClusterIdentifier.c_str())
            << "&";
  }

  if (m_targetDBClusterIdentifierHasBeenSet) {
    oStream << location << index << locationValue
            << ".TargetDBClusterIdentifier=" << StringUtils::URLEncode(m_targetDBClusterIdentifier.c_str()) << "&";
  }

  if (m_dataGroupNameHasBeenSet) {
    oStream << location << index << locationValue << ".DataGroupName=" << StringUtils::URLEncode(m_dataGroupName.c_str()) << "&";
  }

  if (m_dataGroupIdentifierHasBeenSet) {
    oStream << location << index << locationValue << ".DataGroupIdentifier=" << StringUtils::URLEncode(m_dataGroupIdentifier.c_str())
            << "&";
  }

  if (m_dataGroupArnHasBeenSet) {
    oStream << location << index << locationValue << ".DataGroupArn=" << StringUtils::URLEncode(m_dataGroupArn.c_str()) << "&";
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

  if (m_statusHasBeenSet) {
    oStream << location << index << locationValue
            << ".Status=" << StringUtils::URLEncode(DataGroupStatusMapper::GetNameForDataGroupStatus(m_status)) << "&";
  }

  if (m_endpointHasBeenSet) {
    oStream << location << index << locationValue << ".Endpoint=" << StringUtils::URLEncode(m_endpoint.c_str()) << "&";
  }

  if (m_readerEndpointHasBeenSet) {
    oStream << location << index << locationValue << ".ReaderEndpoint=" << StringUtils::URLEncode(m_readerEndpoint.c_str()) << "&";
  }

  if (m_hostedZoneIdHasBeenSet) {
    oStream << location << index << locationValue << ".HostedZoneId=" << StringUtils::URLEncode(m_hostedZoneId.c_str()) << "&";
  }

  if (m_tagListHasBeenSet) {
    unsigned tagListIdx = 1;
    for (auto& item : m_tagList) {
      Aws::StringStream tagListSs;
      tagListSs << location << index << locationValue << ".TagList.Tag." << tagListIdx++;
      item.OutputToStream(oStream, tagListSs.str().c_str());
    }
  }

  if (m_dataGroupCreateTimeHasBeenSet) {
    oStream << location << index << locationValue << ".DataGroupCreateTime="
            << StringUtils::URLEncode(m_dataGroupCreateTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }

  if (m_storageEncryptionTypeHasBeenSet) {
    oStream << location << index << locationValue << ".StorageEncryptionType="
            << StringUtils::URLEncode(StorageEncryptionTypeMapper::GetNameForStorageEncryptionType(m_storageEncryptionType)) << "&";
  }
}

void DataGroup::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_dBClusterIdentifierHasBeenSet) {
    oStream << location << ".DBClusterIdentifier=" << StringUtils::URLEncode(m_dBClusterIdentifier.c_str()) << "&";
  }
  if (m_targetDBClusterIdentifierHasBeenSet) {
    oStream << location << ".TargetDBClusterIdentifier=" << StringUtils::URLEncode(m_targetDBClusterIdentifier.c_str()) << "&";
  }
  if (m_dataGroupNameHasBeenSet) {
    oStream << location << ".DataGroupName=" << StringUtils::URLEncode(m_dataGroupName.c_str()) << "&";
  }
  if (m_dataGroupIdentifierHasBeenSet) {
    oStream << location << ".DataGroupIdentifier=" << StringUtils::URLEncode(m_dataGroupIdentifier.c_str()) << "&";
  }
  if (m_dataGroupArnHasBeenSet) {
    oStream << location << ".DataGroupArn=" << StringUtils::URLEncode(m_dataGroupArn.c_str()) << "&";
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
  if (m_statusHasBeenSet) {
    oStream << location << ".Status=" << StringUtils::URLEncode(DataGroupStatusMapper::GetNameForDataGroupStatus(m_status)) << "&";
  }
  if (m_endpointHasBeenSet) {
    oStream << location << ".Endpoint=" << StringUtils::URLEncode(m_endpoint.c_str()) << "&";
  }
  if (m_readerEndpointHasBeenSet) {
    oStream << location << ".ReaderEndpoint=" << StringUtils::URLEncode(m_readerEndpoint.c_str()) << "&";
  }
  if (m_hostedZoneIdHasBeenSet) {
    oStream << location << ".HostedZoneId=" << StringUtils::URLEncode(m_hostedZoneId.c_str()) << "&";
  }
  if (m_tagListHasBeenSet) {
    unsigned tagListIdx = 1;
    for (auto& item : m_tagList) {
      Aws::StringStream tagListSs;
      tagListSs << location << ".TagList.Tag." << tagListIdx++;
      item.OutputToStream(oStream, tagListSs.str().c_str());
    }
  }
  if (m_dataGroupCreateTimeHasBeenSet) {
    oStream << location << ".DataGroupCreateTime="
            << StringUtils::URLEncode(m_dataGroupCreateTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }
  if (m_storageEncryptionTypeHasBeenSet) {
    oStream << location << ".StorageEncryptionType="
            << StringUtils::URLEncode(StorageEncryptionTypeMapper::GetNameForStorageEncryptionType(m_storageEncryptionType)) << "&";
  }
}

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
