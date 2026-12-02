/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/rds/model/BranchScalingConfiguration.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {

BranchScalingConfiguration::BranchScalingConfiguration(const XmlNode& xmlNode) { *this = xmlNode; }

BranchScalingConfiguration& BranchScalingConfiguration::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode maxCapacityNode = resultNode.FirstChild("MaxCapacity");
    if (!maxCapacityNode.IsNull()) {
      m_maxCapacity =
          StringUtils::ConvertToDouble(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(maxCapacityNode.GetText()).c_str()).c_str());
      m_maxCapacityHasBeenSet = true;
    }
    XmlNode secondsUntilAutoPauseNode = resultNode.FirstChild("SecondsUntilAutoPause");
    if (!secondsUntilAutoPauseNode.IsNull()) {
      m_secondsUntilAutoPause = StringUtils::ConvertToInt32(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(secondsUntilAutoPauseNode.GetText()).c_str()).c_str());
      m_secondsUntilAutoPauseHasBeenSet = true;
    }
  }

  return *this;
}

void BranchScalingConfiguration::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                const char* locationValue) const {
  if (m_maxCapacityHasBeenSet) {
    oStream << location << index << locationValue << ".MaxCapacity=" << StringUtils::URLEncode(m_maxCapacity) << "&";
  }

  if (m_secondsUntilAutoPauseHasBeenSet) {
    oStream << location << index << locationValue << ".SecondsUntilAutoPause=" << m_secondsUntilAutoPause << "&";
  }
}

void BranchScalingConfiguration::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_maxCapacityHasBeenSet) {
    oStream << location << ".MaxCapacity=" << StringUtils::URLEncode(m_maxCapacity) << "&";
  }
  if (m_secondsUntilAutoPauseHasBeenSet) {
    oStream << location << ".SecondsUntilAutoPause=" << m_secondsUntilAutoPause << "&";
  }
}

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
