/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/VolumeFailoverInfo.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

VolumeFailoverInfo::VolumeFailoverInfo(const XmlNode& xmlNode) { *this = xmlNode; }

VolumeFailoverInfo& VolumeFailoverInfo::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode volumeIdNode = resultNode.FirstChild("volumeId");
    if (!volumeIdNode.IsNull()) {
      m_volumeId = Aws::Utils::Xml::DecodeEscapedXmlText(volumeIdNode.GetText());
      m_volumeIdHasBeenSet = true;
    }
    XmlNode sourceActiveAvailabilityZoneNode = resultNode.FirstChild("sourceActiveAvailabilityZone");
    if (!sourceActiveAvailabilityZoneNode.IsNull()) {
      m_sourceActiveAvailabilityZone = Aws::Utils::Xml::DecodeEscapedXmlText(sourceActiveAvailabilityZoneNode.GetText());
      m_sourceActiveAvailabilityZoneHasBeenSet = true;
    }
    XmlNode sourceActiveAvailabilityZoneIdNode = resultNode.FirstChild("sourceActiveAvailabilityZoneId");
    if (!sourceActiveAvailabilityZoneIdNode.IsNull()) {
      m_sourceActiveAvailabilityZoneId = Aws::Utils::Xml::DecodeEscapedXmlText(sourceActiveAvailabilityZoneIdNode.GetText());
      m_sourceActiveAvailabilityZoneIdHasBeenSet = true;
    }
    XmlNode sourceStandbyAvailabilityZonesNode = resultNode.FirstChild("sourceStandbyAvailabilityZoneSet");
    if (!sourceStandbyAvailabilityZonesNode.IsNull()) {
      XmlNode sourceStandbyAvailabilityZonesMember = sourceStandbyAvailabilityZonesNode.FirstChild("item");
      m_sourceStandbyAvailabilityZonesHasBeenSet = !sourceStandbyAvailabilityZonesMember.IsNull();
      while (!sourceStandbyAvailabilityZonesMember.IsNull()) {
        m_sourceStandbyAvailabilityZones.push_back(sourceStandbyAvailabilityZonesMember);
        sourceStandbyAvailabilityZonesMember = sourceStandbyAvailabilityZonesMember.NextNode("item");
      }

      m_sourceStandbyAvailabilityZonesHasBeenSet = true;
    }
    XmlNode targetActiveAvailabilityZoneNode = resultNode.FirstChild("targetActiveAvailabilityZone");
    if (!targetActiveAvailabilityZoneNode.IsNull()) {
      m_targetActiveAvailabilityZone = Aws::Utils::Xml::DecodeEscapedXmlText(targetActiveAvailabilityZoneNode.GetText());
      m_targetActiveAvailabilityZoneHasBeenSet = true;
    }
    XmlNode targetActiveAvailabilityZoneIdNode = resultNode.FirstChild("targetActiveAvailabilityZoneId");
    if (!targetActiveAvailabilityZoneIdNode.IsNull()) {
      m_targetActiveAvailabilityZoneId = Aws::Utils::Xml::DecodeEscapedXmlText(targetActiveAvailabilityZoneIdNode.GetText());
      m_targetActiveAvailabilityZoneIdHasBeenSet = true;
    }
    XmlNode targetStandbyAvailabilityZonesNode = resultNode.FirstChild("targetStandbyAvailabilityZoneSet");
    if (!targetStandbyAvailabilityZonesNode.IsNull()) {
      XmlNode targetStandbyAvailabilityZonesMember = targetStandbyAvailabilityZonesNode.FirstChild("item");
      m_targetStandbyAvailabilityZonesHasBeenSet = !targetStandbyAvailabilityZonesMember.IsNull();
      while (!targetStandbyAvailabilityZonesMember.IsNull()) {
        m_targetStandbyAvailabilityZones.push_back(targetStandbyAvailabilityZonesMember);
        targetStandbyAvailabilityZonesMember = targetStandbyAvailabilityZonesMember.NextNode("item");
      }

      m_targetStandbyAvailabilityZonesHasBeenSet = true;
    }
  }

  return *this;
}

void VolumeFailoverInfo::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index, const char* locationValue) const {
  if (m_volumeIdHasBeenSet) {
    oStream << location << index << locationValue << ".VolumeId=" << StringUtils::URLEncode(m_volumeId.c_str()) << "&";
  }

  if (m_sourceActiveAvailabilityZoneHasBeenSet) {
    oStream << location << index << locationValue
            << ".SourceActiveAvailabilityZone=" << StringUtils::URLEncode(m_sourceActiveAvailabilityZone.c_str()) << "&";
  }

  if (m_sourceActiveAvailabilityZoneIdHasBeenSet) {
    oStream << location << index << locationValue
            << ".SourceActiveAvailabilityZoneId=" << StringUtils::URLEncode(m_sourceActiveAvailabilityZoneId.c_str()) << "&";
  }

  if (m_sourceStandbyAvailabilityZonesHasBeenSet) {
    unsigned sourceStandbyAvailabilityZonesIdx = 1;
    for (auto& item : m_sourceStandbyAvailabilityZones) {
      Aws::StringStream sourceStandbyAvailabilityZonesSs;
      sourceStandbyAvailabilityZonesSs << location << index << locationValue << ".SourceStandbyAvailabilityZoneSet."
                                       << sourceStandbyAvailabilityZonesIdx++;
      item.OutputToStream(oStream, sourceStandbyAvailabilityZonesSs.str().c_str());
    }
  }

  if (m_targetActiveAvailabilityZoneHasBeenSet) {
    oStream << location << index << locationValue
            << ".TargetActiveAvailabilityZone=" << StringUtils::URLEncode(m_targetActiveAvailabilityZone.c_str()) << "&";
  }

  if (m_targetActiveAvailabilityZoneIdHasBeenSet) {
    oStream << location << index << locationValue
            << ".TargetActiveAvailabilityZoneId=" << StringUtils::URLEncode(m_targetActiveAvailabilityZoneId.c_str()) << "&";
  }

  if (m_targetStandbyAvailabilityZonesHasBeenSet) {
    unsigned targetStandbyAvailabilityZonesIdx = 1;
    for (auto& item : m_targetStandbyAvailabilityZones) {
      Aws::StringStream targetStandbyAvailabilityZonesSs;
      targetStandbyAvailabilityZonesSs << location << index << locationValue << ".TargetStandbyAvailabilityZoneSet."
                                       << targetStandbyAvailabilityZonesIdx++;
      item.OutputToStream(oStream, targetStandbyAvailabilityZonesSs.str().c_str());
    }
  }
}

void VolumeFailoverInfo::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_volumeIdHasBeenSet) {
    oStream << location << ".VolumeId=" << StringUtils::URLEncode(m_volumeId.c_str()) << "&";
  }
  if (m_sourceActiveAvailabilityZoneHasBeenSet) {
    oStream << location << ".SourceActiveAvailabilityZone=" << StringUtils::URLEncode(m_sourceActiveAvailabilityZone.c_str()) << "&";
  }
  if (m_sourceActiveAvailabilityZoneIdHasBeenSet) {
    oStream << location << ".SourceActiveAvailabilityZoneId=" << StringUtils::URLEncode(m_sourceActiveAvailabilityZoneId.c_str()) << "&";
  }
  if (m_sourceStandbyAvailabilityZonesHasBeenSet) {
    unsigned sourceStandbyAvailabilityZonesIdx = 1;
    for (auto& item : m_sourceStandbyAvailabilityZones) {
      Aws::StringStream sourceStandbyAvailabilityZonesSs;
      sourceStandbyAvailabilityZonesSs << location << ".SourceStandbyAvailabilityZoneSet." << sourceStandbyAvailabilityZonesIdx++;
      item.OutputToStream(oStream, sourceStandbyAvailabilityZonesSs.str().c_str());
    }
  }
  if (m_targetActiveAvailabilityZoneHasBeenSet) {
    oStream << location << ".TargetActiveAvailabilityZone=" << StringUtils::URLEncode(m_targetActiveAvailabilityZone.c_str()) << "&";
  }
  if (m_targetActiveAvailabilityZoneIdHasBeenSet) {
    oStream << location << ".TargetActiveAvailabilityZoneId=" << StringUtils::URLEncode(m_targetActiveAvailabilityZoneId.c_str()) << "&";
  }
  if (m_targetStandbyAvailabilityZonesHasBeenSet) {
    unsigned targetStandbyAvailabilityZonesIdx = 1;
    for (auto& item : m_targetStandbyAvailabilityZones) {
      Aws::StringStream targetStandbyAvailabilityZonesSs;
      targetStandbyAvailabilityZonesSs << location << ".TargetStandbyAvailabilityZoneSet." << targetStandbyAvailabilityZonesIdx++;
      item.OutputToStream(oStream, targetStandbyAvailabilityZonesSs.str().c_str());
    }
  }
}

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
