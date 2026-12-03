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
#include <aws/rds/model/DBClusterGroupAutomatedBackupStatus.h>
#include <aws/rds/model/DBClusterGroupEngine.h>
#include <aws/rds/model/RestoreWindow.h>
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
 * <p>Contains the details of the automated backups of a DB cluster group,
 * including the restore window, retention period, and status.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/rds-2014-10-31/DBClusterGroupAutomatedBackup">AWS
 * API Reference</a></p>
 */
class DBClusterGroupAutomatedBackup {
 public:
  AWS_RDS_API DBClusterGroupAutomatedBackup() = default;
  AWS_RDS_API DBClusterGroupAutomatedBackup(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_RDS_API DBClusterGroupAutomatedBackup& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_RDS_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_RDS_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The database engine used by the DB cluster group.</p>
   */
  inline DBClusterGroupEngine GetEngine() const { return m_engine; }
  inline bool EngineHasBeenSet() const { return m_engineHasBeenSet; }
  inline void SetEngine(DBClusterGroupEngine value) {
    m_engineHasBeenSet = true;
    m_engine = value;
  }
  inline DBClusterGroupAutomatedBackup& WithEngine(DBClusterGroupEngine value) {
    SetEngine(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) for the automated backups of the DB cluster
   * group.</p>
   */
  inline const Aws::String& GetDBClusterGroupAutomatedBackupArn() const { return m_dBClusterGroupAutomatedBackupArn; }
  inline bool DBClusterGroupAutomatedBackupArnHasBeenSet() const { return m_dBClusterGroupAutomatedBackupArnHasBeenSet; }
  template <typename DBClusterGroupAutomatedBackupArnT = Aws::String>
  void SetDBClusterGroupAutomatedBackupArn(DBClusterGroupAutomatedBackupArnT&& value) {
    m_dBClusterGroupAutomatedBackupArnHasBeenSet = true;
    m_dBClusterGroupAutomatedBackupArn = std::forward<DBClusterGroupAutomatedBackupArnT>(value);
  }
  template <typename DBClusterGroupAutomatedBackupArnT = Aws::String>
  DBClusterGroupAutomatedBackup& WithDBClusterGroupAutomatedBackupArn(DBClusterGroupAutomatedBackupArnT&& value) {
    SetDBClusterGroupAutomatedBackupArn(std::forward<DBClusterGroupAutomatedBackupArnT>(value));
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
  DBClusterGroupAutomatedBackup& WithDBClusterGroupArn(DBClusterGroupArnT&& value) {
    SetDBClusterGroupArn(std::forward<DBClusterGroupArnT>(value));
    return *this;
  }
  ///@}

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
  DBClusterGroupAutomatedBackup& WithDBClusterGroupIdentifier(DBClusterGroupIdentifierT&& value) {
    SetDBClusterGroupIdentifier(std::forward<DBClusterGroupIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resource ID of the DB cluster group.</p>
   */
  inline const Aws::String& GetDBClusterGroupResourceId() const { return m_dBClusterGroupResourceId; }
  inline bool DBClusterGroupResourceIdHasBeenSet() const { return m_dBClusterGroupResourceIdHasBeenSet; }
  template <typename DBClusterGroupResourceIdT = Aws::String>
  void SetDBClusterGroupResourceId(DBClusterGroupResourceIdT&& value) {
    m_dBClusterGroupResourceIdHasBeenSet = true;
    m_dBClusterGroupResourceId = std::forward<DBClusterGroupResourceIdT>(value);
  }
  template <typename DBClusterGroupResourceIdT = Aws::String>
  DBClusterGroupAutomatedBackup& WithDBClusterGroupResourceId(DBClusterGroupResourceIdT&& value) {
    SetDBClusterGroupResourceId(std::forward<DBClusterGroupResourceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The earliest and latest times to which you can restore the DB cluster group
   * from these automated backups.</p>
   */
  inline const RestoreWindow& GetRestoreWindow() const { return m_restoreWindow; }
  inline bool RestoreWindowHasBeenSet() const { return m_restoreWindowHasBeenSet; }
  template <typename RestoreWindowT = RestoreWindow>
  void SetRestoreWindow(RestoreWindowT&& value) {
    m_restoreWindowHasBeenSet = true;
    m_restoreWindow = std::forward<RestoreWindowT>(value);
  }
  template <typename RestoreWindowT = RestoreWindow>
  DBClusterGroupAutomatedBackup& WithRestoreWindow(RestoreWindowT&& value) {
    SetRestoreWindow(std::forward<RestoreWindowT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services Region of the automated backups.</p>
   */
  inline const Aws::String& GetRegion() const { return m_region; }
  inline bool RegionHasBeenSet() const { return m_regionHasBeenSet; }
  template <typename RegionT = Aws::String>
  void SetRegion(RegionT&& value) {
    m_regionHasBeenSet = true;
    m_region = std::forward<RegionT>(value);
  }
  template <typename RegionT = Aws::String>
  DBClusterGroupAutomatedBackup& WithRegion(RegionT&& value) {
    SetRegion(std::forward<RegionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the automated backups.</p> <p>Valid Values:</p> <ul> <li> <p>
   * <code>creating</code> - Amazon RDS is creating the automated backups.</p> </li>
   * <li> <p> <code>active</code> - Amazon RDS is backing up the DB cluster
   * group.</p> </li> <li> <p> <code>retained</code> - The DB cluster group was
   * deleted and Amazon RDS kept its automated backups.</p> </li> <li> <p>
   * <code>deleting</code> - Amazon RDS is deleting the automated backups.</p> </li>
   * </ul> <p>The status is <code>retained</code> for the automated backups of a
   * deleted DB cluster group.</p>
   */
  inline DBClusterGroupAutomatedBackupStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(DBClusterGroupAutomatedBackupStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline DBClusterGroupAutomatedBackup& WithStatus(DBClusterGroupAutomatedBackupStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of days for which the automated backups are retained.</p>
   */
  inline int GetBackupRetentionPeriod() const { return m_backupRetentionPeriod; }
  inline bool BackupRetentionPeriodHasBeenSet() const { return m_backupRetentionPeriodHasBeenSet; }
  inline void SetBackupRetentionPeriod(int value) {
    m_backupRetentionPeriodHasBeenSet = true;
    m_backupRetentionPeriod = value;
  }
  inline DBClusterGroupAutomatedBackup& WithBackupRetentionPeriod(int value) {
    SetBackupRetentionPeriod(value);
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
  DBClusterGroupAutomatedBackup& WithPreferredBackupWindow(PreferredBackupWindowT&& value) {
    SetPreferredBackupWindow(std::forward<PreferredBackupWindowT>(value));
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
  DBClusterGroupAutomatedBackup& WithDBClusterGroupCreateTime(DBClusterGroupCreateTimeT&& value) {
    SetDBClusterGroupCreateTime(std::forward<DBClusterGroupCreateTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags assigned to the automated backups of the DB cluster group.</p>
   */
  inline const Aws::Vector<Tag>& GetTagList() const { return m_tagList; }
  inline bool TagListHasBeenSet() const { return m_tagListHasBeenSet; }
  template <typename TagListT = Aws::Vector<Tag>>
  void SetTagList(TagListT&& value) {
    m_tagListHasBeenSet = true;
    m_tagList = std::forward<TagListT>(value);
  }
  template <typename TagListT = Aws::Vector<Tag>>
  DBClusterGroupAutomatedBackup& WithTagList(TagListT&& value) {
    SetTagList(std::forward<TagListT>(value));
    return *this;
  }
  template <typename TagListT = Tag>
  DBClusterGroupAutomatedBackup& AddTagList(TagListT&& value) {
    m_tagListHasBeenSet = true;
    m_tagList.emplace_back(std::forward<TagListT>(value));
    return *this;
  }
  ///@}
 private:
  DBClusterGroupEngine m_engine{DBClusterGroupEngine::NOT_SET};

  Aws::String m_dBClusterGroupAutomatedBackupArn;

  Aws::String m_dBClusterGroupArn;

  Aws::String m_dBClusterGroupIdentifier;

  Aws::String m_dBClusterGroupResourceId;

  RestoreWindow m_restoreWindow;

  Aws::String m_region;

  DBClusterGroupAutomatedBackupStatus m_status{DBClusterGroupAutomatedBackupStatus::NOT_SET};

  int m_backupRetentionPeriod{0};

  Aws::String m_preferredBackupWindow;

  Aws::Utils::DateTime m_dBClusterGroupCreateTime{};

  Aws::Vector<Tag> m_tagList;
  bool m_engineHasBeenSet = false;
  bool m_dBClusterGroupAutomatedBackupArnHasBeenSet = false;
  bool m_dBClusterGroupArnHasBeenSet = false;
  bool m_dBClusterGroupIdentifierHasBeenSet = false;
  bool m_dBClusterGroupResourceIdHasBeenSet = false;
  bool m_restoreWindowHasBeenSet = false;
  bool m_regionHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_backupRetentionPeriodHasBeenSet = false;
  bool m_preferredBackupWindowHasBeenSet = false;
  bool m_dBClusterGroupCreateTimeHasBeenSet = false;
  bool m_tagListHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
