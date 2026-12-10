/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/Volume.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

Volume::Volume(const XmlNode& xmlNode) { *this = xmlNode; }

Volume& Volume::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode availabilityZoneIdNode = resultNode.FirstChild("availabilityZoneId");
    if (!availabilityZoneIdNode.IsNull()) {
      m_availabilityZoneId = Aws::Utils::Xml::DecodeEscapedXmlText(availabilityZoneIdNode.GetText());
      m_availabilityZoneIdHasBeenSet = true;
    }
    XmlNode outpostArnNode = resultNode.FirstChild("outpostArn");
    if (!outpostArnNode.IsNull()) {
      m_outpostArn = Aws::Utils::Xml::DecodeEscapedXmlText(outpostArnNode.GetText());
      m_outpostArnHasBeenSet = true;
    }
    XmlNode sourceVolumeIdNode = resultNode.FirstChild("sourceVolumeId");
    if (!sourceVolumeIdNode.IsNull()) {
      m_sourceVolumeId = Aws::Utils::Xml::DecodeEscapedXmlText(sourceVolumeIdNode.GetText());
      m_sourceVolumeIdHasBeenSet = true;
    }
    XmlNode iopsNode = resultNode.FirstChild("iops");
    if (!iopsNode.IsNull()) {
      m_iops = StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(iopsNode.GetText()).c_str()).c_str());
      m_iopsHasBeenSet = true;
    }
    XmlNode tagsNode = resultNode.FirstChild("tagSet");
    if (!tagsNode.IsNull()) {
      XmlNode tagsMember = tagsNode.FirstChild("item");
      m_tagsHasBeenSet = !tagsMember.IsNull();
      while (!tagsMember.IsNull()) {
        m_tags.push_back(tagsMember);
        tagsMember = tagsMember.NextNode("item");
      }

      m_tagsHasBeenSet = true;
    }
    XmlNode volumeTypeNode = resultNode.FirstChild("volumeType");
    if (!volumeTypeNode.IsNull()) {
      m_volumeType = VolumeTypeMapper::GetVolumeTypeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(volumeTypeNode.GetText()).c_str()));
      m_volumeTypeHasBeenSet = true;
    }
    XmlNode fastRestoredNode = resultNode.FirstChild("fastRestored");
    if (!fastRestoredNode.IsNull()) {
      m_fastRestored =
          StringUtils::ConvertToBool(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(fastRestoredNode.GetText()).c_str()).c_str());
      m_fastRestoredHasBeenSet = true;
    }
    XmlNode multiAttachEnabledNode = resultNode.FirstChild("multiAttachEnabled");
    if (!multiAttachEnabledNode.IsNull()) {
      m_multiAttachEnabled = StringUtils::ConvertToBool(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(multiAttachEnabledNode.GetText()).c_str()).c_str());
      m_multiAttachEnabledHasBeenSet = true;
    }
    XmlNode throughputNode = resultNode.FirstChild("throughput");
    if (!throughputNode.IsNull()) {
      m_throughput =
          StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(throughputNode.GetText()).c_str()).c_str());
      m_throughputHasBeenSet = true;
    }
    XmlNode sseTypeNode = resultNode.FirstChild("sseType");
    if (!sseTypeNode.IsNull()) {
      m_sseType = SSETypeMapper::GetSSETypeForName(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(sseTypeNode.GetText()).c_str()));
      m_sseTypeHasBeenSet = true;
    }
    XmlNode operatorNode = resultNode.FirstChild("operator");
    if (!operatorNode.IsNull()) {
      m_operator = operatorNode;
      m_operatorHasBeenSet = true;
    }
    XmlNode volumeInitializationRateNode = resultNode.FirstChild("volumeInitializationRate");
    if (!volumeInitializationRateNode.IsNull()) {
      m_volumeInitializationRate = StringUtils::ConvertToInt32(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(volumeInitializationRateNode.GetText()).c_str()).c_str());
      m_volumeInitializationRateHasBeenSet = true;
    }
    XmlNode volumePlacementNode = resultNode.FirstChild("volumePlacement");
    if (!volumePlacementNode.IsNull()) {
      m_volumePlacement = volumePlacementNode;
      m_volumePlacementHasBeenSet = true;
    }
    XmlNode volumeArnNode = resultNode.FirstChild("volumeArn");
    if (!volumeArnNode.IsNull()) {
      m_volumeArn = Aws::Utils::Xml::DecodeEscapedXmlText(volumeArnNode.GetText());
      m_volumeArnHasBeenSet = true;
    }
    XmlNode ownerIdNode = resultNode.FirstChild("ownerId");
    if (!ownerIdNode.IsNull()) {
      m_ownerId = Aws::Utils::Xml::DecodeEscapedXmlText(ownerIdNode.GetText());
      m_ownerIdHasBeenSet = true;
    }
    XmlNode multiAvailabilityZoneConfigurationNode = resultNode.FirstChild("multiAvailabilityZoneConfiguration");
    if (!multiAvailabilityZoneConfigurationNode.IsNull()) {
      m_multiAvailabilityZoneConfiguration = multiAvailabilityZoneConfigurationNode;
      m_multiAvailabilityZoneConfigurationHasBeenSet = true;
    }
    XmlNode trimOnAttachNode = resultNode.FirstChild("trimOnAttach");
    if (!trimOnAttachNode.IsNull()) {
      m_trimOnAttach = TrimOnAttachMapper::GetTrimOnAttachForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(trimOnAttachNode.GetText()).c_str()));
      m_trimOnAttachHasBeenSet = true;
    }
    XmlNode volumeIdNode = resultNode.FirstChild("volumeId");
    if (!volumeIdNode.IsNull()) {
      m_volumeId = Aws::Utils::Xml::DecodeEscapedXmlText(volumeIdNode.GetText());
      m_volumeIdHasBeenSet = true;
    }
    XmlNode sizeNode = resultNode.FirstChild("size");
    if (!sizeNode.IsNull()) {
      m_size = StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(sizeNode.GetText()).c_str()).c_str());
      m_sizeHasBeenSet = true;
    }
    XmlNode snapshotIdNode = resultNode.FirstChild("snapshotId");
    if (!snapshotIdNode.IsNull()) {
      m_snapshotId = Aws::Utils::Xml::DecodeEscapedXmlText(snapshotIdNode.GetText());
      m_snapshotIdHasBeenSet = true;
    }
    XmlNode availabilityZoneNode = resultNode.FirstChild("availabilityZone");
    if (!availabilityZoneNode.IsNull()) {
      m_availabilityZone = Aws::Utils::Xml::DecodeEscapedXmlText(availabilityZoneNode.GetText());
      m_availabilityZoneHasBeenSet = true;
    }
    XmlNode stateNode = resultNode.FirstChild("status");
    if (!stateNode.IsNull()) {
      m_state =
          VolumeStateMapper::GetVolumeStateForName(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(stateNode.GetText()).c_str()));
      m_stateHasBeenSet = true;
    }
    XmlNode createTimeNode = resultNode.FirstChild("createTime");
    if (!createTimeNode.IsNull()) {
      m_createTime = DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(createTimeNode.GetText()).c_str()).c_str(),
                              Aws::Utils::DateFormat::ISO_8601);
      m_createTimeHasBeenSet = true;
    }
    XmlNode attachmentsNode = resultNode.FirstChild("attachmentSet");
    if (!attachmentsNode.IsNull()) {
      XmlNode attachmentsMember = attachmentsNode.FirstChild("item");
      m_attachmentsHasBeenSet = !attachmentsMember.IsNull();
      while (!attachmentsMember.IsNull()) {
        m_attachments.push_back(attachmentsMember);
        attachmentsMember = attachmentsMember.NextNode("item");
      }

      m_attachmentsHasBeenSet = true;
    }
    XmlNode encryptedNode = resultNode.FirstChild("encrypted");
    if (!encryptedNode.IsNull()) {
      m_encrypted =
          StringUtils::ConvertToBool(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(encryptedNode.GetText()).c_str()).c_str());
      m_encryptedHasBeenSet = true;
    }
    XmlNode kmsKeyIdNode = resultNode.FirstChild("kmsKeyId");
    if (!kmsKeyIdNode.IsNull()) {
      m_kmsKeyId = Aws::Utils::Xml::DecodeEscapedXmlText(kmsKeyIdNode.GetText());
      m_kmsKeyIdHasBeenSet = true;
    }
  }

  return *this;
}

void Volume::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index, const char* locationValue) const {
  if (m_availabilityZoneIdHasBeenSet) {
    oStream << location << index << locationValue << ".AvailabilityZoneId=" << StringUtils::URLEncode(m_availabilityZoneId.c_str()) << "&";
  }

  if (m_outpostArnHasBeenSet) {
    oStream << location << index << locationValue << ".OutpostArn=" << StringUtils::URLEncode(m_outpostArn.c_str()) << "&";
  }

  if (m_sourceVolumeIdHasBeenSet) {
    oStream << location << index << locationValue << ".SourceVolumeId=" << StringUtils::URLEncode(m_sourceVolumeId.c_str()) << "&";
  }

  if (m_iopsHasBeenSet) {
    oStream << location << index << locationValue << ".Iops=" << m_iops << "&";
  }

  if (m_tagsHasBeenSet) {
    unsigned tagsIdx = 1;
    for (auto& item : m_tags) {
      Aws::StringStream tagsSs;
      tagsSs << location << index << locationValue << ".TagSet." << tagsIdx++;
      item.OutputToStream(oStream, tagsSs.str().c_str());
    }
  }

  if (m_volumeTypeHasBeenSet) {
    oStream << location << index << locationValue
            << ".VolumeType=" << StringUtils::URLEncode(VolumeTypeMapper::GetNameForVolumeType(m_volumeType)) << "&";
  }

  if (m_fastRestoredHasBeenSet) {
    oStream << location << index << locationValue << ".FastRestored=" << std::boolalpha << m_fastRestored << "&";
  }

  if (m_multiAttachEnabledHasBeenSet) {
    oStream << location << index << locationValue << ".MultiAttachEnabled=" << std::boolalpha << m_multiAttachEnabled << "&";
  }

  if (m_throughputHasBeenSet) {
    oStream << location << index << locationValue << ".Throughput=" << m_throughput << "&";
  }

  if (m_sseTypeHasBeenSet) {
    oStream << location << index << locationValue << ".SseType=" << StringUtils::URLEncode(SSETypeMapper::GetNameForSSEType(m_sseType))
            << "&";
  }

  if (m_operatorHasBeenSet) {
    Aws::StringStream operatorLocationAndMemberSs;
    operatorLocationAndMemberSs << location << index << locationValue << ".Operator";
    m_operator.OutputToStream(oStream, operatorLocationAndMemberSs.str().c_str());
  }

  if (m_volumeInitializationRateHasBeenSet) {
    oStream << location << index << locationValue << ".VolumeInitializationRate=" << m_volumeInitializationRate << "&";
  }

  if (m_volumePlacementHasBeenSet) {
    Aws::StringStream volumePlacementLocationAndMemberSs;
    volumePlacementLocationAndMemberSs << location << index << locationValue << ".VolumePlacement";
    m_volumePlacement.OutputToStream(oStream, volumePlacementLocationAndMemberSs.str().c_str());
  }

  if (m_volumeArnHasBeenSet) {
    oStream << location << index << locationValue << ".VolumeArn=" << StringUtils::URLEncode(m_volumeArn.c_str()) << "&";
  }

  if (m_ownerIdHasBeenSet) {
    oStream << location << index << locationValue << ".OwnerId=" << StringUtils::URLEncode(m_ownerId.c_str()) << "&";
  }

  if (m_multiAvailabilityZoneConfigurationHasBeenSet) {
    Aws::StringStream multiAvailabilityZoneConfigurationLocationAndMemberSs;
    multiAvailabilityZoneConfigurationLocationAndMemberSs << location << index << locationValue << ".MultiAvailabilityZoneConfiguration";
    m_multiAvailabilityZoneConfiguration.OutputToStream(oStream, multiAvailabilityZoneConfigurationLocationAndMemberSs.str().c_str());
  }

  if (m_trimOnAttachHasBeenSet) {
    oStream << location << index << locationValue
            << ".TrimOnAttach=" << StringUtils::URLEncode(TrimOnAttachMapper::GetNameForTrimOnAttach(m_trimOnAttach)) << "&";
  }

  if (m_volumeIdHasBeenSet) {
    oStream << location << index << locationValue << ".VolumeId=" << StringUtils::URLEncode(m_volumeId.c_str()) << "&";
  }

  if (m_sizeHasBeenSet) {
    oStream << location << index << locationValue << ".Size=" << m_size << "&";
  }

  if (m_snapshotIdHasBeenSet) {
    oStream << location << index << locationValue << ".SnapshotId=" << StringUtils::URLEncode(m_snapshotId.c_str()) << "&";
  }

  if (m_availabilityZoneHasBeenSet) {
    oStream << location << index << locationValue << ".AvailabilityZone=" << StringUtils::URLEncode(m_availabilityZone.c_str()) << "&";
  }

  if (m_stateHasBeenSet) {
    oStream << location << index << locationValue << ".State=" << StringUtils::URLEncode(VolumeStateMapper::GetNameForVolumeState(m_state))
            << "&";
  }

  if (m_createTimeHasBeenSet) {
    oStream << location << index << locationValue
            << ".CreateTime=" << StringUtils::URLEncode(m_createTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }

  if (m_attachmentsHasBeenSet) {
    unsigned attachmentsIdx = 1;
    for (auto& item : m_attachments) {
      Aws::StringStream attachmentsSs;
      attachmentsSs << location << index << locationValue << ".AttachmentSet." << attachmentsIdx++;
      item.OutputToStream(oStream, attachmentsSs.str().c_str());
    }
  }

  if (m_encryptedHasBeenSet) {
    oStream << location << index << locationValue << ".Encrypted=" << std::boolalpha << m_encrypted << "&";
  }

  if (m_kmsKeyIdHasBeenSet) {
    oStream << location << index << locationValue << ".KmsKeyId=" << StringUtils::URLEncode(m_kmsKeyId.c_str()) << "&";
  }

  Aws::StringStream responseMetadataLocationAndMemberSs;
  responseMetadataLocationAndMemberSs << location << index << locationValue << ".ResponseMetadata";
  m_responseMetadata.OutputToStream(oStream, responseMetadataLocationAndMemberSs.str().c_str());
}

void Volume::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_availabilityZoneIdHasBeenSet) {
    oStream << location << ".AvailabilityZoneId=" << StringUtils::URLEncode(m_availabilityZoneId.c_str()) << "&";
  }
  if (m_outpostArnHasBeenSet) {
    oStream << location << ".OutpostArn=" << StringUtils::URLEncode(m_outpostArn.c_str()) << "&";
  }
  if (m_sourceVolumeIdHasBeenSet) {
    oStream << location << ".SourceVolumeId=" << StringUtils::URLEncode(m_sourceVolumeId.c_str()) << "&";
  }
  if (m_iopsHasBeenSet) {
    oStream << location << ".Iops=" << m_iops << "&";
  }
  if (m_tagsHasBeenSet) {
    unsigned tagsIdx = 1;
    for (auto& item : m_tags) {
      Aws::StringStream tagsSs;
      tagsSs << location << ".TagSet." << tagsIdx++;
      item.OutputToStream(oStream, tagsSs.str().c_str());
    }
  }
  if (m_volumeTypeHasBeenSet) {
    oStream << location << ".VolumeType=" << StringUtils::URLEncode(VolumeTypeMapper::GetNameForVolumeType(m_volumeType)) << "&";
  }
  if (m_fastRestoredHasBeenSet) {
    oStream << location << ".FastRestored=" << std::boolalpha << m_fastRestored << "&";
  }
  if (m_multiAttachEnabledHasBeenSet) {
    oStream << location << ".MultiAttachEnabled=" << std::boolalpha << m_multiAttachEnabled << "&";
  }
  if (m_throughputHasBeenSet) {
    oStream << location << ".Throughput=" << m_throughput << "&";
  }
  if (m_sseTypeHasBeenSet) {
    oStream << location << ".SseType=" << StringUtils::URLEncode(SSETypeMapper::GetNameForSSEType(m_sseType)) << "&";
  }
  if (m_operatorHasBeenSet) {
    Aws::String operatorLocationAndMember(location);
    operatorLocationAndMember += ".Operator";
    m_operator.OutputToStream(oStream, operatorLocationAndMember.c_str());
  }
  if (m_volumeInitializationRateHasBeenSet) {
    oStream << location << ".VolumeInitializationRate=" << m_volumeInitializationRate << "&";
  }
  if (m_volumePlacementHasBeenSet) {
    Aws::String volumePlacementLocationAndMember(location);
    volumePlacementLocationAndMember += ".VolumePlacement";
    m_volumePlacement.OutputToStream(oStream, volumePlacementLocationAndMember.c_str());
  }
  if (m_volumeArnHasBeenSet) {
    oStream << location << ".VolumeArn=" << StringUtils::URLEncode(m_volumeArn.c_str()) << "&";
  }
  if (m_ownerIdHasBeenSet) {
    oStream << location << ".OwnerId=" << StringUtils::URLEncode(m_ownerId.c_str()) << "&";
  }
  if (m_multiAvailabilityZoneConfigurationHasBeenSet) {
    Aws::String multiAvailabilityZoneConfigurationLocationAndMember(location);
    multiAvailabilityZoneConfigurationLocationAndMember += ".MultiAvailabilityZoneConfiguration";
    m_multiAvailabilityZoneConfiguration.OutputToStream(oStream, multiAvailabilityZoneConfigurationLocationAndMember.c_str());
  }
  if (m_trimOnAttachHasBeenSet) {
    oStream << location << ".TrimOnAttach=" << StringUtils::URLEncode(TrimOnAttachMapper::GetNameForTrimOnAttach(m_trimOnAttach)) << "&";
  }
  if (m_volumeIdHasBeenSet) {
    oStream << location << ".VolumeId=" << StringUtils::URLEncode(m_volumeId.c_str()) << "&";
  }
  if (m_sizeHasBeenSet) {
    oStream << location << ".Size=" << m_size << "&";
  }
  if (m_snapshotIdHasBeenSet) {
    oStream << location << ".SnapshotId=" << StringUtils::URLEncode(m_snapshotId.c_str()) << "&";
  }
  if (m_availabilityZoneHasBeenSet) {
    oStream << location << ".AvailabilityZone=" << StringUtils::URLEncode(m_availabilityZone.c_str()) << "&";
  }
  if (m_stateHasBeenSet) {
    oStream << location << ".State=" << StringUtils::URLEncode(VolumeStateMapper::GetNameForVolumeState(m_state)) << "&";
  }
  if (m_createTimeHasBeenSet) {
    oStream << location << ".CreateTime=" << StringUtils::URLEncode(m_createTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str())
            << "&";
  }
  if (m_attachmentsHasBeenSet) {
    unsigned attachmentsIdx = 1;
    for (auto& item : m_attachments) {
      Aws::StringStream attachmentsSs;
      attachmentsSs << location << ".AttachmentSet." << attachmentsIdx++;
      item.OutputToStream(oStream, attachmentsSs.str().c_str());
    }
  }
  if (m_encryptedHasBeenSet) {
    oStream << location << ".Encrypted=" << std::boolalpha << m_encrypted << "&";
  }
  if (m_kmsKeyIdHasBeenSet) {
    oStream << location << ".KmsKeyId=" << StringUtils::URLEncode(m_kmsKeyId.c_str()) << "&";
  }
  Aws::String responseMetadataLocationAndMember(location);
  responseMetadataLocationAndMember += ".ResponseMetadata";
  m_responseMetadata.OutputToStream(oStream, responseMetadataLocationAndMember.c_str());
}

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
