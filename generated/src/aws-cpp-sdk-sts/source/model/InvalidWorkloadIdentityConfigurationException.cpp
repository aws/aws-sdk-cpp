/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/sts/model/InvalidWorkloadIdentityConfigurationException.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace STS {
namespace Model {

InvalidWorkloadIdentityConfigurationException::InvalidWorkloadIdentityConfigurationException(const XmlNode& xmlNode) { *this = xmlNode; }

InvalidWorkloadIdentityConfigurationException& InvalidWorkloadIdentityConfigurationException::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode messageNode = resultNode.FirstChild("Message");
    if (!messageNode.IsNull()) {
      m_message = Aws::Utils::Xml::DecodeEscapedXmlText(messageNode.GetText());
      m_messageHasBeenSet = true;
    }
    XmlNode reasonNode = resultNode.FirstChild("reason");
    if (!reasonNode.IsNull()) {
      m_reason = InvalidWorkloadIdentityConfigurationReasonMapper::GetInvalidWorkloadIdentityConfigurationReasonForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(reasonNode.GetText()).c_str()));
      m_reasonHasBeenSet = true;
    }
  }

  return *this;
}

void InvalidWorkloadIdentityConfigurationException::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                                   const char* locationValue) const {
  if (m_messageHasBeenSet) {
    oStream << location << index << locationValue << ".message=" << StringUtils::URLEncode(m_message.c_str()) << "&";
  }

  if (m_reasonHasBeenSet) {
    oStream << location << index << locationValue << ".reason="
            << StringUtils::URLEncode(
                   InvalidWorkloadIdentityConfigurationReasonMapper::GetNameForInvalidWorkloadIdentityConfigurationReason(m_reason))
            << "&";
  }
}

void InvalidWorkloadIdentityConfigurationException::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_messageHasBeenSet) {
    oStream << location << ".message=" << StringUtils::URLEncode(m_message.c_str()) << "&";
  }
  if (m_reasonHasBeenSet) {
    oStream << location << ".reason="
            << StringUtils::URLEncode(
                   InvalidWorkloadIdentityConfigurationReasonMapper::GetNameForInvalidWorkloadIdentityConfigurationReason(m_reason))
            << "&";
  }
}

}  // namespace Model
}  // namespace STS
}  // namespace Aws
