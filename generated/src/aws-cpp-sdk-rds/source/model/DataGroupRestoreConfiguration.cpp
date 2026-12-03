/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/rds/model/DataGroupRestoreConfiguration.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {

DataGroupRestoreConfiguration::DataGroupRestoreConfiguration(const XmlNode& xmlNode) { *this = xmlNode; }

DataGroupRestoreConfiguration& DataGroupRestoreConfiguration::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode dataGroupIdentifierNode = resultNode.FirstChild("DataGroupIdentifier");
    if (!dataGroupIdentifierNode.IsNull()) {
      m_dataGroupIdentifier = Aws::Utils::Xml::DecodeEscapedXmlText(dataGroupIdentifierNode.GetText());
      m_dataGroupIdentifierHasBeenSet = true;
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
    XmlNode kmsKeyIdNode = resultNode.FirstChild("KmsKeyId");
    if (!kmsKeyIdNode.IsNull()) {
      m_kmsKeyId = Aws::Utils::Xml::DecodeEscapedXmlText(kmsKeyIdNode.GetText());
      m_kmsKeyIdHasBeenSet = true;
    }
  }

  return *this;
}

void DataGroupRestoreConfiguration::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                   const char* locationValue) const {
  if (m_dataGroupIdentifierHasBeenSet) {
    oStream << location << index << locationValue << ".DataGroupIdentifier=" << StringUtils::URLEncode(m_dataGroupIdentifier.c_str())
            << "&";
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

  if (m_kmsKeyIdHasBeenSet) {
    oStream << location << index << locationValue << ".KmsKeyId=" << StringUtils::URLEncode(m_kmsKeyId.c_str()) << "&";
  }
}

void DataGroupRestoreConfiguration::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_dataGroupIdentifierHasBeenSet) {
    oStream << location << ".DataGroupIdentifier=" << StringUtils::URLEncode(m_dataGroupIdentifier.c_str()) << "&";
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
  if (m_kmsKeyIdHasBeenSet) {
    oStream << location << ".KmsKeyId=" << StringUtils::URLEncode(m_kmsKeyId.c_str()) << "&";
  }
}

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
