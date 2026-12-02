/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/rds/model/DBClusterGroup.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {

DBClusterGroup::DBClusterGroup(const XmlNode& xmlNode) { *this = xmlNode; }

DBClusterGroup& DBClusterGroup::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode dBClusterGroupIdentifierNode = resultNode.FirstChild("DBClusterGroupIdentifier");
    if (!dBClusterGroupIdentifierNode.IsNull()) {
      m_dBClusterGroupIdentifier = Aws::Utils::Xml::DecodeEscapedXmlText(dBClusterGroupIdentifierNode.GetText());
      m_dBClusterGroupIdentifierHasBeenSet = true;
    }
    XmlNode dBClusterGroupResourceIdNode = resultNode.FirstChild("DBClusterGroupResourceId");
    if (!dBClusterGroupResourceIdNode.IsNull()) {
      m_dBClusterGroupResourceId = Aws::Utils::Xml::DecodeEscapedXmlText(dBClusterGroupResourceIdNode.GetText());
      m_dBClusterGroupResourceIdHasBeenSet = true;
    }
    XmlNode dBClusterGroupArnNode = resultNode.FirstChild("DBClusterGroupArn");
    if (!dBClusterGroupArnNode.IsNull()) {
      m_dBClusterGroupArn = Aws::Utils::Xml::DecodeEscapedXmlText(dBClusterGroupArnNode.GetText());
      m_dBClusterGroupArnHasBeenSet = true;
    }
    XmlNode statusNode = resultNode.FirstChild("Status");
    if (!statusNode.IsNull()) {
      m_status = DBClusterGroupStatusMapper::GetDBClusterGroupStatusForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(statusNode.GetText()).c_str()));
      m_statusHasBeenSet = true;
    }
    XmlNode engineNode = resultNode.FirstChild("Engine");
    if (!engineNode.IsNull()) {
      m_engine = Aws::Utils::Xml::DecodeEscapedXmlText(engineNode.GetText());
      m_engineHasBeenSet = true;
    }
    XmlNode minEngineVersionNode = resultNode.FirstChild("MinEngineVersion");
    if (!minEngineVersionNode.IsNull()) {
      m_minEngineVersion = Aws::Utils::Xml::DecodeEscapedXmlText(minEngineVersionNode.GetText());
      m_minEngineVersionHasBeenSet = true;
    }
    XmlNode maxEngineVersionNode = resultNode.FirstChild("MaxEngineVersion");
    if (!maxEngineVersionNode.IsNull()) {
      m_maxEngineVersion = Aws::Utils::Xml::DecodeEscapedXmlText(maxEngineVersionNode.GetText());
      m_maxEngineVersionHasBeenSet = true;
    }
    XmlNode pendingModifiedValuesNode = resultNode.FirstChild("PendingModifiedValues");
    if (!pendingModifiedValuesNode.IsNull()) {
      m_pendingModifiedValues = pendingModifiedValuesNode;
      m_pendingModifiedValuesHasBeenSet = true;
    }
    XmlNode preferredMaintenanceWindowNode = resultNode.FirstChild("PreferredMaintenanceWindow");
    if (!preferredMaintenanceWindowNode.IsNull()) {
      m_preferredMaintenanceWindow = Aws::Utils::Xml::DecodeEscapedXmlText(preferredMaintenanceWindowNode.GetText());
      m_preferredMaintenanceWindowHasBeenSet = true;
    }
    XmlNode copyTagsToSnapshotNode = resultNode.FirstChild("CopyTagsToSnapshot");
    if (!copyTagsToSnapshotNode.IsNull()) {
      m_copyTagsToSnapshot = StringUtils::ConvertToBool(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(copyTagsToSnapshotNode.GetText()).c_str()).c_str());
      m_copyTagsToSnapshotHasBeenSet = true;
    }
    XmlNode preferredBackupWindowNode = resultNode.FirstChild("PreferredBackupWindow");
    if (!preferredBackupWindowNode.IsNull()) {
      m_preferredBackupWindow = Aws::Utils::Xml::DecodeEscapedXmlText(preferredBackupWindowNode.GetText());
      m_preferredBackupWindowHasBeenSet = true;
    }
    XmlNode backupRetentionPeriodNode = resultNode.FirstChild("BackupRetentionPeriod");
    if (!backupRetentionPeriodNode.IsNull()) {
      m_backupRetentionPeriod = StringUtils::ConvertToInt32(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(backupRetentionPeriodNode.GetText()).c_str()).c_str());
      m_backupRetentionPeriodHasBeenSet = true;
    }
    XmlNode earliestRestorableTimeNode = resultNode.FirstChild("EarliestRestorableTime");
    if (!earliestRestorableTimeNode.IsNull()) {
      m_earliestRestorableTime =
          DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(earliestRestorableTimeNode.GetText()).c_str()).c_str(),
                   Aws::Utils::DateFormat::ISO_8601);
      m_earliestRestorableTimeHasBeenSet = true;
    }
    XmlNode latestRestorableTimeNode = resultNode.FirstChild("LatestRestorableTime");
    if (!latestRestorableTimeNode.IsNull()) {
      m_latestRestorableTime =
          DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(latestRestorableTimeNode.GetText()).c_str()).c_str(),
                   Aws::Utils::DateFormat::ISO_8601);
      m_latestRestorableTimeHasBeenSet = true;
    }
    XmlNode dBClusterGroupCreateTimeNode = resultNode.FirstChild("DBClusterGroupCreateTime");
    if (!dBClusterGroupCreateTimeNode.IsNull()) {
      m_dBClusterGroupCreateTime =
          DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(dBClusterGroupCreateTimeNode.GetText()).c_str()).c_str(),
                   Aws::Utils::DateFormat::ISO_8601);
      m_dBClusterGroupCreateTimeHasBeenSet = true;
    }
    XmlNode deletionProtectionNode = resultNode.FirstChild("DeletionProtection");
    if (!deletionProtectionNode.IsNull()) {
      m_deletionProtection = StringUtils::ConvertToBool(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(deletionProtectionNode.GetText()).c_str()).c_str());
      m_deletionProtectionHasBeenSet = true;
    }
    XmlNode routingEnabledNode = resultNode.FirstChild("RoutingEnabled");
    if (!routingEnabledNode.IsNull()) {
      m_routingEnabled = StringUtils::ConvertToBool(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(routingEnabledNode.GetText()).c_str()).c_str());
      m_routingEnabledHasBeenSet = true;
    }
    XmlNode routingEndpointConfigurationInfoNode = resultNode.FirstChild("RoutingEndpointConfigurationInfo");
    if (!routingEndpointConfigurationInfoNode.IsNull()) {
      m_routingEndpointConfigurationInfo = routingEndpointConfigurationInfoNode;
      m_routingEndpointConfigurationInfoHasBeenSet = true;
    }
    XmlNode tagListNode = resultNode.FirstChild("TagList");
    if (!tagListNode.IsNull()) {
      XmlNode tagListMember = tagListNode.FirstChild("Tag");
      m_tagListHasBeenSet = !tagListMember.IsNull();
      while (!tagListMember.IsNull()) {
        m_tagList.push_back(tagListMember);
        tagListMember = tagListMember.NextNode("Tag");
      }

      m_tagListHasBeenSet = true;
    }
    XmlNode dBClusterGroupMembersNode = resultNode.FirstChild("DBClusterGroupMembers");
    if (!dBClusterGroupMembersNode.IsNull()) {
      XmlNode dBClusterGroupMembersMember = dBClusterGroupMembersNode.FirstChild("DBClusterGroupMember");
      m_dBClusterGroupMembersHasBeenSet = !dBClusterGroupMembersMember.IsNull();
      while (!dBClusterGroupMembersMember.IsNull()) {
        m_dBClusterGroupMembers.push_back(dBClusterGroupMembersMember);
        dBClusterGroupMembersMember = dBClusterGroupMembersMember.NextNode("DBClusterGroupMember");
      }

      m_dBClusterGroupMembersHasBeenSet = true;
    }
    XmlNode adminUsernameNode = resultNode.FirstChild("AdminUsername");
    if (!adminUsernameNode.IsNull()) {
      m_adminUsername = Aws::Utils::Xml::DecodeEscapedXmlText(adminUsernameNode.GetText());
      m_adminUsernameHasBeenSet = true;
    }
  }

  return *this;
}

void DBClusterGroup::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index, const char* locationValue) const {
  if (m_dBClusterGroupIdentifierHasBeenSet) {
    oStream << location << index << locationValue
            << ".DBClusterGroupIdentifier=" << StringUtils::URLEncode(m_dBClusterGroupIdentifier.c_str()) << "&";
  }

  if (m_dBClusterGroupResourceIdHasBeenSet) {
    oStream << location << index << locationValue
            << ".DBClusterGroupResourceId=" << StringUtils::URLEncode(m_dBClusterGroupResourceId.c_str()) << "&";
  }

  if (m_dBClusterGroupArnHasBeenSet) {
    oStream << location << index << locationValue << ".DBClusterGroupArn=" << StringUtils::URLEncode(m_dBClusterGroupArn.c_str()) << "&";
  }

  if (m_statusHasBeenSet) {
    oStream << location << index << locationValue
            << ".Status=" << StringUtils::URLEncode(DBClusterGroupStatusMapper::GetNameForDBClusterGroupStatus(m_status)) << "&";
  }

  if (m_engineHasBeenSet) {
    oStream << location << index << locationValue << ".Engine=" << StringUtils::URLEncode(m_engine.c_str()) << "&";
  }

  if (m_minEngineVersionHasBeenSet) {
    oStream << location << index << locationValue << ".MinEngineVersion=" << StringUtils::URLEncode(m_minEngineVersion.c_str()) << "&";
  }

  if (m_maxEngineVersionHasBeenSet) {
    oStream << location << index << locationValue << ".MaxEngineVersion=" << StringUtils::URLEncode(m_maxEngineVersion.c_str()) << "&";
  }

  if (m_pendingModifiedValuesHasBeenSet) {
    Aws::StringStream pendingModifiedValuesLocationAndMemberSs;
    pendingModifiedValuesLocationAndMemberSs << location << index << locationValue << ".PendingModifiedValues";
    m_pendingModifiedValues.OutputToStream(oStream, pendingModifiedValuesLocationAndMemberSs.str().c_str());
  }

  if (m_preferredMaintenanceWindowHasBeenSet) {
    oStream << location << index << locationValue
            << ".PreferredMaintenanceWindow=" << StringUtils::URLEncode(m_preferredMaintenanceWindow.c_str()) << "&";
  }

  if (m_copyTagsToSnapshotHasBeenSet) {
    oStream << location << index << locationValue << ".CopyTagsToSnapshot=" << std::boolalpha << m_copyTagsToSnapshot << "&";
  }

  if (m_preferredBackupWindowHasBeenSet) {
    oStream << location << index << locationValue << ".PreferredBackupWindow=" << StringUtils::URLEncode(m_preferredBackupWindow.c_str())
            << "&";
  }

  if (m_backupRetentionPeriodHasBeenSet) {
    oStream << location << index << locationValue << ".BackupRetentionPeriod=" << m_backupRetentionPeriod << "&";
  }

  if (m_earliestRestorableTimeHasBeenSet) {
    oStream << location << index << locationValue << ".EarliestRestorableTime="
            << StringUtils::URLEncode(m_earliestRestorableTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }

  if (m_latestRestorableTimeHasBeenSet) {
    oStream << location << index << locationValue << ".LatestRestorableTime="
            << StringUtils::URLEncode(m_latestRestorableTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }

  if (m_dBClusterGroupCreateTimeHasBeenSet) {
    oStream << location << index << locationValue << ".DBClusterGroupCreateTime="
            << StringUtils::URLEncode(m_dBClusterGroupCreateTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }

  if (m_deletionProtectionHasBeenSet) {
    oStream << location << index << locationValue << ".DeletionProtection=" << std::boolalpha << m_deletionProtection << "&";
  }

  if (m_routingEnabledHasBeenSet) {
    oStream << location << index << locationValue << ".RoutingEnabled=" << std::boolalpha << m_routingEnabled << "&";
  }

  if (m_routingEndpointConfigurationInfoHasBeenSet) {
    Aws::StringStream routingEndpointConfigurationInfoLocationAndMemberSs;
    routingEndpointConfigurationInfoLocationAndMemberSs << location << index << locationValue << ".RoutingEndpointConfigurationInfo";
    m_routingEndpointConfigurationInfo.OutputToStream(oStream, routingEndpointConfigurationInfoLocationAndMemberSs.str().c_str());
  }

  if (m_tagListHasBeenSet) {
    unsigned tagListIdx = 1;
    for (auto& item : m_tagList) {
      Aws::StringStream tagListSs;
      tagListSs << location << index << locationValue << ".TagList.Tag." << tagListIdx++;
      item.OutputToStream(oStream, tagListSs.str().c_str());
    }
  }

  if (m_dBClusterGroupMembersHasBeenSet) {
    unsigned dBClusterGroupMembersIdx = 1;
    for (auto& item : m_dBClusterGroupMembers) {
      Aws::StringStream dBClusterGroupMembersSs;
      dBClusterGroupMembersSs << location << index << locationValue << ".DBClusterGroupMembers.DBClusterGroupMember."
                              << dBClusterGroupMembersIdx++;
      item.OutputToStream(oStream, dBClusterGroupMembersSs.str().c_str());
    }
  }

  if (m_adminUsernameHasBeenSet) {
    oStream << location << index << locationValue << ".AdminUsername=" << StringUtils::URLEncode(m_adminUsername.c_str()) << "&";
  }
}

void DBClusterGroup::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_dBClusterGroupIdentifierHasBeenSet) {
    oStream << location << ".DBClusterGroupIdentifier=" << StringUtils::URLEncode(m_dBClusterGroupIdentifier.c_str()) << "&";
  }
  if (m_dBClusterGroupResourceIdHasBeenSet) {
    oStream << location << ".DBClusterGroupResourceId=" << StringUtils::URLEncode(m_dBClusterGroupResourceId.c_str()) << "&";
  }
  if (m_dBClusterGroupArnHasBeenSet) {
    oStream << location << ".DBClusterGroupArn=" << StringUtils::URLEncode(m_dBClusterGroupArn.c_str()) << "&";
  }
  if (m_statusHasBeenSet) {
    oStream << location << ".Status=" << StringUtils::URLEncode(DBClusterGroupStatusMapper::GetNameForDBClusterGroupStatus(m_status))
            << "&";
  }
  if (m_engineHasBeenSet) {
    oStream << location << ".Engine=" << StringUtils::URLEncode(m_engine.c_str()) << "&";
  }
  if (m_minEngineVersionHasBeenSet) {
    oStream << location << ".MinEngineVersion=" << StringUtils::URLEncode(m_minEngineVersion.c_str()) << "&";
  }
  if (m_maxEngineVersionHasBeenSet) {
    oStream << location << ".MaxEngineVersion=" << StringUtils::URLEncode(m_maxEngineVersion.c_str()) << "&";
  }
  if (m_pendingModifiedValuesHasBeenSet) {
    Aws::String pendingModifiedValuesLocationAndMember(location);
    pendingModifiedValuesLocationAndMember += ".PendingModifiedValues";
    m_pendingModifiedValues.OutputToStream(oStream, pendingModifiedValuesLocationAndMember.c_str());
  }
  if (m_preferredMaintenanceWindowHasBeenSet) {
    oStream << location << ".PreferredMaintenanceWindow=" << StringUtils::URLEncode(m_preferredMaintenanceWindow.c_str()) << "&";
  }
  if (m_copyTagsToSnapshotHasBeenSet) {
    oStream << location << ".CopyTagsToSnapshot=" << std::boolalpha << m_copyTagsToSnapshot << "&";
  }
  if (m_preferredBackupWindowHasBeenSet) {
    oStream << location << ".PreferredBackupWindow=" << StringUtils::URLEncode(m_preferredBackupWindow.c_str()) << "&";
  }
  if (m_backupRetentionPeriodHasBeenSet) {
    oStream << location << ".BackupRetentionPeriod=" << m_backupRetentionPeriod << "&";
  }
  if (m_earliestRestorableTimeHasBeenSet) {
    oStream << location << ".EarliestRestorableTime="
            << StringUtils::URLEncode(m_earliestRestorableTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }
  if (m_latestRestorableTimeHasBeenSet) {
    oStream << location << ".LatestRestorableTime="
            << StringUtils::URLEncode(m_latestRestorableTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }
  if (m_dBClusterGroupCreateTimeHasBeenSet) {
    oStream << location << ".DBClusterGroupCreateTime="
            << StringUtils::URLEncode(m_dBClusterGroupCreateTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }
  if (m_deletionProtectionHasBeenSet) {
    oStream << location << ".DeletionProtection=" << std::boolalpha << m_deletionProtection << "&";
  }
  if (m_routingEnabledHasBeenSet) {
    oStream << location << ".RoutingEnabled=" << std::boolalpha << m_routingEnabled << "&";
  }
  if (m_routingEndpointConfigurationInfoHasBeenSet) {
    Aws::String routingEndpointConfigurationInfoLocationAndMember(location);
    routingEndpointConfigurationInfoLocationAndMember += ".RoutingEndpointConfigurationInfo";
    m_routingEndpointConfigurationInfo.OutputToStream(oStream, routingEndpointConfigurationInfoLocationAndMember.c_str());
  }
  if (m_tagListHasBeenSet) {
    unsigned tagListIdx = 1;
    for (auto& item : m_tagList) {
      Aws::StringStream tagListSs;
      tagListSs << location << ".TagList.Tag." << tagListIdx++;
      item.OutputToStream(oStream, tagListSs.str().c_str());
    }
  }
  if (m_dBClusterGroupMembersHasBeenSet) {
    unsigned dBClusterGroupMembersIdx = 1;
    for (auto& item : m_dBClusterGroupMembers) {
      Aws::StringStream dBClusterGroupMembersSs;
      dBClusterGroupMembersSs << location << ".DBClusterGroupMembers.DBClusterGroupMember." << dBClusterGroupMembersIdx++;
      item.OutputToStream(oStream, dBClusterGroupMembersSs.str().c_str());
    }
  }
  if (m_adminUsernameHasBeenSet) {
    oStream << location << ".AdminUsername=" << StringUtils::URLEncode(m_adminUsername.c_str()) << "&";
  }
}

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
