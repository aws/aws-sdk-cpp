/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/elasticloadbalancingv2/model/QuicCidEncryption.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace ElasticLoadBalancingv2 {
namespace Model {

QuicCidEncryption::QuicCidEncryption(const XmlNode& xmlNode) { *this = xmlNode; }

QuicCidEncryption& QuicCidEncryption::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode secretArnNode = resultNode.FirstChild("SecretArn");
    if (!secretArnNode.IsNull()) {
      m_secretArn = Aws::Utils::Xml::DecodeEscapedXmlText(secretArnNode.GetText());
      m_secretArnHasBeenSet = true;
    }
    XmlNode secretStatusNode = resultNode.FirstChild("SecretStatus");
    if (!secretStatusNode.IsNull()) {
      m_secretStatus = QuicCidEncryptionSecretStatusEnumMapper::GetQuicCidEncryptionSecretStatusEnumForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(secretStatusNode.GetText()).c_str()));
      m_secretStatusHasBeenSet = true;
    }
    XmlNode reasonNode = resultNode.FirstChild("Reason");
    if (!reasonNode.IsNull()) {
      m_reason = QuicCidEncryptionSecretReasonEnumMapper::GetQuicCidEncryptionSecretReasonEnumForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(reasonNode.GetText()).c_str()));
      m_reasonHasBeenSet = true;
    }
  }

  return *this;
}

void QuicCidEncryption::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index, const char* locationValue) const {
  if (m_secretArnHasBeenSet) {
    oStream << location << index << locationValue << ".SecretArn=" << StringUtils::URLEncode(m_secretArn.c_str()) << "&";
  }

  if (m_secretStatusHasBeenSet) {
    oStream << location << index << locationValue << ".SecretStatus="
            << StringUtils::URLEncode(QuicCidEncryptionSecretStatusEnumMapper::GetNameForQuicCidEncryptionSecretStatusEnum(m_secretStatus))
            << "&";
  }

  if (m_reasonHasBeenSet) {
    oStream << location << index << locationValue << ".Reason="
            << StringUtils::URLEncode(QuicCidEncryptionSecretReasonEnumMapper::GetNameForQuicCidEncryptionSecretReasonEnum(m_reason))
            << "&";
  }
}

void QuicCidEncryption::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_secretArnHasBeenSet) {
    oStream << location << ".SecretArn=" << StringUtils::URLEncode(m_secretArn.c_str()) << "&";
  }
  if (m_secretStatusHasBeenSet) {
    oStream << location << ".SecretStatus="
            << StringUtils::URLEncode(QuicCidEncryptionSecretStatusEnumMapper::GetNameForQuicCidEncryptionSecretStatusEnum(m_secretStatus))
            << "&";
  }
  if (m_reasonHasBeenSet) {
    oStream << location << ".Reason="
            << StringUtils::URLEncode(QuicCidEncryptionSecretReasonEnumMapper::GetNameForQuicCidEncryptionSecretReasonEnum(m_reason))
            << "&";
  }
}

}  // namespace Model
}  // namespace ElasticLoadBalancingv2
}  // namespace Aws
