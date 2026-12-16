/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/EbsBlockDevice.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

EbsBlockDevice::EbsBlockDevice(const XmlNode& xmlNode) { *this = xmlNode; }

EbsBlockDevice& EbsBlockDevice::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode deleteOnTerminationNode = resultNode.FirstChild("deleteOnTermination");
    if (!deleteOnTerminationNode.IsNull()) {
      m_deleteOnTermination = StringUtils::ConvertToBool(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(deleteOnTerminationNode.GetText()).c_str()).c_str());
      m_deleteOnTerminationHasBeenSet = true;
    }
    XmlNode iopsNode = resultNode.FirstChild("iops");
    if (!iopsNode.IsNull()) {
      m_iops = StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(iopsNode.GetText()).c_str()).c_str());
      m_iopsHasBeenSet = true;
    }
    XmlNode snapshotIdNode = resultNode.FirstChild("snapshotId");
    if (!snapshotIdNode.IsNull()) {
      m_snapshotId = Aws::Utils::Xml::DecodeEscapedXmlText(snapshotIdNode.GetText());
      m_snapshotIdHasBeenSet = true;
    }
    XmlNode volumeSizeNode = resultNode.FirstChild("volumeSize");
    if (!volumeSizeNode.IsNull()) {
      m_volumeSize =
          StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(volumeSizeNode.GetText()).c_str()).c_str());
      m_volumeSizeHasBeenSet = true;
    }
    XmlNode volumeTypeNode = resultNode.FirstChild("volumeType");
    if (!volumeTypeNode.IsNull()) {
      m_volumeType = VolumeTypeMapper::GetVolumeTypeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(volumeTypeNode.GetText()).c_str()));
      m_volumeTypeHasBeenSet = true;
    }
    XmlNode kmsKeyIdNode = resultNode.FirstChild("kmsKeyId");
    if (!kmsKeyIdNode.IsNull()) {
      m_kmsKeyId = Aws::Utils::Xml::DecodeEscapedXmlText(kmsKeyIdNode.GetText());
      m_kmsKeyIdHasBeenSet = true;
    }
    XmlNode throughputNode = resultNode.FirstChild("throughput");
    if (!throughputNode.IsNull()) {
      m_throughput =
          StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(throughputNode.GetText()).c_str()).c_str());
      m_throughputHasBeenSet = true;
    }
    XmlNode outpostArnNode = resultNode.FirstChild("outpostArn");
    if (!outpostArnNode.IsNull()) {
      m_outpostArn = Aws::Utils::Xml::DecodeEscapedXmlText(outpostArnNode.GetText());
      m_outpostArnHasBeenSet = true;
    }
    XmlNode availabilityZoneNode = resultNode.FirstChild("availabilityZone");
    if (!availabilityZoneNode.IsNull()) {
      m_availabilityZone = Aws::Utils::Xml::DecodeEscapedXmlText(availabilityZoneNode.GetText());
      m_availabilityZoneHasBeenSet = true;
    }
    XmlNode multiAvailabilityZoneConfigurationNode = resultNode.FirstChild("multiAvailabilityZoneConfiguration");
    if (!multiAvailabilityZoneConfigurationNode.IsNull()) {
      m_multiAvailabilityZoneConfiguration = multiAvailabilityZoneConfigurationNode;
      m_multiAvailabilityZoneConfigurationHasBeenSet = true;
    }
    XmlNode encryptedNode = resultNode.FirstChild("encrypted");
    if (!encryptedNode.IsNull()) {
      m_encrypted =
          StringUtils::ConvertToBool(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(encryptedNode.GetText()).c_str()).c_str());
      m_encryptedHasBeenSet = true;
    }
    XmlNode volumeInitializationRateNode = resultNode.FirstChild("VolumeInitializationRate");
    if (!volumeInitializationRateNode.IsNull()) {
      m_volumeInitializationRate = StringUtils::ConvertToInt32(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(volumeInitializationRateNode.GetText()).c_str()).c_str());
      m_volumeInitializationRateHasBeenSet = true;
    }
    XmlNode availabilityZoneIdNode = resultNode.FirstChild("AvailabilityZoneId");
    if (!availabilityZoneIdNode.IsNull()) {
      m_availabilityZoneId = Aws::Utils::Xml::DecodeEscapedXmlText(availabilityZoneIdNode.GetText());
      m_availabilityZoneIdHasBeenSet = true;
    }
    XmlNode ebsCardIndexNode = resultNode.FirstChild("EbsCardIndex");
    if (!ebsCardIndexNode.IsNull()) {
      m_ebsCardIndex =
          StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(ebsCardIndexNode.GetText()).c_str()).c_str());
      m_ebsCardIndexHasBeenSet = true;
    }
    XmlNode volumePlacementNode = resultNode.FirstChild("VolumePlacement");
    if (!volumePlacementNode.IsNull()) {
      m_volumePlacement = volumePlacementNode;
      m_volumePlacementHasBeenSet = true;
    }
  }

  return *this;
}

void EbsBlockDevice::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index, const char* locationValue) const {
  if (m_deleteOnTerminationHasBeenSet) {
    oStream << location << index << locationValue << ".DeleteOnTermination=" << std::boolalpha << m_deleteOnTermination << "&";
  }

  if (m_iopsHasBeenSet) {
    oStream << location << index << locationValue << ".Iops=" << m_iops << "&";
  }

  if (m_snapshotIdHasBeenSet) {
    oStream << location << index << locationValue << ".SnapshotId=" << StringUtils::URLEncode(m_snapshotId.c_str()) << "&";
  }

  if (m_volumeSizeHasBeenSet) {
    oStream << location << index << locationValue << ".VolumeSize=" << m_volumeSize << "&";
  }

  if (m_volumeTypeHasBeenSet) {
    oStream << location << index << locationValue
            << ".VolumeType=" << StringUtils::URLEncode(VolumeTypeMapper::GetNameForVolumeType(m_volumeType)) << "&";
  }

  if (m_kmsKeyIdHasBeenSet) {
    oStream << location << index << locationValue << ".KmsKeyId=" << StringUtils::URLEncode(m_kmsKeyId.c_str()) << "&";
  }

  if (m_throughputHasBeenSet) {
    oStream << location << index << locationValue << ".Throughput=" << m_throughput << "&";
  }

  if (m_outpostArnHasBeenSet) {
    oStream << location << index << locationValue << ".OutpostArn=" << StringUtils::URLEncode(m_outpostArn.c_str()) << "&";
  }

  if (m_availabilityZoneHasBeenSet) {
    oStream << location << index << locationValue << ".AvailabilityZone=" << StringUtils::URLEncode(m_availabilityZone.c_str()) << "&";
  }

  if (m_multiAvailabilityZoneConfigurationHasBeenSet) {
    Aws::StringStream multiAvailabilityZoneConfigurationLocationAndMemberSs;
    multiAvailabilityZoneConfigurationLocationAndMemberSs << location << index << locationValue << ".MultiAvailabilityZoneConfiguration";
    m_multiAvailabilityZoneConfiguration.OutputToStream(oStream, multiAvailabilityZoneConfigurationLocationAndMemberSs.str().c_str());
  }

  if (m_encryptedHasBeenSet) {
    oStream << location << index << locationValue << ".Encrypted=" << std::boolalpha << m_encrypted << "&";
  }

  if (m_volumeInitializationRateHasBeenSet) {
    oStream << location << index << locationValue << ".VolumeInitializationRate=" << m_volumeInitializationRate << "&";
  }

  if (m_availabilityZoneIdHasBeenSet) {
    oStream << location << index << locationValue << ".AvailabilityZoneId=" << StringUtils::URLEncode(m_availabilityZoneId.c_str()) << "&";
  }

  if (m_ebsCardIndexHasBeenSet) {
    oStream << location << index << locationValue << ".EbsCardIndex=" << m_ebsCardIndex << "&";
  }

  if (m_volumePlacementHasBeenSet) {
    Aws::StringStream volumePlacementLocationAndMemberSs;
    volumePlacementLocationAndMemberSs << location << index << locationValue << ".VolumePlacement";
    m_volumePlacement.OutputToStream(oStream, volumePlacementLocationAndMemberSs.str().c_str());
  }
}

void EbsBlockDevice::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_deleteOnTerminationHasBeenSet) {
    oStream << location << ".DeleteOnTermination=" << std::boolalpha << m_deleteOnTermination << "&";
  }
  if (m_iopsHasBeenSet) {
    oStream << location << ".Iops=" << m_iops << "&";
  }
  if (m_snapshotIdHasBeenSet) {
    oStream << location << ".SnapshotId=" << StringUtils::URLEncode(m_snapshotId.c_str()) << "&";
  }
  if (m_volumeSizeHasBeenSet) {
    oStream << location << ".VolumeSize=" << m_volumeSize << "&";
  }
  if (m_volumeTypeHasBeenSet) {
    oStream << location << ".VolumeType=" << StringUtils::URLEncode(VolumeTypeMapper::GetNameForVolumeType(m_volumeType)) << "&";
  }
  if (m_kmsKeyIdHasBeenSet) {
    oStream << location << ".KmsKeyId=" << StringUtils::URLEncode(m_kmsKeyId.c_str()) << "&";
  }
  if (m_throughputHasBeenSet) {
    oStream << location << ".Throughput=" << m_throughput << "&";
  }
  if (m_outpostArnHasBeenSet) {
    oStream << location << ".OutpostArn=" << StringUtils::URLEncode(m_outpostArn.c_str()) << "&";
  }
  if (m_availabilityZoneHasBeenSet) {
    oStream << location << ".AvailabilityZone=" << StringUtils::URLEncode(m_availabilityZone.c_str()) << "&";
  }
  if (m_multiAvailabilityZoneConfigurationHasBeenSet) {
    Aws::String multiAvailabilityZoneConfigurationLocationAndMember(location);
    multiAvailabilityZoneConfigurationLocationAndMember += ".MultiAvailabilityZoneConfiguration";
    m_multiAvailabilityZoneConfiguration.OutputToStream(oStream, multiAvailabilityZoneConfigurationLocationAndMember.c_str());
  }
  if (m_encryptedHasBeenSet) {
    oStream << location << ".Encrypted=" << std::boolalpha << m_encrypted << "&";
  }
  if (m_volumeInitializationRateHasBeenSet) {
    oStream << location << ".VolumeInitializationRate=" << m_volumeInitializationRate << "&";
  }
  if (m_availabilityZoneIdHasBeenSet) {
    oStream << location << ".AvailabilityZoneId=" << StringUtils::URLEncode(m_availabilityZoneId.c_str()) << "&";
  }
  if (m_ebsCardIndexHasBeenSet) {
    oStream << location << ".EbsCardIndex=" << m_ebsCardIndex << "&";
  }
  if (m_volumePlacementHasBeenSet) {
    Aws::String volumePlacementLocationAndMember(location);
    volumePlacementLocationAndMember += ".VolumePlacement";
    m_volumePlacement.OutputToStream(oStream, volumePlacementLocationAndMember.c_str());
  }
}

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
