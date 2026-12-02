/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/iam/model/WorkloadIdentityJwtSignerConfiguration.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace IAM {
namespace Model {

WorkloadIdentityJwtSignerConfiguration::WorkloadIdentityJwtSignerConfiguration(const XmlNode& xmlNode) { *this = xmlNode; }

WorkloadIdentityJwtSignerConfiguration& WorkloadIdentityJwtSignerConfiguration::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode keyAlgorithmNode = resultNode.FirstChild("KeyAlgorithm");
    if (!keyAlgorithmNode.IsNull()) {
      m_keyAlgorithm = Aws::Utils::Xml::DecodeEscapedXmlText(keyAlgorithmNode.GetText());
      m_keyAlgorithmHasBeenSet = true;
    }
  }

  return *this;
}

void WorkloadIdentityJwtSignerConfiguration::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                            const char* locationValue) const {
  if (m_keyAlgorithmHasBeenSet) {
    oStream << location << index << locationValue << ".KeyAlgorithm=" << StringUtils::URLEncode(m_keyAlgorithm.c_str()) << "&";
  }
}

void WorkloadIdentityJwtSignerConfiguration::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_keyAlgorithmHasBeenSet) {
    oStream << location << ".KeyAlgorithm=" << StringUtils::URLEncode(m_keyAlgorithm.c_str()) << "&";
  }
}

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
