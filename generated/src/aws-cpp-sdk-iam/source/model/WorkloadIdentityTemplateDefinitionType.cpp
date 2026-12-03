/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/iam/model/WorkloadIdentityTemplateDefinitionType.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace IAM {
namespace Model {

WorkloadIdentityTemplateDefinitionType::WorkloadIdentityTemplateDefinitionType(const XmlNode& xmlNode) { *this = xmlNode; }

WorkloadIdentityTemplateDefinitionType& WorkloadIdentityTemplateDefinitionType::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode templateDefinitionArnNode = resultNode.FirstChild("TemplateDefinitionArn");
    if (!templateDefinitionArnNode.IsNull()) {
      m_templateDefinitionArn = Aws::Utils::Xml::DecodeEscapedXmlText(templateDefinitionArnNode.GetText());
      m_templateDefinitionArnHasBeenSet = true;
    }
    XmlNode replacementValuesNode = resultNode.FirstChild("ReplacementValues");

    if (!replacementValuesNode.IsNull()) {
      XmlNode replacementValuesEntry = replacementValuesNode.FirstChild("entry");
      m_replacementValuesHasBeenSet = !replacementValuesEntry.IsNull();
      while (!replacementValuesEntry.IsNull()) {
        XmlNode keyNode = replacementValuesEntry.FirstChild("key");
        XmlNode valueNode = replacementValuesEntry.FirstChild("value");
        m_replacementValues[keyNode.GetText()] = valueNode;
        replacementValuesEntry = replacementValuesEntry.NextNode("entry");
      }

      m_replacementValuesHasBeenSet = true;
    }
  }

  return *this;
}

void WorkloadIdentityTemplateDefinitionType::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                            const char* locationValue) const {
  if (m_templateDefinitionArnHasBeenSet) {
    oStream << location << index << locationValue << ".TemplateDefinitionArn=" << StringUtils::URLEncode(m_templateDefinitionArn.c_str())
            << "&";
  }

  if (m_replacementValuesHasBeenSet) {
    unsigned replacementValuesIdx = 1;
    for (auto& item : m_replacementValues) {
      oStream << location << index << locationValue << ".ReplacementValues.entry." << replacementValuesIdx
              << ".key=" << StringUtils::URLEncode(item.first.c_str()) << "&";
      Aws::StringStream replacementValuesSs;
      replacementValuesSs << location << index << locationValue << ".ReplacementValues.entry." << replacementValuesIdx << ".value";
      item.second.OutputToStream(oStream, replacementValuesSs.str().c_str());
      replacementValuesIdx++;
    }
  }
}

void WorkloadIdentityTemplateDefinitionType::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_templateDefinitionArnHasBeenSet) {
    oStream << location << ".TemplateDefinitionArn=" << StringUtils::URLEncode(m_templateDefinitionArn.c_str()) << "&";
  }
  if (m_replacementValuesHasBeenSet) {
    unsigned replacementValuesIdx = 1;
    for (auto& item : m_replacementValues) {
      oStream << location << ".ReplacementValues.entry." << replacementValuesIdx << ".key=" << StringUtils::URLEncode(item.first.c_str())
              << "&";
      Aws::StringStream replacementValuesSs;
      replacementValuesSs << location << ".ReplacementValues.entry." << replacementValuesIdx << ".value";
      item.second.OutputToStream(oStream, replacementValuesSs.str().c_str());
      replacementValuesIdx++;
    }
  }
}

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
