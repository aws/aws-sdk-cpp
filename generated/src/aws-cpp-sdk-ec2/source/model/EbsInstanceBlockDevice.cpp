/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/EbsInstanceBlockDevice.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

EbsInstanceBlockDevice::EbsInstanceBlockDevice(const XmlNode& xmlNode) { *this = xmlNode; }

EbsInstanceBlockDevice& EbsInstanceBlockDevice::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode attachTimeNode = resultNode.FirstChild("attachTime");
    if (!attachTimeNode.IsNull()) {
      m_attachTime = DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(attachTimeNode.GetText()).c_str()).c_str(),
                              Aws::Utils::DateFormat::ISO_8601);
      m_attachTimeHasBeenSet = true;
    }
    XmlNode deleteOnTerminationNode = resultNode.FirstChild("deleteOnTermination");
    if (!deleteOnTerminationNode.IsNull()) {
      m_deleteOnTermination = StringUtils::ConvertToBool(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(deleteOnTerminationNode.GetText()).c_str()).c_str());
      m_deleteOnTerminationHasBeenSet = true;
    }
    XmlNode statusNode = resultNode.FirstChild("status");
    if (!statusNode.IsNull()) {
      m_status = AttachmentStatusMapper::GetAttachmentStatusForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(statusNode.GetText()).c_str()));
      m_statusHasBeenSet = true;
    }
    XmlNode volumeIdNode = resultNode.FirstChild("volumeId");
    if (!volumeIdNode.IsNull()) {
      m_volumeId = Aws::Utils::Xml::DecodeEscapedXmlText(volumeIdNode.GetText());
      m_volumeIdHasBeenSet = true;
    }
    XmlNode associatedResourceNode = resultNode.FirstChild("associatedResource");
    if (!associatedResourceNode.IsNull()) {
      m_associatedResource = Aws::Utils::Xml::DecodeEscapedXmlText(associatedResourceNode.GetText());
      m_associatedResourceHasBeenSet = true;
    }
    XmlNode volumeOwnerIdNode = resultNode.FirstChild("volumeOwnerId");
    if (!volumeOwnerIdNode.IsNull()) {
      m_volumeOwnerId = Aws::Utils::Xml::DecodeEscapedXmlText(volumeOwnerIdNode.GetText());
      m_volumeOwnerIdHasBeenSet = true;
    }
    XmlNode operatorNode = resultNode.FirstChild("operator");
    if (!operatorNode.IsNull()) {
      m_operator = operatorNode;
      m_operatorHasBeenSet = true;
    }
    XmlNode ebsCardIndexNode = resultNode.FirstChild("ebsCardIndex");
    if (!ebsCardIndexNode.IsNull()) {
      m_ebsCardIndex =
          StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(ebsCardIndexNode.GetText()).c_str()).c_str());
      m_ebsCardIndexHasBeenSet = true;
    }
    XmlNode multiAvailabilityZoneConfigurationNode = resultNode.FirstChild("multiAvailabilityZoneConfiguration");
    if (!multiAvailabilityZoneConfigurationNode.IsNull()) {
      m_multiAvailabilityZoneConfiguration = multiAvailabilityZoneConfigurationNode;
      m_multiAvailabilityZoneConfigurationHasBeenSet = true;
    }
    XmlNode trimStateNode = resultNode.FirstChild("trimState");
    if (!trimStateNode.IsNull()) {
      m_trimState =
          TrimStateMapper::GetTrimStateForName(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(trimStateNode.GetText()).c_str()));
      m_trimStateHasBeenSet = true;
    }
  }

  return *this;
}

void EbsInstanceBlockDevice::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index, const char* locationValue) const {
  if (m_attachTimeHasBeenSet) {
    oStream << location << index << locationValue
            << ".AttachTime=" << StringUtils::URLEncode(m_attachTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }

  if (m_deleteOnTerminationHasBeenSet) {
    oStream << location << index << locationValue << ".DeleteOnTermination=" << std::boolalpha << m_deleteOnTermination << "&";
  }

  if (m_statusHasBeenSet) {
    oStream << location << index << locationValue
            << ".Status=" << StringUtils::URLEncode(AttachmentStatusMapper::GetNameForAttachmentStatus(m_status)) << "&";
  }

  if (m_volumeIdHasBeenSet) {
    oStream << location << index << locationValue << ".VolumeId=" << StringUtils::URLEncode(m_volumeId.c_str()) << "&";
  }

  if (m_associatedResourceHasBeenSet) {
    oStream << location << index << locationValue << ".AssociatedResource=" << StringUtils::URLEncode(m_associatedResource.c_str()) << "&";
  }

  if (m_volumeOwnerIdHasBeenSet) {
    oStream << location << index << locationValue << ".VolumeOwnerId=" << StringUtils::URLEncode(m_volumeOwnerId.c_str()) << "&";
  }

  if (m_operatorHasBeenSet) {
    Aws::StringStream operatorLocationAndMemberSs;
    operatorLocationAndMemberSs << location << index << locationValue << ".Operator";
    m_operator.OutputToStream(oStream, operatorLocationAndMemberSs.str().c_str());
  }

  if (m_ebsCardIndexHasBeenSet) {
    oStream << location << index << locationValue << ".EbsCardIndex=" << m_ebsCardIndex << "&";
  }

  if (m_multiAvailabilityZoneConfigurationHasBeenSet) {
    Aws::StringStream multiAvailabilityZoneConfigurationLocationAndMemberSs;
    multiAvailabilityZoneConfigurationLocationAndMemberSs << location << index << locationValue << ".MultiAvailabilityZoneConfiguration";
    m_multiAvailabilityZoneConfiguration.OutputToStream(oStream, multiAvailabilityZoneConfigurationLocationAndMemberSs.str().c_str());
  }

  if (m_trimStateHasBeenSet) {
    oStream << location << index << locationValue
            << ".TrimState=" << StringUtils::URLEncode(TrimStateMapper::GetNameForTrimState(m_trimState)) << "&";
  }
}

void EbsInstanceBlockDevice::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_attachTimeHasBeenSet) {
    oStream << location << ".AttachTime=" << StringUtils::URLEncode(m_attachTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str())
            << "&";
  }
  if (m_deleteOnTerminationHasBeenSet) {
    oStream << location << ".DeleteOnTermination=" << std::boolalpha << m_deleteOnTermination << "&";
  }
  if (m_statusHasBeenSet) {
    oStream << location << ".Status=" << StringUtils::URLEncode(AttachmentStatusMapper::GetNameForAttachmentStatus(m_status)) << "&";
  }
  if (m_volumeIdHasBeenSet) {
    oStream << location << ".VolumeId=" << StringUtils::URLEncode(m_volumeId.c_str()) << "&";
  }
  if (m_associatedResourceHasBeenSet) {
    oStream << location << ".AssociatedResource=" << StringUtils::URLEncode(m_associatedResource.c_str()) << "&";
  }
  if (m_volumeOwnerIdHasBeenSet) {
    oStream << location << ".VolumeOwnerId=" << StringUtils::URLEncode(m_volumeOwnerId.c_str()) << "&";
  }
  if (m_operatorHasBeenSet) {
    Aws::String operatorLocationAndMember(location);
    operatorLocationAndMember += ".Operator";
    m_operator.OutputToStream(oStream, operatorLocationAndMember.c_str());
  }
  if (m_ebsCardIndexHasBeenSet) {
    oStream << location << ".EbsCardIndex=" << m_ebsCardIndex << "&";
  }
  if (m_multiAvailabilityZoneConfigurationHasBeenSet) {
    Aws::String multiAvailabilityZoneConfigurationLocationAndMember(location);
    multiAvailabilityZoneConfigurationLocationAndMember += ".MultiAvailabilityZoneConfiguration";
    m_multiAvailabilityZoneConfiguration.OutputToStream(oStream, multiAvailabilityZoneConfigurationLocationAndMember.c_str());
  }
  if (m_trimStateHasBeenSet) {
    oStream << location << ".TrimState=" << StringUtils::URLEncode(TrimStateMapper::GetNameForTrimState(m_trimState)) << "&";
  }
}

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
