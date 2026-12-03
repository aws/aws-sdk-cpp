/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/rds/RDSRequest.h>
#include <aws/rds/RDS_EXPORTS.h>
#include <aws/rds/model/MemberClusterOverride.h>
#include <aws/rds/model/MemberClusterProvisioningConfiguration.h>
#include <aws/rds/model/RoutingEndpointConfiguration.h>
#include <aws/rds/model/Tag.h>
#include <aws/rds/model/TagSpecification.h>

#include <utility>

namespace Aws {
namespace RDS {
namespace Model {

/**
 */
class RestoreDBClusterGroupToPointInTimeRequest : public RDSRequest {
 public:
  AWS_RDS_API RestoreDBClusterGroupToPointInTimeRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "RestoreDBClusterGroupToPointInTime"; }

  AWS_RDS_API Aws::String SerializePayload() const override;

 protected:
  AWS_RDS_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The identifier for the new DB cluster group. This parameter is stored as a
   * lowercase string.</p> <p>Constraints:</p> <ul> <li> <p>Must contain from 1 to 63
   * letters, numbers, or hyphens.</p> </li> <li> <p>First character must be a
   * letter.</p> </li> <li> <p>Can't end with a hyphen or contain two consecutive
   * hyphens.</p> </li> <li> <p>Must be unique for all DB cluster groups owned by
   * your Amazon Web Services account in the current Amazon Web Services Region.</p>
   * </li> </ul>
   */
  inline const Aws::String& GetDBClusterGroupIdentifier() const { return m_dBClusterGroupIdentifier; }
  inline bool DBClusterGroupIdentifierHasBeenSet() const { return m_dBClusterGroupIdentifierHasBeenSet; }
  template <typename DBClusterGroupIdentifierT = Aws::String>
  void SetDBClusterGroupIdentifier(DBClusterGroupIdentifierT&& value) {
    m_dBClusterGroupIdentifierHasBeenSet = true;
    m_dBClusterGroupIdentifier = std::forward<DBClusterGroupIdentifierT>(value);
  }
  template <typename DBClusterGroupIdentifierT = Aws::String>
  RestoreDBClusterGroupToPointInTimeRequest& WithDBClusterGroupIdentifier(DBClusterGroupIdentifierT&& value) {
    SetDBClusterGroupIdentifier(std::forward<DBClusterGroupIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The settings to use for every DB cluster that Amazon RDS creates in the
   * restored DB cluster group. To use different settings for specific DB clusters,
   * use <code>MemberClusterOverrides</code>.</p>
   */
  inline const MemberClusterProvisioningConfiguration& GetMemberClusterProvisioningConfiguration() const {
    return m_memberClusterProvisioningConfiguration;
  }
  inline bool MemberClusterProvisioningConfigurationHasBeenSet() const { return m_memberClusterProvisioningConfigurationHasBeenSet; }
  template <typename MemberClusterProvisioningConfigurationT = MemberClusterProvisioningConfiguration>
  void SetMemberClusterProvisioningConfiguration(MemberClusterProvisioningConfigurationT&& value) {
    m_memberClusterProvisioningConfigurationHasBeenSet = true;
    m_memberClusterProvisioningConfiguration = std::forward<MemberClusterProvisioningConfigurationT>(value);
  }
  template <typename MemberClusterProvisioningConfigurationT = MemberClusterProvisioningConfiguration>
  RestoreDBClusterGroupToPointInTimeRequest& WithMemberClusterProvisioningConfiguration(MemberClusterProvisioningConfigurationT&& value) {
    SetMemberClusterProvisioningConfiguration(std::forward<MemberClusterProvisioningConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of per-DB cluster settings that override
   * <code>MemberClusterProvisioningConfiguration</code> for specific source DB
   * clusters.</p>
   */
  inline const Aws::Vector<MemberClusterOverride>& GetMemberClusterOverrides() const { return m_memberClusterOverrides; }
  inline bool MemberClusterOverridesHasBeenSet() const { return m_memberClusterOverridesHasBeenSet; }
  template <typename MemberClusterOverridesT = Aws::Vector<MemberClusterOverride>>
  void SetMemberClusterOverrides(MemberClusterOverridesT&& value) {
    m_memberClusterOverridesHasBeenSet = true;
    m_memberClusterOverrides = std::forward<MemberClusterOverridesT>(value);
  }
  template <typename MemberClusterOverridesT = Aws::Vector<MemberClusterOverride>>
  RestoreDBClusterGroupToPointInTimeRequest& WithMemberClusterOverrides(MemberClusterOverridesT&& value) {
    SetMemberClusterOverrides(std::forward<MemberClusterOverridesT>(value));
    return *this;
  }
  template <typename MemberClusterOverridesT = MemberClusterOverride>
  RestoreDBClusterGroupToPointInTimeRequest& AddMemberClusterOverrides(MemberClusterOverridesT&& value) {
    m_memberClusterOverridesHasBeenSet = true;
    m_memberClusterOverrides.emplace_back(std::forward<MemberClusterOverridesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The weekly time range during which system maintenance can occur for the DB
   * cluster group, in Universal Coordinated Time (UTC).</p> <p>Format:
   * <code>ddd:hh24:mi-ddd:hh24:mi</code> </p> <p>Valid Days: Mon, Tue, Wed, Thu,
   * Fri, Sat, Sun.</p> <p>Default: The preferred maintenance window of the source DB
   * cluster group.</p> <p>Constraints: Must be at least 30 minutes. Must not overlap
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
  RestoreDBClusterGroupToPointInTimeRequest& WithPreferredMaintenanceWindow(PreferredMaintenanceWindowT&& value) {
    SetPreferredMaintenanceWindow(std::forward<PreferredMaintenanceWindowT>(value));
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
  inline RestoreDBClusterGroupToPointInTimeRequest& WithCopyTagsToSnapshot(bool value) {
    SetCopyTagsToSnapshot(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The daily time range during which automated backups are created for the DB
   * cluster group, in Universal Coordinated Time (UTC).</p> <p>Format:
   * <code>hh24:mi-hh24:mi</code> </p> <p>Default: The preferred backup window of the
   * source DB cluster group.</p> <p>Constraints: Must be at least 30 minutes. Must
   * not overlap the preferred maintenance window of the DB cluster group.</p>
   */
  inline const Aws::String& GetPreferredBackupWindow() const { return m_preferredBackupWindow; }
  inline bool PreferredBackupWindowHasBeenSet() const { return m_preferredBackupWindowHasBeenSet; }
  template <typename PreferredBackupWindowT = Aws::String>
  void SetPreferredBackupWindow(PreferredBackupWindowT&& value) {
    m_preferredBackupWindowHasBeenSet = true;
    m_preferredBackupWindow = std::forward<PreferredBackupWindowT>(value);
  }
  template <typename PreferredBackupWindowT = Aws::String>
  RestoreDBClusterGroupToPointInTimeRequest& WithPreferredBackupWindow(PreferredBackupWindowT&& value) {
    SetPreferredBackupWindow(std::forward<PreferredBackupWindowT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of days for which automated backups of the restored DB cluster
   * group are retained.</p> <p>Default: The backup retention period of the source DB
   * cluster group.</p> <p>Constraints: Must be a value from 1 to 35. Can't be
   * greater than the backup retention period of any member DB cluster.</p>
   */
  inline int GetBackupRetentionPeriod() const { return m_backupRetentionPeriod; }
  inline bool BackupRetentionPeriodHasBeenSet() const { return m_backupRetentionPeriodHasBeenSet; }
  inline void SetBackupRetentionPeriod(int value) {
    m_backupRetentionPeriodHasBeenSet = true;
    m_backupRetentionPeriod = value;
  }
  inline RestoreDBClusterGroupToPointInTimeRequest& WithBackupRetentionPeriod(int value) {
    SetBackupRetentionPeriod(value);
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
  inline RestoreDBClusterGroupToPointInTimeRequest& WithDeletionProtection(bool value) {
    SetDeletionProtection(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to enable routing for the DB cluster group. When routing is
   * enabled, Amazon RDS creates a routing endpoint that applications connect to
   * instead of connecting to each member DB cluster.</p> <p>When you enable routing,
   * you must specify <code>VpcSubnetIds</code> in
   * <code>RoutingEndpointConfiguration</code>, and you must specify
   * <code>AdminUsername</code> and <code>AdminUserPassword</code>.</p> <p>Default:
   * <code>false</code>, even when routing is enabled on the source DB cluster
   * group.</p>
   */
  inline bool GetEnableRouting() const { return m_enableRouting; }
  inline bool EnableRoutingHasBeenSet() const { return m_enableRoutingHasBeenSet; }
  inline void SetEnableRouting(bool value) {
    m_enableRoutingHasBeenSet = true;
    m_enableRouting = value;
  }
  inline RestoreDBClusterGroupToPointInTimeRequest& WithEnableRouting(bool value) {
    SetEnableRouting(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The settings of the routing endpoint. Specify this parameter only when
   * <code>EnableRouting</code> is <code>true</code>, and include
   * <code>VpcSubnetIds</code>.</p>
   */
  inline const RoutingEndpointConfiguration& GetRoutingEndpointConfiguration() const { return m_routingEndpointConfiguration; }
  inline bool RoutingEndpointConfigurationHasBeenSet() const { return m_routingEndpointConfigurationHasBeenSet; }
  template <typename RoutingEndpointConfigurationT = RoutingEndpointConfiguration>
  void SetRoutingEndpointConfiguration(RoutingEndpointConfigurationT&& value) {
    m_routingEndpointConfigurationHasBeenSet = true;
    m_routingEndpointConfiguration = std::forward<RoutingEndpointConfigurationT>(value);
  }
  template <typename RoutingEndpointConfigurationT = RoutingEndpointConfiguration>
  RestoreDBClusterGroupToPointInTimeRequest& WithRoutingEndpointConfiguration(RoutingEndpointConfigurationT&& value) {
    SetRoutingEndpointConfiguration(std::forward<RoutingEndpointConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Tags to assign to the restored DB cluster group.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  RestoreDBClusterGroupToPointInTimeRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  RestoreDBClusterGroupToPointInTimeRequest& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Tags to assign to resources associated with the DB cluster group.</p>
   */
  inline const Aws::Vector<TagSpecification>& GetTagSpecifications() const { return m_tagSpecifications; }
  inline bool TagSpecificationsHasBeenSet() const { return m_tagSpecificationsHasBeenSet; }
  template <typename TagSpecificationsT = Aws::Vector<TagSpecification>>
  void SetTagSpecifications(TagSpecificationsT&& value) {
    m_tagSpecificationsHasBeenSet = true;
    m_tagSpecifications = std::forward<TagSpecificationsT>(value);
  }
  template <typename TagSpecificationsT = Aws::Vector<TagSpecification>>
  RestoreDBClusterGroupToPointInTimeRequest& WithTagSpecifications(TagSpecificationsT&& value) {
    SetTagSpecifications(std::forward<TagSpecificationsT>(value));
    return *this;
  }
  template <typename TagSpecificationsT = TagSpecification>
  RestoreDBClusterGroupToPointInTimeRequest& AddTagSpecifications(TagSpecificationsT&& value) {
    m_tagSpecificationsHasBeenSet = true;
    m_tagSpecifications.emplace_back(std::forward<TagSpecificationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the admin user that the routing endpoint uses to connect to the
   * member DB clusters.</p> <p>You can specify this parameter only when the source
   * has no admin user. Otherwise, the restored DB cluster group uses the admin user
   * of the source.</p>
   */
  inline const Aws::String& GetAdminUsername() const { return m_adminUsername; }
  inline bool AdminUsernameHasBeenSet() const { return m_adminUsernameHasBeenSet; }
  template <typename AdminUsernameT = Aws::String>
  void SetAdminUsername(AdminUsernameT&& value) {
    m_adminUsernameHasBeenSet = true;
    m_adminUsername = std::forward<AdminUsernameT>(value);
  }
  template <typename AdminUsernameT = Aws::String>
  RestoreDBClusterGroupToPointInTimeRequest& WithAdminUsername(AdminUsernameT&& value) {
    SetAdminUsername(std::forward<AdminUsernameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The password for the admin user. If you specify this parameter without
   * <code>AdminUsername</code>, it changes the password of the admin user that the
   * restored DB cluster group inherits from the source.</p>
   */
  inline const Aws::String& GetAdminUserPassword() const { return m_adminUserPassword; }
  inline bool AdminUserPasswordHasBeenSet() const { return m_adminUserPasswordHasBeenSet; }
  template <typename AdminUserPasswordT = Aws::String>
  void SetAdminUserPassword(AdminUserPasswordT&& value) {
    m_adminUserPasswordHasBeenSet = true;
    m_adminUserPassword = std::forward<AdminUserPasswordT>(value);
  }
  template <typename AdminUserPasswordT = Aws::String>
  RestoreDBClusterGroupToPointInTimeRequest& WithAdminUserPassword(AdminUserPasswordT&& value) {
    SetAdminUserPassword(std::forward<AdminUserPasswordT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the source DB cluster group. Specify either
   * <code>SourceDBClusterGroupIdentifier</code> or
   * <code>SourceDBClusterGroupResourceId</code>.</p>
   */
  inline const Aws::String& GetSourceDBClusterGroupIdentifier() const { return m_sourceDBClusterGroupIdentifier; }
  inline bool SourceDBClusterGroupIdentifierHasBeenSet() const { return m_sourceDBClusterGroupIdentifierHasBeenSet; }
  template <typename SourceDBClusterGroupIdentifierT = Aws::String>
  void SetSourceDBClusterGroupIdentifier(SourceDBClusterGroupIdentifierT&& value) {
    m_sourceDBClusterGroupIdentifierHasBeenSet = true;
    m_sourceDBClusterGroupIdentifier = std::forward<SourceDBClusterGroupIdentifierT>(value);
  }
  template <typename SourceDBClusterGroupIdentifierT = Aws::String>
  RestoreDBClusterGroupToPointInTimeRequest& WithSourceDBClusterGroupIdentifier(SourceDBClusterGroupIdentifierT&& value) {
    SetSourceDBClusterGroupIdentifier(std::forward<SourceDBClusterGroupIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resource ID of the source DB cluster group. Use the resource ID to
   * restore from the retained automated backups of a deleted DB cluster group.
   * Specify either <code>SourceDBClusterGroupIdentifier</code> or
   * <code>SourceDBClusterGroupResourceId</code>.</p>
   */
  inline const Aws::String& GetSourceDBClusterGroupResourceId() const { return m_sourceDBClusterGroupResourceId; }
  inline bool SourceDBClusterGroupResourceIdHasBeenSet() const { return m_sourceDBClusterGroupResourceIdHasBeenSet; }
  template <typename SourceDBClusterGroupResourceIdT = Aws::String>
  void SetSourceDBClusterGroupResourceId(SourceDBClusterGroupResourceIdT&& value) {
    m_sourceDBClusterGroupResourceIdHasBeenSet = true;
    m_sourceDBClusterGroupResourceId = std::forward<SourceDBClusterGroupResourceIdT>(value);
  }
  template <typename SourceDBClusterGroupResourceIdT = Aws::String>
  RestoreDBClusterGroupToPointInTimeRequest& WithSourceDBClusterGroupResourceId(SourceDBClusterGroupResourceIdT&& value) {
    SetSourceDBClusterGroupResourceId(std::forward<SourceDBClusterGroupResourceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time to restore the DB cluster group to, in Universal
   * Coordinated Time (UTC).</p> <p>Constraints: Must be within the restore window of
   * the source DB cluster group. Can't be specified if
   * <code>UseLatestRestorableTime</code> is enabled.</p>
   */
  inline const Aws::Utils::DateTime& GetRestoreToTime() const { return m_restoreToTime; }
  inline bool RestoreToTimeHasBeenSet() const { return m_restoreToTimeHasBeenSet; }
  template <typename RestoreToTimeT = Aws::Utils::DateTime>
  void SetRestoreToTime(RestoreToTimeT&& value) {
    m_restoreToTimeHasBeenSet = true;
    m_restoreToTime = std::forward<RestoreToTimeT>(value);
  }
  template <typename RestoreToTimeT = Aws::Utils::DateTime>
  RestoreDBClusterGroupToPointInTimeRequest& WithRestoreToTime(RestoreToTimeT&& value) {
    SetRestoreToTime(std::forward<RestoreToTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to restore the DB cluster group to the latest restorable
   * backup time. Can't be specified if <code>RestoreToTime</code> is specified.</p>
   */
  inline bool GetUseLatestRestorableTime() const { return m_useLatestRestorableTime; }
  inline bool UseLatestRestorableTimeHasBeenSet() const { return m_useLatestRestorableTimeHasBeenSet; }
  inline void SetUseLatestRestorableTime(bool value) {
    m_useLatestRestorableTimeHasBeenSet = true;
    m_useLatestRestorableTime = value;
  }
  inline RestoreDBClusterGroupToPointInTimeRequest& WithUseLatestRestorableTime(bool value) {
    SetUseLatestRestorableTime(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_dBClusterGroupIdentifier;

  MemberClusterProvisioningConfiguration m_memberClusterProvisioningConfiguration;

  Aws::Vector<MemberClusterOverride> m_memberClusterOverrides;

  Aws::String m_preferredMaintenanceWindow;

  bool m_copyTagsToSnapshot{false};

  Aws::String m_preferredBackupWindow;

  int m_backupRetentionPeriod{0};

  bool m_deletionProtection{false};

  bool m_enableRouting{false};

  RoutingEndpointConfiguration m_routingEndpointConfiguration;

  Aws::Vector<Tag> m_tags;

  Aws::Vector<TagSpecification> m_tagSpecifications;

  Aws::String m_adminUsername;

  Aws::String m_adminUserPassword;

  Aws::String m_sourceDBClusterGroupIdentifier;

  Aws::String m_sourceDBClusterGroupResourceId;

  Aws::Utils::DateTime m_restoreToTime{};

  bool m_useLatestRestorableTime{false};
  bool m_dBClusterGroupIdentifierHasBeenSet = false;
  bool m_memberClusterProvisioningConfigurationHasBeenSet = false;
  bool m_memberClusterOverridesHasBeenSet = false;
  bool m_preferredMaintenanceWindowHasBeenSet = false;
  bool m_copyTagsToSnapshotHasBeenSet = false;
  bool m_preferredBackupWindowHasBeenSet = false;
  bool m_backupRetentionPeriodHasBeenSet = false;
  bool m_deletionProtectionHasBeenSet = false;
  bool m_enableRoutingHasBeenSet = false;
  bool m_routingEndpointConfigurationHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_tagSpecificationsHasBeenSet = false;
  bool m_adminUsernameHasBeenSet = false;
  bool m_adminUserPasswordHasBeenSet = false;
  bool m_sourceDBClusterGroupIdentifierHasBeenSet = false;
  bool m_sourceDBClusterGroupResourceIdHasBeenSet = false;
  bool m_restoreToTimeHasBeenSet = false;
  bool m_useLatestRestorableTimeHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
