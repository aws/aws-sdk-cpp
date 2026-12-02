/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/rds/model/DBClusterGroupSnapshot.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {

DBClusterGroupSnapshot::DBClusterGroupSnapshot(const XmlNode& xmlNode) { *this = xmlNode; }

DBClusterGroupSnapshot& DBClusterGroupSnapshot::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode dBClusterGroupSnapshotIdentifierNode = resultNode.FirstChild("DBClusterGroupSnapshotIdentifier");
    if (!dBClusterGroupSnapshotIdentifierNode.IsNull()) {
      m_dBClusterGroupSnapshotIdentifier = Aws::Utils::Xml::DecodeEscapedXmlText(dBClusterGroupSnapshotIdentifierNode.GetText());
      m_dBClusterGroupSnapshotIdentifierHasBeenSet = true;
    }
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
    XmlNode dBClusterGroupSnapshotArnNode = resultNode.FirstChild("DBClusterGroupSnapshotArn");
    if (!dBClusterGroupSnapshotArnNode.IsNull()) {
      m_dBClusterGroupSnapshotArn = Aws::Utils::Xml::DecodeEscapedXmlText(dBClusterGroupSnapshotArnNode.GetText());
      m_dBClusterGroupSnapshotArnHasBeenSet = true;
    }
    XmlNode snapshotTypeNode = resultNode.FirstChild("SnapshotType");
    if (!snapshotTypeNode.IsNull()) {
      m_snapshotType = DBClusterGroupSnapshotTypeMapper::GetDBClusterGroupSnapshotTypeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(snapshotTypeNode.GetText()).c_str()));
      m_snapshotTypeHasBeenSet = true;
    }
    XmlNode snapshotCreateTimeNode = resultNode.FirstChild("SnapshotCreateTime");
    if (!snapshotCreateTimeNode.IsNull()) {
      m_snapshotCreateTime =
          DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(snapshotCreateTimeNode.GetText()).c_str()).c_str(),
                   Aws::Utils::DateFormat::ISO_8601);
      m_snapshotCreateTimeHasBeenSet = true;
    }
    XmlNode engineNode = resultNode.FirstChild("Engine");
    if (!engineNode.IsNull()) {
      m_engine = DBClusterGroupEngineMapper::GetDBClusterGroupEngineForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(engineNode.GetText()).c_str()));
      m_engineHasBeenSet = true;
    }
    XmlNode statusNode = resultNode.FirstChild("Status");
    if (!statusNode.IsNull()) {
      m_status = DBClusterGroupSnapshotStatusMapper::GetDBClusterGroupSnapshotStatusForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(statusNode.GetText()).c_str()));
      m_statusHasBeenSet = true;
    }
    XmlNode snapshotDatabaseTimeNode = resultNode.FirstChild("SnapshotDatabaseTime");
    if (!snapshotDatabaseTimeNode.IsNull()) {
      m_snapshotDatabaseTime =
          DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(snapshotDatabaseTimeNode.GetText()).c_str()).c_str(),
                   Aws::Utils::DateFormat::ISO_8601);
      m_snapshotDatabaseTimeHasBeenSet = true;
    }
    XmlNode dBClusterGroupMemberSnapshotsNode = resultNode.FirstChild("DBClusterGroupMemberSnapshots");
    if (!dBClusterGroupMemberSnapshotsNode.IsNull()) {
      XmlNode dBClusterGroupMemberSnapshotsMember = dBClusterGroupMemberSnapshotsNode.FirstChild("DBClusterGroupMemberSnapshot");
      m_dBClusterGroupMemberSnapshotsHasBeenSet = !dBClusterGroupMemberSnapshotsMember.IsNull();
      while (!dBClusterGroupMemberSnapshotsMember.IsNull()) {
        m_dBClusterGroupMemberSnapshots.push_back(dBClusterGroupMemberSnapshotsMember);
        dBClusterGroupMemberSnapshotsMember = dBClusterGroupMemberSnapshotsMember.NextNode("DBClusterGroupMemberSnapshot");
      }

      m_dBClusterGroupMemberSnapshotsHasBeenSet = true;
    }
    XmlNode backupRetentionPeriodNode = resultNode.FirstChild("BackupRetentionPeriod");
    if (!backupRetentionPeriodNode.IsNull()) {
      m_backupRetentionPeriod = StringUtils::ConvertToInt32(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(backupRetentionPeriodNode.GetText()).c_str()).c_str());
      m_backupRetentionPeriodHasBeenSet = true;
    }
    XmlNode preferredBackupWindowNode = resultNode.FirstChild("PreferredBackupWindow");
    if (!preferredBackupWindowNode.IsNull()) {
      m_preferredBackupWindow = Aws::Utils::Xml::DecodeEscapedXmlText(preferredBackupWindowNode.GetText());
      m_preferredBackupWindowHasBeenSet = true;
    }
    XmlNode adminUsernameNode = resultNode.FirstChild("AdminUsername");
    if (!adminUsernameNode.IsNull()) {
      m_adminUsername = Aws::Utils::Xml::DecodeEscapedXmlText(adminUsernameNode.GetText());
      m_adminUsernameHasBeenSet = true;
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
  }

  return *this;
}

void DBClusterGroupSnapshot::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index, const char* locationValue) const {
  if (m_dBClusterGroupSnapshotIdentifierHasBeenSet) {
    oStream << location << index << locationValue
            << ".DBClusterGroupSnapshotIdentifier=" << StringUtils::URLEncode(m_dBClusterGroupSnapshotIdentifier.c_str()) << "&";
  }

  if (m_dBClusterGroupIdentifierHasBeenSet) {
    oStream << location << index << locationValue
            << ".DBClusterGroupIdentifier=" << StringUtils::URLEncode(m_dBClusterGroupIdentifier.c_str()) << "&";
  }

  if (m_dBClusterGroupResourceIdHasBeenSet) {
    oStream << location << index << locationValue
            << ".DBClusterGroupResourceId=" << StringUtils::URLEncode(m_dBClusterGroupResourceId.c_str()) << "&";
  }

  if (m_dBClusterGroupSnapshotArnHasBeenSet) {
    oStream << location << index << locationValue
            << ".DBClusterGroupSnapshotArn=" << StringUtils::URLEncode(m_dBClusterGroupSnapshotArn.c_str()) << "&";
  }

  if (m_snapshotTypeHasBeenSet) {
    oStream << location << index << locationValue << ".SnapshotType="
            << StringUtils::URLEncode(DBClusterGroupSnapshotTypeMapper::GetNameForDBClusterGroupSnapshotType(m_snapshotType)) << "&";
  }

  if (m_snapshotCreateTimeHasBeenSet) {
    oStream << location << index << locationValue
            << ".SnapshotCreateTime=" << StringUtils::URLEncode(m_snapshotCreateTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str())
            << "&";
  }

  if (m_engineHasBeenSet) {
    oStream << location << index << locationValue
            << ".Engine=" << StringUtils::URLEncode(DBClusterGroupEngineMapper::GetNameForDBClusterGroupEngine(m_engine)) << "&";
  }

  if (m_statusHasBeenSet) {
    oStream << location << index << locationValue
            << ".Status=" << StringUtils::URLEncode(DBClusterGroupSnapshotStatusMapper::GetNameForDBClusterGroupSnapshotStatus(m_status))
            << "&";
  }

  if (m_snapshotDatabaseTimeHasBeenSet) {
    oStream << location << index << locationValue << ".SnapshotDatabaseTime="
            << StringUtils::URLEncode(m_snapshotDatabaseTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }

  if (m_dBClusterGroupMemberSnapshotsHasBeenSet) {
    unsigned dBClusterGroupMemberSnapshotsIdx = 1;
    for (auto& item : m_dBClusterGroupMemberSnapshots) {
      Aws::StringStream dBClusterGroupMemberSnapshotsSs;
      dBClusterGroupMemberSnapshotsSs << location << index << locationValue
                                      << ".DBClusterGroupMemberSnapshots.DBClusterGroupMemberSnapshot."
                                      << dBClusterGroupMemberSnapshotsIdx++;
      item.OutputToStream(oStream, dBClusterGroupMemberSnapshotsSs.str().c_str());
    }
  }

  if (m_backupRetentionPeriodHasBeenSet) {
    oStream << location << index << locationValue << ".BackupRetentionPeriod=" << m_backupRetentionPeriod << "&";
  }

  if (m_preferredBackupWindowHasBeenSet) {
    oStream << location << index << locationValue << ".PreferredBackupWindow=" << StringUtils::URLEncode(m_preferredBackupWindow.c_str())
            << "&";
  }

  if (m_adminUsernameHasBeenSet) {
    oStream << location << index << locationValue << ".AdminUsername=" << StringUtils::URLEncode(m_adminUsername.c_str()) << "&";
  }

  if (m_tagListHasBeenSet) {
    unsigned tagListIdx = 1;
    for (auto& item : m_tagList) {
      Aws::StringStream tagListSs;
      tagListSs << location << index << locationValue << ".TagList.Tag." << tagListIdx++;
      item.OutputToStream(oStream, tagListSs.str().c_str());
    }
  }
}

void DBClusterGroupSnapshot::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_dBClusterGroupSnapshotIdentifierHasBeenSet) {
    oStream << location << ".DBClusterGroupSnapshotIdentifier=" << StringUtils::URLEncode(m_dBClusterGroupSnapshotIdentifier.c_str())
            << "&";
  }
  if (m_dBClusterGroupIdentifierHasBeenSet) {
    oStream << location << ".DBClusterGroupIdentifier=" << StringUtils::URLEncode(m_dBClusterGroupIdentifier.c_str()) << "&";
  }
  if (m_dBClusterGroupResourceIdHasBeenSet) {
    oStream << location << ".DBClusterGroupResourceId=" << StringUtils::URLEncode(m_dBClusterGroupResourceId.c_str()) << "&";
  }
  if (m_dBClusterGroupSnapshotArnHasBeenSet) {
    oStream << location << ".DBClusterGroupSnapshotArn=" << StringUtils::URLEncode(m_dBClusterGroupSnapshotArn.c_str()) << "&";
  }
  if (m_snapshotTypeHasBeenSet) {
    oStream << location << ".SnapshotType="
            << StringUtils::URLEncode(DBClusterGroupSnapshotTypeMapper::GetNameForDBClusterGroupSnapshotType(m_snapshotType)) << "&";
  }
  if (m_snapshotCreateTimeHasBeenSet) {
    oStream << location
            << ".SnapshotCreateTime=" << StringUtils::URLEncode(m_snapshotCreateTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str())
            << "&";
  }
  if (m_engineHasBeenSet) {
    oStream << location << ".Engine=" << StringUtils::URLEncode(DBClusterGroupEngineMapper::GetNameForDBClusterGroupEngine(m_engine))
            << "&";
  }
  if (m_statusHasBeenSet) {
    oStream << location
            << ".Status=" << StringUtils::URLEncode(DBClusterGroupSnapshotStatusMapper::GetNameForDBClusterGroupSnapshotStatus(m_status))
            << "&";
  }
  if (m_snapshotDatabaseTimeHasBeenSet) {
    oStream << location << ".SnapshotDatabaseTime="
            << StringUtils::URLEncode(m_snapshotDatabaseTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }
  if (m_dBClusterGroupMemberSnapshotsHasBeenSet) {
    unsigned dBClusterGroupMemberSnapshotsIdx = 1;
    for (auto& item : m_dBClusterGroupMemberSnapshots) {
      Aws::StringStream dBClusterGroupMemberSnapshotsSs;
      dBClusterGroupMemberSnapshotsSs << location << ".DBClusterGroupMemberSnapshots.DBClusterGroupMemberSnapshot."
                                      << dBClusterGroupMemberSnapshotsIdx++;
      item.OutputToStream(oStream, dBClusterGroupMemberSnapshotsSs.str().c_str());
    }
  }
  if (m_backupRetentionPeriodHasBeenSet) {
    oStream << location << ".BackupRetentionPeriod=" << m_backupRetentionPeriod << "&";
  }
  if (m_preferredBackupWindowHasBeenSet) {
    oStream << location << ".PreferredBackupWindow=" << StringUtils::URLEncode(m_preferredBackupWindow.c_str()) << "&";
  }
  if (m_adminUsernameHasBeenSet) {
    oStream << location << ".AdminUsername=" << StringUtils::URLEncode(m_adminUsername.c_str()) << "&";
  }
  if (m_tagListHasBeenSet) {
    unsigned tagListIdx = 1;
    for (auto& item : m_tagList) {
      Aws::StringStream tagListSs;
      tagListSs << location << ".TagList.Tag." << tagListIdx++;
      item.OutputToStream(oStream, tagListSs.str().c_str());
    }
  }
}

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
