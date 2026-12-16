/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/rds/RDS_EXPORTS.h>
#include <aws/rds/model/DBClusterGroupMember.h>
#include <aws/rds/model/DBClusterGroupPendingModifiedValues.h>
#include <aws/rds/model/DBClusterGroupStatus.h>
#include <aws/rds/model/RoutingEndpointConfigurationInfo.h>
#include <aws/rds/model/Tag.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace RDS {
namespace Model {

/**
 * <p>Describes a DB cluster group, including its settings, status, member DB
 * clusters, and routing endpoint.</p> <p>This data type is used as a response
 * element in the <code>CreateDBClusterGroup</code>,
 * <code>DeleteDBClusterGroup</code>, <code>DescribeDBClusterGroups</code>,
 * <code>ModifyDBClusterGroup</code>,
 * <code>RestoreDBClusterGroupFromSnapshot</code>, and
 * <code>RestoreDBClusterGroupToPointInTime</code> actions.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/rds-2014-10-31/DBClusterGroup">AWS
 * API Reference</a></p>
 */
class DBClusterGroup {
 public:
  AWS_RDS_API DBClusterGroup() = default;
  AWS_RDS_API DBClusterGroup(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_RDS_API DBClusterGroup& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_RDS_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_RDS_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The identifier of the DB cluster group.</p>
   */
  inline const Aws::String& GetDBClusterGroupIdentifier() const { return m_dBClusterGroupIdentifier; }
  inline bool DBClusterGroupIdentifierHasBeenSet() const { return m_dBClusterGroupIdentifierHasBeenSet; }
  template <typename DBClusterGroupIdentifierT = Aws::String>
  void SetDBClusterGroupIdentifier(DBClusterGroupIdentifierT&& value) {
    m_dBClusterGroupIdentifierHasBeenSet = true;
    m_dBClusterGroupIdentifier = std::forward<DBClusterGroupIdentifierT>(value);
  }
  template <typename DBClusterGroupIdentifierT = Aws::String>
  DBClusterGroup& WithDBClusterGroupIdentifier(DBClusterGroupIdentifierT&& value) {
    SetDBClusterGroupIdentifier(std::forward<DBClusterGroupIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services Region-unique, immutable identifier for the DB
   * cluster group.</p>
   */
  inline const Aws::String& GetDBClusterGroupResourceId() const { return m_dBClusterGroupResourceId; }
  inline bool DBClusterGroupResourceIdHasBeenSet() const { return m_dBClusterGroupResourceIdHasBeenSet; }
  template <typename DBClusterGroupResourceIdT = Aws::String>
  void SetDBClusterGroupResourceId(DBClusterGroupResourceIdT&& value) {
    m_dBClusterGroupResourceIdHasBeenSet = true;
    m_dBClusterGroupResourceId = std::forward<DBClusterGroupResourceIdT>(value);
  }
  template <typename DBClusterGroupResourceIdT = Aws::String>
  DBClusterGroup& WithDBClusterGroupResourceId(DBClusterGroupResourceIdT&& value) {
    SetDBClusterGroupResourceId(std::forward<DBClusterGroupResourceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) for the DB cluster group.</p>
   */
  inline const Aws::String& GetDBClusterGroupArn() const { return m_dBClusterGroupArn; }
  inline bool DBClusterGroupArnHasBeenSet() const { return m_dBClusterGroupArnHasBeenSet; }
  template <typename DBClusterGroupArnT = Aws::String>
  void SetDBClusterGroupArn(DBClusterGroupArnT&& value) {
    m_dBClusterGroupArnHasBeenSet = true;
    m_dBClusterGroupArn = std::forward<DBClusterGroupArnT>(value);
  }
  template <typename DBClusterGroupArnT = Aws::String>
  DBClusterGroup& WithDBClusterGroupArn(DBClusterGroupArnT&& value) {
    SetDBClusterGroupArn(std::forward<DBClusterGroupArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the DB cluster group.</p> <p>Valid Values:</p> <ul> <li> <p>
   * <code>creating</code> - Amazon RDS is creating the DB cluster group.</p> </li>
   * <li> <p> <code>available</code> - The DB cluster group is ready to use.</p>
   * </li> <li> <p> <code>modifying</code> - Amazon RDS is applying a change to the
   * DB cluster group.</p> </li> <li> <p> <code>upgrading</code> - Amazon RDS is
   * upgrading the DB cluster group.</p> </li> <li> <p> <code>deleting</code> -
   * Amazon RDS is deleting the DB cluster group.</p> </li> <li> <p>
   * <code>incompatible-restore</code> - Amazon RDS couldn't restore the DB cluster
   * group.</p> </li> </ul>
   */
  inline DBClusterGroupStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(DBClusterGroupStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline DBClusterGroup& WithStatus(DBClusterGroupStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The database engine used by the DB cluster group.</p>
   */
  inline const Aws::String& GetEngine() const { return m_engine; }
  inline bool EngineHasBeenSet() const { return m_engineHasBeenSet; }
  template <typename EngineT = Aws::String>
  void SetEngine(EngineT&& value) {
    m_engineHasBeenSet = true;
    m_engine = std::forward<EngineT>(value);
  }
  template <typename EngineT = Aws::String>
  DBClusterGroup& WithEngine(EngineT&& value) {
    SetEngine(std::forward<EngineT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The lowest engine version among the member DB clusters of the DB cluster
   * group.</p>
   */
  inline const Aws::String& GetMinEngineVersion() const { return m_minEngineVersion; }
  inline bool MinEngineVersionHasBeenSet() const { return m_minEngineVersionHasBeenSet; }
  template <typename MinEngineVersionT = Aws::String>
  void SetMinEngineVersion(MinEngineVersionT&& value) {
    m_minEngineVersionHasBeenSet = true;
    m_minEngineVersion = std::forward<MinEngineVersionT>(value);
  }
  template <typename MinEngineVersionT = Aws::String>
  DBClusterGroup& WithMinEngineVersion(MinEngineVersionT&& value) {
    SetMinEngineVersion(std::forward<MinEngineVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The highest engine version among the member DB clusters of the DB cluster
   * group.</p>
   */
  inline const Aws::String& GetMaxEngineVersion() const { return m_maxEngineVersion; }
  inline bool MaxEngineVersionHasBeenSet() const { return m_maxEngineVersionHasBeenSet; }
  template <typename MaxEngineVersionT = Aws::String>
  void SetMaxEngineVersion(MaxEngineVersionT&& value) {
    m_maxEngineVersionHasBeenSet = true;
    m_maxEngineVersion = std::forward<MaxEngineVersionT>(value);
  }
  template <typename MaxEngineVersionT = Aws::String>
  DBClusterGroup& WithMaxEngineVersion(MaxEngineVersionT&& value) {
    SetMaxEngineVersion(std::forward<MaxEngineVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Changes to the DB cluster group that are pending.</p>
   */
  inline const DBClusterGroupPendingModifiedValues& GetPendingModifiedValues() const { return m_pendingModifiedValues; }
  inline bool PendingModifiedValuesHasBeenSet() const { return m_pendingModifiedValuesHasBeenSet; }
  template <typename PendingModifiedValuesT = DBClusterGroupPendingModifiedValues>
  void SetPendingModifiedValues(PendingModifiedValuesT&& value) {
    m_pendingModifiedValuesHasBeenSet = true;
    m_pendingModifiedValues = std::forward<PendingModifiedValuesT>(value);
  }
  template <typename PendingModifiedValuesT = DBClusterGroupPendingModifiedValues>
  DBClusterGroup& WithPendingModifiedValues(PendingModifiedValuesT&& value) {
    SetPendingModifiedValues(std::forward<PendingModifiedValuesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The weekly time range during which system maintenance can occur, in Universal
   * Coordinated Time (UTC).</p>
   */
  inline const Aws::String& GetPreferredMaintenanceWindow() const { return m_preferredMaintenanceWindow; }
  inline bool PreferredMaintenanceWindowHasBeenSet() const { return m_preferredMaintenanceWindowHasBeenSet; }
  template <typename PreferredMaintenanceWindowT = Aws::String>
  void SetPreferredMaintenanceWindow(PreferredMaintenanceWindowT&& value) {
    m_preferredMaintenanceWindowHasBeenSet = true;
    m_preferredMaintenanceWindow = std::forward<PreferredMaintenanceWindowT>(value);
  }
  template <typename PreferredMaintenanceWindowT = Aws::String>
  DBClusterGroup& WithPreferredMaintenanceWindow(PreferredMaintenanceWindowT&& value) {
    SetPreferredMaintenanceWindow(std::forward<PreferredMaintenanceWindowT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether tags are copied from the DB cluster group to snapshots of
   * the DB cluster group.</p>
   */
  inline bool GetCopyTagsToSnapshot() const { return m_copyTagsToSnapshot; }
  inline bool CopyTagsToSnapshotHasBeenSet() const { return m_copyTagsToSnapshotHasBeenSet; }
  inline void SetCopyTagsToSnapshot(bool value) {
    m_copyTagsToSnapshotHasBeenSet = true;
    m_copyTagsToSnapshot = value;
  }
  inline DBClusterGroup& WithCopyTagsToSnapshot(bool value) {
    SetCopyTagsToSnapshot(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The daily time range during which automated backups are created, in Universal
   * Coordinated Time (UTC).</p>
   */
  inline const Aws::String& GetPreferredBackupWindow() const { return m_preferredBackupWindow; }
  inline bool PreferredBackupWindowHasBeenSet() const { return m_preferredBackupWindowHasBeenSet; }
  template <typename PreferredBackupWindowT = Aws::String>
  void SetPreferredBackupWindow(PreferredBackupWindowT&& value) {
    m_preferredBackupWindowHasBeenSet = true;
    m_preferredBackupWindow = std::forward<PreferredBackupWindowT>(value);
  }
  template <typename PreferredBackupWindowT = Aws::String>
  DBClusterGroup& WithPreferredBackupWindow(PreferredBackupWindowT&& value) {
    SetPreferredBackupWindow(std::forward<PreferredBackupWindowT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of days for which automated backups of the DB cluster group are
   * retained.</p>
   */
  inline int GetBackupRetentionPeriod() const { return m_backupRetentionPeriod; }
  inline bool BackupRetentionPeriodHasBeenSet() const { return m_backupRetentionPeriodHasBeenSet; }
  inline void SetBackupRetentionPeriod(int value) {
    m_backupRetentionPeriodHasBeenSet = true;
    m_backupRetentionPeriod = value;
  }
  inline DBClusterGroup& WithBackupRetentionPeriod(int value) {
    SetBackupRetentionPeriod(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The earliest time to which the DB cluster group can be restored with
   * point-in-time restore.</p>
   */
  inline const Aws::Utils::DateTime& GetEarliestRestorableTime() const { return m_earliestRestorableTime; }
  inline bool EarliestRestorableTimeHasBeenSet() const { return m_earliestRestorableTimeHasBeenSet; }
  template <typename EarliestRestorableTimeT = Aws::Utils::DateTime>
  void SetEarliestRestorableTime(EarliestRestorableTimeT&& value) {
    m_earliestRestorableTimeHasBeenSet = true;
    m_earliestRestorableTime = std::forward<EarliestRestorableTimeT>(value);
  }
  template <typename EarliestRestorableTimeT = Aws::Utils::DateTime>
  DBClusterGroup& WithEarliestRestorableTime(EarliestRestorableTimeT&& value) {
    SetEarliestRestorableTime(std::forward<EarliestRestorableTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The latest time to which the DB cluster group can be restored with
   * point-in-time restore.</p>
   */
  inline const Aws::Utils::DateTime& GetLatestRestorableTime() const { return m_latestRestorableTime; }
  inline bool LatestRestorableTimeHasBeenSet() const { return m_latestRestorableTimeHasBeenSet; }
  template <typename LatestRestorableTimeT = Aws::Utils::DateTime>
  void SetLatestRestorableTime(LatestRestorableTimeT&& value) {
    m_latestRestorableTimeHasBeenSet = true;
    m_latestRestorableTime = std::forward<LatestRestorableTimeT>(value);
  }
  template <typename LatestRestorableTimeT = Aws::Utils::DateTime>
  DBClusterGroup& WithLatestRestorableTime(LatestRestorableTimeT&& value) {
    SetLatestRestorableTime(std::forward<LatestRestorableTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the DB cluster group was created, in Universal Coordinated Time
   * (UTC).</p>
   */
  inline const Aws::Utils::DateTime& GetDBClusterGroupCreateTime() const { return m_dBClusterGroupCreateTime; }
  inline bool DBClusterGroupCreateTimeHasBeenSet() const { return m_dBClusterGroupCreateTimeHasBeenSet; }
  template <typename DBClusterGroupCreateTimeT = Aws::Utils::DateTime>
  void SetDBClusterGroupCreateTime(DBClusterGroupCreateTimeT&& value) {
    m_dBClusterGroupCreateTimeHasBeenSet = true;
    m_dBClusterGroupCreateTime = std::forward<DBClusterGroupCreateTimeT>(value);
  }
  template <typename DBClusterGroupCreateTimeT = Aws::Utils::DateTime>
  DBClusterGroup& WithDBClusterGroupCreateTime(DBClusterGroupCreateTimeT&& value) {
    SetDBClusterGroupCreateTime(std::forward<DBClusterGroupCreateTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether the DB cluster group has deletion protection enabled. You
   * can't delete the DB cluster group when deletion protection is enabled.</p>
   */
  inline bool GetDeletionProtection() const { return m_deletionProtection; }
  inline bool DeletionProtectionHasBeenSet() const { return m_deletionProtectionHasBeenSet; }
  inline void SetDeletionProtection(bool value) {
    m_deletionProtectionHasBeenSet = true;
    m_deletionProtection = value;
  }
  inline DBClusterGroup& WithDeletionProtection(bool value) {
    SetDeletionProtection(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether routing is enabled for the DB cluster group.</p>
   */
  inline bool GetRoutingEnabled() const { return m_routingEnabled; }
  inline bool RoutingEnabledHasBeenSet() const { return m_routingEnabledHasBeenSet; }
  inline void SetRoutingEnabled(bool value) {
    m_routingEnabledHasBeenSet = true;
    m_routingEnabled = value;
  }
  inline DBClusterGroup& WithRoutingEnabled(bool value) {
    SetRoutingEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The details of the routing endpoint of the DB cluster group. This element is
   * returned only when routing is enabled.</p>
   */
  inline const RoutingEndpointConfigurationInfo& GetRoutingEndpointConfigurationInfo() const { return m_routingEndpointConfigurationInfo; }
  inline bool RoutingEndpointConfigurationInfoHasBeenSet() const { return m_routingEndpointConfigurationInfoHasBeenSet; }
  template <typename RoutingEndpointConfigurationInfoT = RoutingEndpointConfigurationInfo>
  void SetRoutingEndpointConfigurationInfo(RoutingEndpointConfigurationInfoT&& value) {
    m_routingEndpointConfigurationInfoHasBeenSet = true;
    m_routingEndpointConfigurationInfo = std::forward<RoutingEndpointConfigurationInfoT>(value);
  }
  template <typename RoutingEndpointConfigurationInfoT = RoutingEndpointConfigurationInfo>
  DBClusterGroup& WithRoutingEndpointConfigurationInfo(RoutingEndpointConfigurationInfoT&& value) {
    SetRoutingEndpointConfigurationInfo(std::forward<RoutingEndpointConfigurationInfoT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags assigned to the DB cluster group.</p>
   */
  inline const Aws::Vector<Tag>& GetTagList() const { return m_tagList; }
  inline bool TagListHasBeenSet() const { return m_tagListHasBeenSet; }
  template <typename TagListT = Aws::Vector<Tag>>
  void SetTagList(TagListT&& value) {
    m_tagListHasBeenSet = true;
    m_tagList = std::forward<TagListT>(value);
  }
  template <typename TagListT = Aws::Vector<Tag>>
  DBClusterGroup& WithTagList(TagListT&& value) {
    SetTagList(std::forward<TagListT>(value));
    return *this;
  }
  template <typename TagListT = Tag>
  DBClusterGroup& AddTagList(TagListT&& value) {
    m_tagListHasBeenSet = true;
    m_tagList.emplace_back(std::forward<TagListT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The DB clusters that are members of the DB cluster group.</p>
   */
  inline const Aws::Vector<DBClusterGroupMember>& GetDBClusterGroupMembers() const { return m_dBClusterGroupMembers; }
  inline bool DBClusterGroupMembersHasBeenSet() const { return m_dBClusterGroupMembersHasBeenSet; }
  template <typename DBClusterGroupMembersT = Aws::Vector<DBClusterGroupMember>>
  void SetDBClusterGroupMembers(DBClusterGroupMembersT&& value) {
    m_dBClusterGroupMembersHasBeenSet = true;
    m_dBClusterGroupMembers = std::forward<DBClusterGroupMembersT>(value);
  }
  template <typename DBClusterGroupMembersT = Aws::Vector<DBClusterGroupMember>>
  DBClusterGroup& WithDBClusterGroupMembers(DBClusterGroupMembersT&& value) {
    SetDBClusterGroupMembers(std::forward<DBClusterGroupMembersT>(value));
    return *this;
  }
  template <typename DBClusterGroupMembersT = DBClusterGroupMember>
  DBClusterGroup& AddDBClusterGroupMembers(DBClusterGroupMembersT&& value) {
    m_dBClusterGroupMembersHasBeenSet = true;
    m_dBClusterGroupMembers.emplace_back(std::forward<DBClusterGroupMembersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the admin user that the routing endpoint uses to connect to the
   * member DB clusters.</p>
   */
  inline const Aws::String& GetAdminUsername() const { return m_adminUsername; }
  inline bool AdminUsernameHasBeenSet() const { return m_adminUsernameHasBeenSet; }
  template <typename AdminUsernameT = Aws::String>
  void SetAdminUsername(AdminUsernameT&& value) {
    m_adminUsernameHasBeenSet = true;
    m_adminUsername = std::forward<AdminUsernameT>(value);
  }
  template <typename AdminUsernameT = Aws::String>
  DBClusterGroup& WithAdminUsername(AdminUsernameT&& value) {
    SetAdminUsername(std::forward<AdminUsernameT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_dBClusterGroupIdentifier;

  Aws::String m_dBClusterGroupResourceId;

  Aws::String m_dBClusterGroupArn;

  DBClusterGroupStatus m_status{DBClusterGroupStatus::NOT_SET};

  Aws::String m_engine;

  Aws::String m_minEngineVersion;

  Aws::String m_maxEngineVersion;

  DBClusterGroupPendingModifiedValues m_pendingModifiedValues;

  Aws::String m_preferredMaintenanceWindow;

  bool m_copyTagsToSnapshot{false};

  Aws::String m_preferredBackupWindow;

  int m_backupRetentionPeriod{0};

  Aws::Utils::DateTime m_earliestRestorableTime{};

  Aws::Utils::DateTime m_latestRestorableTime{};

  Aws::Utils::DateTime m_dBClusterGroupCreateTime{};

  bool m_deletionProtection{false};

  bool m_routingEnabled{false};

  RoutingEndpointConfigurationInfo m_routingEndpointConfigurationInfo;

  Aws::Vector<Tag> m_tagList;

  Aws::Vector<DBClusterGroupMember> m_dBClusterGroupMembers;

  Aws::String m_adminUsername;
  bool m_dBClusterGroupIdentifierHasBeenSet = false;
  bool m_dBClusterGroupResourceIdHasBeenSet = false;
  bool m_dBClusterGroupArnHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_engineHasBeenSet = false;
  bool m_minEngineVersionHasBeenSet = false;
  bool m_maxEngineVersionHasBeenSet = false;
  bool m_pendingModifiedValuesHasBeenSet = false;
  bool m_preferredMaintenanceWindowHasBeenSet = false;
  bool m_copyTagsToSnapshotHasBeenSet = false;
  bool m_preferredBackupWindowHasBeenSet = false;
  bool m_backupRetentionPeriodHasBeenSet = false;
  bool m_earliestRestorableTimeHasBeenSet = false;
  bool m_latestRestorableTimeHasBeenSet = false;
  bool m_dBClusterGroupCreateTimeHasBeenSet = false;
  bool m_deletionProtectionHasBeenSet = false;
  bool m_routingEnabledHasBeenSet = false;
  bool m_routingEndpointConfigurationInfoHasBeenSet = false;
  bool m_tagListHasBeenSet = false;
  bool m_dBClusterGroupMembersHasBeenSet = false;
  bool m_adminUsernameHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
