/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/rds/RDSRequest.h>
#include <aws/rds/RDS_EXPORTS.h>
#include <aws/rds/model/RoutingEndpointConfiguration.h>

#include <utility>

namespace Aws {
namespace RDS {
namespace Model {

/**
 */
class ModifyDBClusterGroupRequest : public RDSRequest {
 public:
  AWS_RDS_API ModifyDBClusterGroupRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ModifyDBClusterGroup"; }

  AWS_RDS_API Aws::String SerializePayload() const override;

 protected:
  AWS_RDS_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The identifier of the DB cluster group to modify.</p>
   */
  inline const Aws::String& GetDBClusterGroupIdentifier() const { return m_dBClusterGroupIdentifier; }
  inline bool DBClusterGroupIdentifierHasBeenSet() const { return m_dBClusterGroupIdentifierHasBeenSet; }
  template <typename DBClusterGroupIdentifierT = Aws::String>
  void SetDBClusterGroupIdentifier(DBClusterGroupIdentifierT&& value) {
    m_dBClusterGroupIdentifierHasBeenSet = true;
    m_dBClusterGroupIdentifier = std::forward<DBClusterGroupIdentifierT>(value);
  }
  template <typename DBClusterGroupIdentifierT = Aws::String>
  ModifyDBClusterGroupRequest& WithDBClusterGroupIdentifier(DBClusterGroupIdentifierT&& value) {
    SetDBClusterGroupIdentifier(std::forward<DBClusterGroupIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The weekly time range during which system maintenance can occur for the DB
   * cluster group, in Universal Coordinated Time (UTC).</p> <p>Format:
   * <code>ddd:hh24:mi-ddd:hh24:mi</code> </p> <p>Valid Days: Mon, Tue, Wed, Thu,
   * Fri, Sat, Sun.</p> <p>Constraints: Must be at least 30 minutes. Must not overlap
   * the preferred backup window.</p> <p>The maintenance window of the DB cluster
   * group can overlap the maintenance windows of its member DB clusters.</p>
   */
  inline const Aws::String& GetPreferredMaintenanceWindow() const { return m_preferredMaintenanceWindow; }
  inline bool PreferredMaintenanceWindowHasBeenSet() const { return m_preferredMaintenanceWindowHasBeenSet; }
  template <typename PreferredMaintenanceWindowT = Aws::String>
  void SetPreferredMaintenanceWindow(PreferredMaintenanceWindowT&& value) {
    m_preferredMaintenanceWindowHasBeenSet = true;
    m_preferredMaintenanceWindow = std::forward<PreferredMaintenanceWindowT>(value);
  }
  template <typename PreferredMaintenanceWindowT = Aws::String>
  ModifyDBClusterGroupRequest& WithPreferredMaintenanceWindow(PreferredMaintenanceWindowT&& value) {
    SetPreferredMaintenanceWindow(std::forward<PreferredMaintenanceWindowT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The daily time range during which automated backups are created for the DB
   * cluster group, in Universal Coordinated Time (UTC).</p> <p>Format:
   * <code>hh24:mi-hh24:mi</code> </p> <p>Constraints: Must be at least 30 minutes.
   * Must not overlap the preferred maintenance window of the DB cluster group or the
   * preferred maintenance window of any member DB cluster.</p>
   */
  inline const Aws::String& GetPreferredBackupWindow() const { return m_preferredBackupWindow; }
  inline bool PreferredBackupWindowHasBeenSet() const { return m_preferredBackupWindowHasBeenSet; }
  template <typename PreferredBackupWindowT = Aws::String>
  void SetPreferredBackupWindow(PreferredBackupWindowT&& value) {
    m_preferredBackupWindowHasBeenSet = true;
    m_preferredBackupWindow = std::forward<PreferredBackupWindowT>(value);
  }
  template <typename PreferredBackupWindowT = Aws::String>
  ModifyDBClusterGroupRequest& WithPreferredBackupWindow(PreferredBackupWindowT&& value) {
    SetPreferredBackupWindow(std::forward<PreferredBackupWindowT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of days for which automated backups of the DB cluster group are
   * retained.</p> <p>Constraints: Must be a value from 1 to 35. Can't be greater
   * than the backup retention period of any member DB cluster.</p>
   */
  inline int GetBackupRetentionPeriod() const { return m_backupRetentionPeriod; }
  inline bool BackupRetentionPeriodHasBeenSet() const { return m_backupRetentionPeriodHasBeenSet; }
  inline void SetBackupRetentionPeriod(int value) {
    m_backupRetentionPeriodHasBeenSet = true;
    m_backupRetentionPeriod = value;
  }
  inline ModifyDBClusterGroupRequest& WithBackupRetentionPeriod(int value) {
    SetBackupRetentionPeriod(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to copy all tags from the DB cluster group to snapshots of
   * the DB cluster group. The default is not to copy them.</p>
   */
  inline bool GetCopyTagsToSnapshot() const { return m_copyTagsToSnapshot; }
  inline bool CopyTagsToSnapshotHasBeenSet() const { return m_copyTagsToSnapshotHasBeenSet; }
  inline void SetCopyTagsToSnapshot(bool value) {
    m_copyTagsToSnapshotHasBeenSet = true;
    m_copyTagsToSnapshot = value;
  }
  inline ModifyDBClusterGroupRequest& WithCopyTagsToSnapshot(bool value) {
    SetCopyTagsToSnapshot(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether the DB cluster group has deletion protection enabled. You
   * can't delete the DB cluster group when deletion protection is enabled. By
   * default, deletion protection isn't enabled.</p>
   */
  inline bool GetDeletionProtection() const { return m_deletionProtection; }
  inline bool DeletionProtectionHasBeenSet() const { return m_deletionProtectionHasBeenSet; }
  inline void SetDeletionProtection(bool value) {
    m_deletionProtectionHasBeenSet = true;
    m_deletionProtection = value;
  }
  inline ModifyDBClusterGroupRequest& WithDeletionProtection(bool value) {
    SetDeletionProtection(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to enable or disable routing for the DB cluster group.</p>
   * <p>When you enable routing, you must specify <code>VpcSubnetIds</code> in
   * <code>RoutingEndpointConfiguration</code>.</p>
   */
  inline bool GetEnableRouting() const { return m_enableRouting; }
  inline bool EnableRoutingHasBeenSet() const { return m_enableRoutingHasBeenSet; }
  inline void SetEnableRouting(bool value) {
    m_enableRoutingHasBeenSet = true;
    m_enableRouting = value;
  }
  inline ModifyDBClusterGroupRequest& WithEnableRouting(bool value) {
    SetEnableRouting(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The settings of the routing endpoint. Specify this parameter with
   * <code>EnableRouting</code> set to <code>true</code>, including
   * <code>VpcSubnetIds</code>, or to change <code>Parameters</code> while routing is
   * enabled.</p>
   */
  inline const RoutingEndpointConfiguration& GetRoutingEndpointConfiguration() const { return m_routingEndpointConfiguration; }
  inline bool RoutingEndpointConfigurationHasBeenSet() const { return m_routingEndpointConfigurationHasBeenSet; }
  template <typename RoutingEndpointConfigurationT = RoutingEndpointConfiguration>
  void SetRoutingEndpointConfiguration(RoutingEndpointConfigurationT&& value) {
    m_routingEndpointConfigurationHasBeenSet = true;
    m_routingEndpointConfiguration = std::forward<RoutingEndpointConfigurationT>(value);
  }
  template <typename RoutingEndpointConfigurationT = RoutingEndpointConfiguration>
  ModifyDBClusterGroupRequest& WithRoutingEndpointConfiguration(RoutingEndpointConfigurationT&& value) {
    SetRoutingEndpointConfiguration(std::forward<RoutingEndpointConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The engine version to upgrade the member DB clusters of the DB cluster group
   * to. Until the upgrade is applied, the version is shown in the
   * <code>PendingModifiedValues</code> of the DB cluster group.</p>
   */
  inline const Aws::String& GetEngineVersion() const { return m_engineVersion; }
  inline bool EngineVersionHasBeenSet() const { return m_engineVersionHasBeenSet; }
  template <typename EngineVersionT = Aws::String>
  void SetEngineVersion(EngineVersionT&& value) {
    m_engineVersionHasBeenSet = true;
    m_engineVersion = std::forward<EngineVersionT>(value);
  }
  template <typename EngineVersionT = Aws::String>
  ModifyDBClusterGroupRequest& WithEngineVersion(EngineVersionT&& value) {
    SetEngineVersion(std::forward<EngineVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to apply the engine version upgrade as soon as possible,
   * regardless of the <code>PreferredMaintenanceWindow</code> setting for the DB
   * cluster group. If this parameter is disabled, the upgrade is applied during the
   * next maintenance window.</p> <p>Default: <code>false</code> </p>
   */
  inline bool GetApplyImmediately() const { return m_applyImmediately; }
  inline bool ApplyImmediatelyHasBeenSet() const { return m_applyImmediatelyHasBeenSet; }
  inline void SetApplyImmediately(bool value) {
    m_applyImmediatelyHasBeenSet = true;
    m_applyImmediately = value;
  }
  inline ModifyDBClusterGroupRequest& WithApplyImmediately(bool value) {
    SetApplyImmediately(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the admin user that the routing endpoint uses to connect to the
   * member DB clusters.</p> <p>If you specify <code>AdminUsername</code>, you must
   * also specify <code>AdminUserPassword</code>.</p> <p>Default: None. An admin user
   * is required when you enable routing.</p>
   */
  inline const Aws::String& GetAdminUsername() const { return m_adminUsername; }
  inline bool AdminUsernameHasBeenSet() const { return m_adminUsernameHasBeenSet; }
  template <typename AdminUsernameT = Aws::String>
  void SetAdminUsername(AdminUsernameT&& value) {
    m_adminUsernameHasBeenSet = true;
    m_adminUsername = std::forward<AdminUsernameT>(value);
  }
  template <typename AdminUsernameT = Aws::String>
  ModifyDBClusterGroupRequest& WithAdminUsername(AdminUsernameT&& value) {
    SetAdminUsername(std::forward<AdminUsernameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The password for the admin user that the routing endpoint uses to connect to
   * the member DB clusters.</p> <p>If you specify <code>AdminUserPassword</code>,
   * you must also specify <code>AdminUsername</code>.</p> <p>Default: None. An admin
   * user is required when you enable routing.</p>
   */
  inline const Aws::String& GetAdminUserPassword() const { return m_adminUserPassword; }
  inline bool AdminUserPasswordHasBeenSet() const { return m_adminUserPasswordHasBeenSet; }
  template <typename AdminUserPasswordT = Aws::String>
  void SetAdminUserPassword(AdminUserPasswordT&& value) {
    m_adminUserPasswordHasBeenSet = true;
    m_adminUserPassword = std::forward<AdminUserPasswordT>(value);
  }
  template <typename AdminUserPasswordT = Aws::String>
  ModifyDBClusterGroupRequest& WithAdminUserPassword(AdminUserPasswordT&& value) {
    SetAdminUserPassword(std::forward<AdminUserPasswordT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_dBClusterGroupIdentifier;

  Aws::String m_preferredMaintenanceWindow;

  Aws::String m_preferredBackupWindow;

  int m_backupRetentionPeriod{0};

  bool m_copyTagsToSnapshot{false};

  bool m_deletionProtection{false};

  bool m_enableRouting{false};

  RoutingEndpointConfiguration m_routingEndpointConfiguration;

  Aws::String m_engineVersion;

  bool m_applyImmediately{false};

  Aws::String m_adminUsername;

  Aws::String m_adminUserPassword;
  bool m_dBClusterGroupIdentifierHasBeenSet = false;
  bool m_preferredMaintenanceWindowHasBeenSet = false;
  bool m_preferredBackupWindowHasBeenSet = false;
  bool m_backupRetentionPeriodHasBeenSet = false;
  bool m_copyTagsToSnapshotHasBeenSet = false;
  bool m_deletionProtectionHasBeenSet = false;
  bool m_enableRoutingHasBeenSet = false;
  bool m_routingEndpointConfigurationHasBeenSet = false;
  bool m_engineVersionHasBeenSet = false;
  bool m_applyImmediatelyHasBeenSet = false;
  bool m_adminUsernameHasBeenSet = false;
  bool m_adminUserPasswordHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
