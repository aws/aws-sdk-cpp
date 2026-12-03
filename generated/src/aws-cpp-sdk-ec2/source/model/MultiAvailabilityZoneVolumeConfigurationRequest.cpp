/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/MultiAvailabilityZoneVolumeConfigurationRequest.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

MultiAvailabilityZoneVolumeConfigurationRequest::MultiAvailabilityZoneVolumeConfigurationRequest(const XmlNode& xmlNode) {
  *this = xmlNode;
}

MultiAvailabilityZoneVolumeConfigurationRequest& MultiAvailabilityZoneVolumeConfigurationRequest::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode configurationTypeNode = resultNode.FirstChild("ConfigurationType");
    if (!configurationTypeNode.IsNull()) {
      m_configurationType = MultiAzConfigurationTypeMapper::GetMultiAzConfigurationTypeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(configurationTypeNode.GetText()).c_str()));
      m_configurationTypeHasBeenSet = true;
    }
    XmlNode standbyAvailabilityZonesNode = resultNode.FirstChild("StandbyAvailabilityZone");
    if (!standbyAvailabilityZonesNode.IsNull()) {
      XmlNode standbyAvailabilityZonesMember = standbyAvailabilityZonesNode.FirstChild("StandbyAvailabilityZone");
      m_standbyAvailabilityZonesHasBeenSet = !standbyAvailabilityZonesMember.IsNull();
      while (!standbyAvailabilityZonesMember.IsNull()) {
        m_standbyAvailabilityZones.push_back(standbyAvailabilityZonesMember);
        standbyAvailabilityZonesMember = standbyAvailabilityZonesMember.NextNode("StandbyAvailabilityZone");
      }

      m_standbyAvailabilityZonesHasBeenSet = true;
    }
  }

  return *this;
}

void MultiAvailabilityZoneVolumeConfigurationRequest::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                                     const char* locationValue) const {
  if (m_configurationTypeHasBeenSet) {
    oStream << location << index << locationValue << ".ConfigurationType="
            << StringUtils::URLEncode(MultiAzConfigurationTypeMapper::GetNameForMultiAzConfigurationType(m_configurationType)) << "&";
  }

  if (m_standbyAvailabilityZonesHasBeenSet) {
    unsigned standbyAvailabilityZonesIdx = 1;
    for (auto& item : m_standbyAvailabilityZones) {
      Aws::StringStream standbyAvailabilityZonesSs;
      standbyAvailabilityZonesSs << location << index << locationValue << ".StandbyAvailabilityZone." << standbyAvailabilityZonesIdx++;
      item.OutputToStream(oStream, standbyAvailabilityZonesSs.str().c_str());
    }
  }
}

void MultiAvailabilityZoneVolumeConfigurationRequest::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_configurationTypeHasBeenSet) {
    oStream << location << ".ConfigurationType="
            << StringUtils::URLEncode(MultiAzConfigurationTypeMapper::GetNameForMultiAzConfigurationType(m_configurationType)) << "&";
  }
  if (m_standbyAvailabilityZonesHasBeenSet) {
    unsigned standbyAvailabilityZonesIdx = 1;
    for (auto& item : m_standbyAvailabilityZones) {
      Aws::StringStream standbyAvailabilityZonesSs;
      standbyAvailabilityZonesSs << location << ".StandbyAvailabilityZone." << standbyAvailabilityZonesIdx++;
      item.OutputToStream(oStream, standbyAvailabilityZonesSs.str().c_str());
    }
  }
}

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
