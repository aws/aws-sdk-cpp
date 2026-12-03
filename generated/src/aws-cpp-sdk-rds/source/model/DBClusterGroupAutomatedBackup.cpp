/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/rds/model/DBClusterGroupAutomatedBackup.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {

DBClusterGroupAutomatedBackup::DBClusterGroupAutomatedBackup(const XmlNode& xmlNode) { *this = xmlNode; }

DBClusterGroupAutomatedBackup& DBClusterGroupAutomatedBackup::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode engineNode = resultNode.FirstChild("Engine");
    if (!engineNode.IsNull()) {
      m_engine = DBClusterGroupEngineMapper::GetDBClusterGroupEngineForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(engineNode.GetText()).c_str()));
      m_engineHasBeenSet = true;
    }
    XmlNode dBClusterGroupAutomatedBackupArnNode = resultNode.FirstChild("DBClusterGroupAutomatedBackupArn");
    if (!dBClusterGroupAutomatedBackupArnNode.IsNull()) {
      m_dBClusterGroupAutomatedBackupArn = Aws::Utils::Xml::DecodeEscapedXmlText(dBClusterGroupAutomatedBackupArnNode.GetText());
      m_dBClusterGroupAutomatedBackupArnHasBeenSet = true;
    }
    XmlNode dBClusterGroupArnNode = resultNode.FirstChild("DBClusterGroupArn");
    if (!dBClusterGroupArnNode.IsNull()) {
      m_dBClusterGroupArn = Aws::Utils::Xml::DecodeEscapedXmlText(dBClusterGroupArnNode.GetText());
      m_dBClusterGroupArnHasBeenSet = true;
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
    XmlNode restoreWindowNode = resultNode.FirstChild("RestoreWindow");
    if (!restoreWindowNode.IsNull()) {
      m_restoreWindow = restoreWindowNode;
      m_restoreWindowHasBeenSet = true;
    }
    XmlNode regionNode = resultNode.FirstChild("Region");
    if (!regionNode.IsNull()) {
      m_region = Aws::Utils::Xml::DecodeEscapedXmlText(regionNode.GetText());
      m_regionHasBeenSet = true;
    }
    XmlNode statusNode = resultNode.FirstChild("Status");
    if (!statusNode.IsNull()) {
      m_status = DBClusterGroupAutomatedBackupStatusMapper::GetDBClusterGroupAutomatedBackupStatusForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(statusNode.GetText()).c_str()));
      m_statusHasBeenSet = true;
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
    XmlNode dBClusterGroupCreateTimeNode = resultNode.FirstChild("DBClusterGroupCreateTime");
    if (!dBClusterGroupCreateTimeNode.IsNull()) {
      m_dBClusterGroupCreateTime =
          DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(dBClusterGroupCreateTimeNode.GetText()).c_str()).c_str(),
                   Aws::Utils::DateFormat::ISO_8601);
      m_dBClusterGroupCreateTimeHasBeenSet = true;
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

void DBClusterGroupAutomatedBackup::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                   const char* locationValue) const {
  if (m_engineHasBeenSet) {
    oStream << location << index << locationValue
            << ".Engine=" << StringUtils::URLEncode(DBClusterGroupEngineMapper::GetNameForDBClusterGroupEngine(m_engine)) << "&";
  }

  if (m_dBClusterGroupAutomatedBackupArnHasBeenSet) {
    oStream << location << index << locationValue
            << ".DBClusterGroupAutomatedBackupArn=" << StringUtils::URLEncode(m_dBClusterGroupAutomatedBackupArn.c_str()) << "&";
  }

  if (m_dBClusterGroupArnHasBeenSet) {
    oStream << location << index << locationValue << ".DBClusterGroupArn=" << StringUtils::URLEncode(m_dBClusterGroupArn.c_str()) << "&";
  }

  if (m_dBClusterGroupIdentifierHasBeenSet) {
    oStream << location << index << locationValue
            << ".DBClusterGroupIdentifier=" << StringUtils::URLEncode(m_dBClusterGroupIdentifier.c_str()) << "&";
  }

  if (m_dBClusterGroupResourceIdHasBeenSet) {
    oStream << location << index << locationValue
            << ".DBClusterGroupResourceId=" << StringUtils::URLEncode(m_dBClusterGroupResourceId.c_str()) << "&";
  }

  if (m_restoreWindowHasBeenSet) {
    Aws::StringStream restoreWindowLocationAndMemberSs;
    restoreWindowLocationAndMemberSs << location << index << locationValue << ".RestoreWindow";
    m_restoreWindow.OutputToStream(oStream, restoreWindowLocationAndMemberSs.str().c_str());
  }

  if (m_regionHasBeenSet) {
    oStream << location << index << locationValue << ".Region=" << StringUtils::URLEncode(m_region.c_str()) << "&";
  }

  if (m_statusHasBeenSet) {
    oStream << location << index << locationValue << ".Status="
            << StringUtils::URLEncode(DBClusterGroupAutomatedBackupStatusMapper::GetNameForDBClusterGroupAutomatedBackupStatus(m_status))
            << "&";
  }

  if (m_backupRetentionPeriodHasBeenSet) {
    oStream << location << index << locationValue << ".BackupRetentionPeriod=" << m_backupRetentionPeriod << "&";
  }

  if (m_preferredBackupWindowHasBeenSet) {
    oStream << location << index << locationValue << ".PreferredBackupWindow=" << StringUtils::URLEncode(m_preferredBackupWindow.c_str())
            << "&";
  }

  if (m_dBClusterGroupCreateTimeHasBeenSet) {
    oStream << location << index << locationValue << ".DBClusterGroupCreateTime="
            << StringUtils::URLEncode(m_dBClusterGroupCreateTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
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

void DBClusterGroupAutomatedBackup::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_engineHasBeenSet) {
    oStream << location << ".Engine=" << StringUtils::URLEncode(DBClusterGroupEngineMapper::GetNameForDBClusterGroupEngine(m_engine))
            << "&";
  }
  if (m_dBClusterGroupAutomatedBackupArnHasBeenSet) {
    oStream << location << ".DBClusterGroupAutomatedBackupArn=" << StringUtils::URLEncode(m_dBClusterGroupAutomatedBackupArn.c_str())
            << "&";
  }
  if (m_dBClusterGroupArnHasBeenSet) {
    oStream << location << ".DBClusterGroupArn=" << StringUtils::URLEncode(m_dBClusterGroupArn.c_str()) << "&";
  }
  if (m_dBClusterGroupIdentifierHasBeenSet) {
    oStream << location << ".DBClusterGroupIdentifier=" << StringUtils::URLEncode(m_dBClusterGroupIdentifier.c_str()) << "&";
  }
  if (m_dBClusterGroupResourceIdHasBeenSet) {
    oStream << location << ".DBClusterGroupResourceId=" << StringUtils::URLEncode(m_dBClusterGroupResourceId.c_str()) << "&";
  }
  if (m_restoreWindowHasBeenSet) {
    Aws::String restoreWindowLocationAndMember(location);
    restoreWindowLocationAndMember += ".RestoreWindow";
    m_restoreWindow.OutputToStream(oStream, restoreWindowLocationAndMember.c_str());
  }
  if (m_regionHasBeenSet) {
    oStream << location << ".Region=" << StringUtils::URLEncode(m_region.c_str()) << "&";
  }
  if (m_statusHasBeenSet) {
    oStream << location << ".Status="
            << StringUtils::URLEncode(DBClusterGroupAutomatedBackupStatusMapper::GetNameForDBClusterGroupAutomatedBackupStatus(m_status))
            << "&";
  }
  if (m_backupRetentionPeriodHasBeenSet) {
    oStream << location << ".BackupRetentionPeriod=" << m_backupRetentionPeriod << "&";
  }
  if (m_preferredBackupWindowHasBeenSet) {
    oStream << location << ".PreferredBackupWindow=" << StringUtils::URLEncode(m_preferredBackupWindow.c_str()) << "&";
  }
  if (m_dBClusterGroupCreateTimeHasBeenSet) {
    oStream << location << ".DBClusterGroupCreateTime="
            << StringUtils::URLEncode(m_dBClusterGroupCreateTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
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
