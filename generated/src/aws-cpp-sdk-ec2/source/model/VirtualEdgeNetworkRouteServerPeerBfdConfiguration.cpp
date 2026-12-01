/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/VirtualEdgeNetworkRouteServerPeerBfdConfiguration.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

VirtualEdgeNetworkRouteServerPeerBfdConfiguration::VirtualEdgeNetworkRouteServerPeerBfdConfiguration(const XmlNode& xmlNode) {
  *this = xmlNode;
}

VirtualEdgeNetworkRouteServerPeerBfdConfiguration& VirtualEdgeNetworkRouteServerPeerBfdConfiguration::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode durationNode = resultNode.FirstChild("duration");
    if (!durationNode.IsNull()) {
      m_duration =
          StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(durationNode.GetText()).c_str()).c_str());
      m_durationHasBeenSet = true;
    }
    XmlNode multiplierNode = resultNode.FirstChild("multiplier");
    if (!multiplierNode.IsNull()) {
      m_multiplier =
          StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(multiplierNode.GetText()).c_str()).c_str());
      m_multiplierHasBeenSet = true;
    }
  }

  return *this;
}

void VirtualEdgeNetworkRouteServerPeerBfdConfiguration::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                                       const char* locationValue) const {
  if (m_durationHasBeenSet) {
    oStream << location << index << locationValue << ".Duration=" << m_duration << "&";
  }

  if (m_multiplierHasBeenSet) {
    oStream << location << index << locationValue << ".Multiplier=" << m_multiplier << "&";
  }
}

void VirtualEdgeNetworkRouteServerPeerBfdConfiguration::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_durationHasBeenSet) {
    oStream << location << ".Duration=" << m_duration << "&";
  }
  if (m_multiplierHasBeenSet) {
    oStream << location << ".Multiplier=" << m_multiplier << "&";
  }
}

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
