/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/rds/model/MembershipInterval.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {

MembershipInterval::MembershipInterval(const XmlNode& xmlNode) { *this = xmlNode; }

MembershipInterval& MembershipInterval::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode startNode = resultNode.FirstChild("Start");
    if (!startNode.IsNull()) {
      m_start = DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(startNode.GetText()).c_str()).c_str(),
                         Aws::Utils::DateFormat::ISO_8601);
      m_startHasBeenSet = true;
    }
    XmlNode endNode = resultNode.FirstChild("End");
    if (!endNode.IsNull()) {
      m_end = DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(endNode.GetText()).c_str()).c_str(),
                       Aws::Utils::DateFormat::ISO_8601);
      m_endHasBeenSet = true;
    }
  }

  return *this;
}

void MembershipInterval::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index, const char* locationValue) const {
  if (m_startHasBeenSet) {
    oStream << location << index << locationValue
            << ".Start=" << StringUtils::URLEncode(m_start.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }

  if (m_endHasBeenSet) {
    oStream << location << index << locationValue
            << ".End=" << StringUtils::URLEncode(m_end.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }
}

void MembershipInterval::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_startHasBeenSet) {
    oStream << location << ".Start=" << StringUtils::URLEncode(m_start.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }
  if (m_endHasBeenSet) {
    oStream << location << ".End=" << StringUtils::URLEncode(m_end.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }
}

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
