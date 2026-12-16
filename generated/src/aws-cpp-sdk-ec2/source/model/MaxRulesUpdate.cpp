/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/MaxRulesUpdate.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

MaxRulesUpdate::MaxRulesUpdate(const XmlNode& xmlNode) { *this = xmlNode; }

MaxRulesUpdate& MaxRulesUpdate::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode valueNode = resultNode.FirstChild("value");
    if (!valueNode.IsNull()) {
      m_value = StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(valueNode.GetText()).c_str()).c_str());
      m_valueHasBeenSet = true;
    }
    XmlNode statusNode = resultNode.FirstChild("status");
    if (!statusNode.IsNull()) {
      m_status = MaxRulesUpdateStatusCodeMapper::GetMaxRulesUpdateStatusCodeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(statusNode.GetText()).c_str()));
      m_statusHasBeenSet = true;
    }
    XmlNode messageNode = resultNode.FirstChild("message");
    if (!messageNode.IsNull()) {
      m_message = Aws::Utils::Xml::DecodeEscapedXmlText(messageNode.GetText());
      m_messageHasBeenSet = true;
    }
  }

  return *this;
}

void MaxRulesUpdate::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index, const char* locationValue) const {
  if (m_valueHasBeenSet) {
    oStream << location << index << locationValue << ".Value=" << m_value << "&";
  }

  if (m_statusHasBeenSet) {
    oStream << location << index << locationValue
            << ".Status=" << StringUtils::URLEncode(MaxRulesUpdateStatusCodeMapper::GetNameForMaxRulesUpdateStatusCode(m_status)) << "&";
  }

  if (m_messageHasBeenSet) {
    oStream << location << index << locationValue << ".Message=" << StringUtils::URLEncode(m_message.c_str()) << "&";
  }
}

void MaxRulesUpdate::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_valueHasBeenSet) {
    oStream << location << ".Value=" << m_value << "&";
  }
  if (m_statusHasBeenSet) {
    oStream << location
            << ".Status=" << StringUtils::URLEncode(MaxRulesUpdateStatusCodeMapper::GetNameForMaxRulesUpdateStatusCode(m_status)) << "&";
  }
  if (m_messageHasBeenSet) {
    oStream << location << ".Message=" << StringUtils::URLEncode(m_message.c_str()) << "&";
  }
}

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
