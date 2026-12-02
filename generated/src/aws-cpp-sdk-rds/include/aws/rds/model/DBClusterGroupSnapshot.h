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
#include <aws/rds/model/DBClusterGroupEngine.h>
#include <aws/rds/model/DBClusterGroupMemberSnapshot.h>
#include <aws/rds/model/DBClusterGroupSnapshotStatus.h>
#include <aws/rds/model/DBClusterGroupSnapshotType.h>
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
 * <p>Contains the details of a DB cluster group snapshot, including its type,
 * status, and the snapshots of its member DB clusters.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/rds-2014-10-31/DBClusterGroupSnapshot">AWS
 * API Reference</a></p>
 */
class DBClusterGroupSnapshot {
 public:
  AWS_RDS_API DBClusterGroupSnapshot() = default;
  AWS_RDS_API DBClusterGroupSnapshot(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_RDS_API DBClusterGroupSnapshot& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_RDS_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_RDS_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The identifier of the DB cluster group snapshot.</p>
   */
  inline const Aws::String& GetDBClusterGroupSnapshotIdentifier() const { return m_dBClusterGroupSnapshotIdentifier; }
  inline bool DBClusterGroupSnapshotIdentifierHasBeenSet() const { return m_dBClusterGroupSnapshotIdentifierHasBeenSet; }
  template <typename DBClusterGroupSnapshotIdentifierT = Aws::String>
  void SetDBClusterGroupSnapshotIdentifier(DBClusterGroupSnapshotIdentifierT&& value) {
    m_dBClusterGroupSnapshotIdentifierHasBeenSet = true;
    m_dBClusterGroupSnapshotIdentifier = std::forward<DBClusterGroupSnapshotIdentifierT>(value);
  }
  template <typename DBClusterGroupSnapshotIdentifierT = Aws::String>
  DBClusterGroupSnapshot& WithDBClusterGroupSnapshotIdentifier(DBClusterGroupSnapshotIdentifierT&& value) {
    SetDBClusterGroupSnapshotIdentifier(std::forward<DBClusterGroupSnapshotIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the DB cluster group that the snapshot was created
   * from.</p>
   */
  inline const Aws::String& GetDBClusterGroupIdentifier() const { return m_dBClusterGroupIdentifier; }
  inline bool DBClusterGroupIdentifierHasBeenSet() const { return m_dBClusterGroupIdentifierHasBeenSet; }
  template <typename DBClusterGroupIdentifierT = Aws::String>
  void SetDBClusterGroupIdentifier(DBClusterGroupIdentifierT&& value) {
    m_dBClusterGroupIdentifierHasBeenSet = true;
    m_dBClusterGroupIdentifier = std::forward<DBClusterGroupIdentifierT>(value);
  }
  template <typename DBClusterGroupIdentifierT = Aws::String>
  DBClusterGroupSnapshot& WithDBClusterGroupIdentifier(DBClusterGroupIdentifierT&& value) {
    SetDBClusterGroupIdentifier(std::forward<DBClusterGroupIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resource ID of the DB cluster group that the snapshot was created
   * from.</p>
   */
  inline const Aws::String& GetDBClusterGroupResourceId() const { return m_dBClusterGroupResourceId; }
  inline bool DBClusterGroupResourceIdHasBeenSet() const { return m_dBClusterGroupResourceIdHasBeenSet; }
  template <typename DBClusterGroupResourceIdT = Aws::String>
  void SetDBClusterGroupResourceId(DBClusterGroupResourceIdT&& value) {
    m_dBClusterGroupResourceIdHasBeenSet = true;
    m_dBClusterGroupResourceId = std::forward<DBClusterGroupResourceIdT>(value);
  }
  template <typename DBClusterGroupResourceIdT = Aws::String>
  DBClusterGroupSnapshot& WithDBClusterGroupResourceId(DBClusterGroupResourceIdT&& value) {
    SetDBClusterGroupResourceId(std::forward<DBClusterGroupResourceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) for the DB cluster group snapshot.</p>
   */
  inline const Aws::String& GetDBClusterGroupSnapshotArn() const { return m_dBClusterGroupSnapshotArn; }
  inline bool DBClusterGroupSnapshotArnHasBeenSet() const { return m_dBClusterGroupSnapshotArnHasBeenSet; }
  template <typename DBClusterGroupSnapshotArnT = Aws::String>
  void SetDBClusterGroupSnapshotArn(DBClusterGroupSnapshotArnT&& value) {
    m_dBClusterGroupSnapshotArnHasBeenSet = true;
    m_dBClusterGroupSnapshotArn = std::forward<DBClusterGroupSnapshotArnT>(value);
  }
  template <typename DBClusterGroupSnapshotArnT = Aws::String>
  DBClusterGroupSnapshot& WithDBClusterGroupSnapshotArn(DBClusterGroupSnapshotArnT&& value) {
    SetDBClusterGroupSnapshotArn(std::forward<DBClusterGroupSnapshotArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the DB cluster group snapshot.</p> <p>Valid Values:</p> <ul> <li>
   * <p> <code>manual</code> - You created the snapshot.</p> </li> <li> <p>
   * <code>automated</code> - Amazon RDS created the snapshot as an automated
   * backup.</p> </li> <li> <p> <code>awsbackup</code> - Amazon Web Services Backup
   * created the snapshot.</p> </li> </ul>
   */
  inline DBClusterGroupSnapshotType GetSnapshotType() const { return m_snapshotType; }
  inline bool SnapshotTypeHasBeenSet() const { return m_snapshotTypeHasBeenSet; }
  inline void SetSnapshotType(DBClusterGroupSnapshotType value) {
    m_snapshotTypeHasBeenSet = true;
    m_snapshotType = value;
  }
  inline DBClusterGroupSnapshot& WithSnapshotType(DBClusterGroupSnapshotType value) {
    SetSnapshotType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the snapshot was taken, in Universal Coordinated Time
   * (UTC).</p>
   */
  inline const Aws::Utils::DateTime& GetSnapshotCreateTime() const { return m_snapshotCreateTime; }
  inline bool SnapshotCreateTimeHasBeenSet() const { return m_snapshotCreateTimeHasBeenSet; }
  template <typename SnapshotCreateTimeT = Aws::Utils::DateTime>
  void SetSnapshotCreateTime(SnapshotCreateTimeT&& value) {
    m_snapshotCreateTimeHasBeenSet = true;
    m_snapshotCreateTime = std::forward<SnapshotCreateTimeT>(value);
  }
  template <typename SnapshotCreateTimeT = Aws::Utils::DateTime>
  DBClusterGroupSnapshot& WithSnapshotCreateTime(SnapshotCreateTimeT&& value) {
    SetSnapshotCreateTime(std::forward<SnapshotCreateTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The database engine of the DB cluster group that the snapshot was created
   * from.</p>
   */
  inline DBClusterGroupEngine GetEngine() const { return m_engine; }
  inline bool EngineHasBeenSet() const { return m_engineHasBeenSet; }
  inline void SetEngine(DBClusterGroupEngine value) {
    m_engineHasBeenSet = true;
    m_engine = value;
  }
  inline DBClusterGroupSnapshot& WithEngine(DBClusterGroupEngine value) {
    SetEngine(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the DB cluster group snapshot.</p> <p>Valid Values:</p> <ul>
   * <li> <p> <code>creating</code> - Amazon RDS is creating the snapshot.</p> </li>
   * <li> <p> <code>available</code> - The snapshot is ready to use.</p> </li> <li>
   * <p> <code>deleting</code> - Amazon RDS is deleting the snapshot.</p> </li> <li>
   * <p> <code>failed</code> - Amazon RDS couldn't create the snapshot.</p> </li>
   * </ul>
   */
  inline DBClusterGroupSnapshotStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(DBClusterGroupSnapshotStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline DBClusterGroupSnapshot& WithStatus(DBClusterGroupSnapshotStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The point in time that the data in the snapshot reflects, in Universal
   * Coordinated Time (UTC).</p>
   */
  inline const Aws::Utils::DateTime& GetSnapshotDatabaseTime() const { return m_snapshotDatabaseTime; }
  inline bool SnapshotDatabaseTimeHasBeenSet() const { return m_snapshotDatabaseTimeHasBeenSet; }
  template <typename SnapshotDatabaseTimeT = Aws::Utils::DateTime>
  void SetSnapshotDatabaseTime(SnapshotDatabaseTimeT&& value) {
    m_snapshotDatabaseTimeHasBeenSet = true;
    m_snapshotDatabaseTime = std::forward<SnapshotDatabaseTimeT>(value);
  }
  template <typename SnapshotDatabaseTimeT = Aws::Utils::DateTime>
  DBClusterGroupSnapshot& WithSnapshotDatabaseTime(SnapshotDatabaseTimeT&& value) {
    SetSnapshotDatabaseTime(std::forward<SnapshotDatabaseTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The snapshots of the member DB clusters.</p>
   */
  inline const Aws::Vector<DBClusterGroupMemberSnapshot>& GetDBClusterGroupMemberSnapshots() const {
    return m_dBClusterGroupMemberSnapshots;
  }
  inline bool DBClusterGroupMemberSnapshotsHasBeenSet() const { return m_dBClusterGroupMemberSnapshotsHasBeenSet; }
  template <typename DBClusterGroupMemberSnapshotsT = Aws::Vector<DBClusterGroupMemberSnapshot>>
  void SetDBClusterGroupMemberSnapshots(DBClusterGroupMemberSnapshotsT&& value) {
    m_dBClusterGroupMemberSnapshotsHasBeenSet = true;
    m_dBClusterGroupMemberSnapshots = std::forward<DBClusterGroupMemberSnapshotsT>(value);
  }
  template <typename DBClusterGroupMemberSnapshotsT = Aws::Vector<DBClusterGroupMemberSnapshot>>
  DBClusterGroupSnapshot& WithDBClusterGroupMemberSnapshots(DBClusterGroupMemberSnapshotsT&& value) {
    SetDBClusterGroupMemberSnapshots(std::forward<DBClusterGroupMemberSnapshotsT>(value));
    return *this;
  }
  template <typename DBClusterGroupMemberSnapshotsT = DBClusterGroupMemberSnapshot>
  DBClusterGroupSnapshot& AddDBClusterGroupMemberSnapshots(DBClusterGroupMemberSnapshotsT&& value) {
    m_dBClusterGroupMemberSnapshotsHasBeenSet = true;
    m_dBClusterGroupMemberSnapshots.emplace_back(std::forward<DBClusterGroupMemberSnapshotsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The backup retention period of the DB cluster group when the snapshot was
   * taken.</p>
   */
  inline int GetBackupRetentionPeriod() const { return m_backupRetentionPeriod; }
  inline bool BackupRetentionPeriodHasBeenSet() const { return m_backupRetentionPeriodHasBeenSet; }
  inline void SetBackupRetentionPeriod(int value) {
    m_backupRetentionPeriodHasBeenSet = true;
    m_backupRetentionPeriod = value;
  }
  inline DBClusterGroupSnapshot& WithBackupRetentionPeriod(int value) {
    SetBackupRetentionPeriod(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The preferred backup window of the DB cluster group when the snapshot was
   * taken.</p>
   */
  inline const Aws::String& GetPreferredBackupWindow() const { return m_preferredBackupWindow; }
  inline bool PreferredBackupWindowHasBeenSet() const { return m_preferredBackupWindowHasBeenSet; }
  template <typename PreferredBackupWindowT = Aws::String>
  void SetPreferredBackupWindow(PreferredBackupWindowT&& value) {
    m_preferredBackupWindowHasBeenSet = true;
    m_preferredBackupWindow = std::forward<PreferredBackupWindowT>(value);
  }
  template <typename PreferredBackupWindowT = Aws::String>
  DBClusterGroupSnapshot& WithPreferredBackupWindow(PreferredBackupWindowT&& value) {
    SetPreferredBackupWindow(std::forward<PreferredBackupWindowT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the admin user of the DB cluster group when the snapshot was
   * taken.</p>
   */
  inline const Aws::String& GetAdminUsername() const { return m_adminUsername; }
  inline bool AdminUsernameHasBeenSet() const { return m_adminUsernameHasBeenSet; }
  template <typename AdminUsernameT = Aws::String>
  void SetAdminUsername(AdminUsernameT&& value) {
    m_adminUsernameHasBeenSet = true;
    m_adminUsername = std::forward<AdminUsernameT>(value);
  }
  template <typename AdminUsernameT = Aws::String>
  DBClusterGroupSnapshot& WithAdminUsername(AdminUsernameT&& value) {
    SetAdminUsername(std::forward<AdminUsernameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags assigned to the DB cluster group snapshot.</p>
   */
  inline const Aws::Vector<Tag>& GetTagList() const { return m_tagList; }
  inline bool TagListHasBeenSet() const { return m_tagListHasBeenSet; }
  template <typename TagListT = Aws::Vector<Tag>>
  void SetTagList(TagListT&& value) {
    m_tagListHasBeenSet = true;
    m_tagList = std::forward<TagListT>(value);
  }
  template <typename TagListT = Aws::Vector<Tag>>
  DBClusterGroupSnapshot& WithTagList(TagListT&& value) {
    SetTagList(std::forward<TagListT>(value));
    return *this;
  }
  template <typename TagListT = Tag>
  DBClusterGroupSnapshot& AddTagList(TagListT&& value) {
    m_tagListHasBeenSet = true;
    m_tagList.emplace_back(std::forward<TagListT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_dBClusterGroupSnapshotIdentifier;

  Aws::String m_dBClusterGroupIdentifier;

  Aws::String m_dBClusterGroupResourceId;

  Aws::String m_dBClusterGroupSnapshotArn;

  DBClusterGroupSnapshotType m_snapshotType{DBClusterGroupSnapshotType::NOT_SET};

  Aws::Utils::DateTime m_snapshotCreateTime{};

  DBClusterGroupEngine m_engine{DBClusterGroupEngine::NOT_SET};

  DBClusterGroupSnapshotStatus m_status{DBClusterGroupSnapshotStatus::NOT_SET};

  Aws::Utils::DateTime m_snapshotDatabaseTime{};

  Aws::Vector<DBClusterGroupMemberSnapshot> m_dBClusterGroupMemberSnapshots;

  int m_backupRetentionPeriod{0};

  Aws::String m_preferredBackupWindow;

  Aws::String m_adminUsername;

  Aws::Vector<Tag> m_tagList;
  bool m_dBClusterGroupSnapshotIdentifierHasBeenSet = false;
  bool m_dBClusterGroupIdentifierHasBeenSet = false;
  bool m_dBClusterGroupResourceIdHasBeenSet = false;
  bool m_dBClusterGroupSnapshotArnHasBeenSet = false;
  bool m_snapshotTypeHasBeenSet = false;
  bool m_snapshotCreateTimeHasBeenSet = false;
  bool m_engineHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_snapshotDatabaseTimeHasBeenSet = false;
  bool m_dBClusterGroupMemberSnapshotsHasBeenSet = false;
  bool m_backupRetentionPeriodHasBeenSet = false;
  bool m_preferredBackupWindowHasBeenSet = false;
  bool m_adminUsernameHasBeenSet = false;
  bool m_tagListHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
