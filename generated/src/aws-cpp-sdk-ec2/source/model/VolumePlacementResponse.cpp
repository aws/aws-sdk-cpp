/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/VolumePlacementResponse.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

VolumePlacementResponse::VolumePlacementResponse(const XmlNode& xmlNode) { *this = xmlNode; }

VolumePlacementResponse& VolumePlacementResponse::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode groupIdNode = resultNode.FirstChild("groupId");
    if (!groupIdNode.IsNull()) {
      m_groupId = Aws::Utils::Xml::DecodeEscapedXmlText(groupIdNode.GetText());
      m_groupIdHasBeenSet = true;
    }
    XmlNode partitionNumberNode = resultNode.FirstChild("partitionNumber");
    if (!partitionNumberNode.IsNull()) {
      m_partitionNumber = StringUtils::ConvertToInt32(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(partitionNumberNode.GetText()).c_str()).c_str());
      m_partitionNumberHasBeenSet = true;
    }
  }

  return *this;
}

void VolumePlacementResponse::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index, const char* locationValue) const {
  if (m_groupIdHasBeenSet) {
    oStream << location << index << locationValue << ".GroupId=" << StringUtils::URLEncode(m_groupId.c_str()) << "&";
  }

  if (m_partitionNumberHasBeenSet) {
    oStream << location << index << locationValue << ".PartitionNumber=" << m_partitionNumber << "&";
  }
}

void VolumePlacementResponse::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_groupIdHasBeenSet) {
    oStream << location << ".GroupId=" << StringUtils::URLEncode(m_groupId.c_str()) << "&";
  }
  if (m_partitionNumberHasBeenSet) {
    oStream << location << ".PartitionNumber=" << m_partitionNumber << "&";
  }
}

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
