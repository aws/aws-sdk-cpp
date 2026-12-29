/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/dsql/DSQLRequest.h>
#include <aws/dsql/DSQL_EXPORTS.h>
#include <aws/dsql/model/MetricGroupRequest.h>
#include <aws/dsql/model/MultiRegionProperties.h>
#include <aws/dsql/model/VersionEntryRequest.h>

#include <utility>

namespace Aws {
namespace DSQL {
namespace Model {

/**
 */
class UpdateClusterRequest : public DSQLRequest {
 public:
  AWS_DSQL_API UpdateClusterRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateCluster"; }

  AWS_DSQL_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The ID of the cluster you want to update.</p>
   */
  inline const Aws::String& GetIdentifier() const { return m_identifier; }
  inline bool IdentifierHasBeenSet() const { return m_identifierHasBeenSet; }
  template <typename IdentifierT = Aws::String>
  void SetIdentifier(IdentifierT&& value) {
    m_identifierHasBeenSet = true;
    m_identifier = std::forward<IdentifierT>(value);
  }
  template <typename IdentifierT = Aws::String>
  UpdateClusterRequest& WithIdentifier(IdentifierT&& value) {
    SetIdentifier(std::forward<IdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to enable deletion protection in your cluster.</p>
   */
  inline bool GetDeletionProtectionEnabled() const { return m_deletionProtectionEnabled; }
  inline bool DeletionProtectionEnabledHasBeenSet() const { return m_deletionProtectionEnabledHasBeenSet; }
  inline void SetDeletionProtectionEnabled(bool value) {
    m_deletionProtectionEnabledHasBeenSet = true;
    m_deletionProtectionEnabled = value;
  }
  inline UpdateClusterRequest& WithDeletionProtectionEnabled(bool value) {
    SetDeletionProtectionEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The KMS key that encrypts and protects the data on your cluster. You can
   * specify the ARN, ID, or alias of an existing key or have Amazon Web Services
   * create a default key for you.</p> <p>To switch to the key owned by Amazon Web
   * Services, specify the reserved value <code>AWS_OWNED_KMS_KEY</code>.</p>
   */
  inline const Aws::String& GetKmsEncryptionKey() const { return m_kmsEncryptionKey; }
  inline bool KmsEncryptionKeyHasBeenSet() const { return m_kmsEncryptionKeyHasBeenSet; }
  template <typename KmsEncryptionKeyT = Aws::String>
  void SetKmsEncryptionKey(KmsEncryptionKeyT&& value) {
    m_kmsEncryptionKeyHasBeenSet = true;
    m_kmsEncryptionKey = std::forward<KmsEncryptionKeyT>(value);
  }
  template <typename KmsEncryptionKeyT = Aws::String>
  UpdateClusterRequest& WithKmsEncryptionKey(KmsEncryptionKeyT&& value) {
    SetKmsEncryptionKey(std::forward<KmsEncryptionKeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure the
   * idempotency of the request. Idempotency ensures that an API request completes
   * only once. With an idempotent request, if the original request completes
   * successfully. The subsequent retries with the same client token return the
   * result from the original successful request and they have no additional
   * effect.</p> <p>If you don't specify a client token, the Amazon Web Services SDK
   * automatically generates one.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  UpdateClusterRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The new multi-Region cluster configuration settings to be applied during an
   * update operation.</p>
   */
  inline const MultiRegionProperties& GetMultiRegionProperties() const { return m_multiRegionProperties; }
  inline bool MultiRegionPropertiesHasBeenSet() const { return m_multiRegionPropertiesHasBeenSet; }
  template <typename MultiRegionPropertiesT = MultiRegionProperties>
  void SetMultiRegionProperties(MultiRegionPropertiesT&& value) {
    m_multiRegionPropertiesHasBeenSet = true;
    m_multiRegionProperties = std::forward<MultiRegionPropertiesT>(value);
  }
  template <typename MultiRegionPropertiesT = MultiRegionProperties>
  UpdateClusterRequest& WithMultiRegionProperties(MultiRegionPropertiesT&& value) {
    SetMultiRegionProperties(std::forward<MultiRegionPropertiesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of days that you can recover the cluster to an earlier point in
   * time. To opt the cluster out of point-in-time recovery, specify 0. If you omit
   * this parameter, the recovery period doesn't change.</p> <p>You can't specify a
   * value greater than 0 for an ephemeral cluster.</p>
   */
  inline int GetRecoveryPeriodInDays() const { return m_recoveryPeriodInDays; }
  inline bool RecoveryPeriodInDaysHasBeenSet() const { return m_recoveryPeriodInDaysHasBeenSet; }
  inline void SetRecoveryPeriodInDays(int value) {
    m_recoveryPeriodInDaysHasBeenSet = true;
    m_recoveryPeriodInDays = value;
  }
  inline UpdateClusterRequest& WithRecoveryPeriodInDays(int value) {
    SetRecoveryPeriodInDays(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The complete set of metric groups to enable for advanced monitoring on the
   * cluster. This list replaces the current set, so any metric group that you don't
   * include is disabled. To disable all metric groups, specify an empty list
   * (<code>[]</code>). If you omit this parameter, the current setting doesn't
   * change.</p> <p>To view the metric groups enabled on a cluster, use
   * <i>GetCluster</i>.</p>
   */
  inline const Aws::Vector<MetricGroupRequest>& GetMetricGroups() const { return m_metricGroups; }
  inline bool MetricGroupsHasBeenSet() const { return m_metricGroupsHasBeenSet; }
  template <typename MetricGroupsT = Aws::Vector<MetricGroupRequest>>
  void SetMetricGroups(MetricGroupsT&& value) {
    m_metricGroupsHasBeenSet = true;
    m_metricGroups = std::forward<MetricGroupsT>(value);
  }
  template <typename MetricGroupsT = Aws::Vector<MetricGroupRequest>>
  UpdateClusterRequest& WithMetricGroups(MetricGroupsT&& value) {
    SetMetricGroups(std::forward<MetricGroupsT>(value));
    return *this;
  }
  template <typename MetricGroupsT = MetricGroupRequest>
  UpdateClusterRequest& AddMetricGroups(MetricGroupsT&& value) {
    m_metricGroupsHasBeenSet = true;
    m_metricGroups.emplace_back(std::forward<MetricGroupsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The complete list of major versions for the cluster, with the action for each
   * version. This list replaces the current list. If you omit this parameter, the
   * versions don't change.</p> <p>You can specify <code>versions</code> only for a
   * cluster that has the <code>version-upgrades</code> early-access feature. To
   * enable this feature, specify it in <code>earlyAccess</code> when you create the
   * cluster with <i>CreateCluster</i>. You can't add it later. For more information,
   * see <a
   * href="https://docs.aws.amazon.com/aurora-dsql/latest/userguide/ephemeral-clusters.html">Early-access
   * features and ephemeral clusters in Aurora DSQL</a> in the <i>Aurora DSQL User
   * Guide</i>.</p> <p>The list can contain at most two versions. Each version can
   * appear only once, and exactly one version must have the <code>DEFAULT</code>
   * action. Use this parameter to do the following:</p> <ul> <li> <p>To start an
   * upgrade, keep the current version as <code>DEFAULT</code> and add the new
   * version with the <code>ALLOW</code> action. You can't add a new version as
   * <code>DEFAULT</code>.</p> </li> <li> <p>To make the new version the default for
   * new connections, specify <code>DEFAULT</code> for the new version and
   * <code>ALLOW</code> for the previous version.</p> </li> <li> <p>To retire the
   * previous version, specify <code>DRAIN</code> for it. After the drain is
   * complete, specify <code>DECOMMISSION</code>. You can't undo
   * <code>DECOMMISSION</code>. After the decommission is complete, <i>GetCluster</i>
   * continues to return the most recently decommissioned version, with the
   * <code>DECOMMISSION</code> action and the <code>COMPLETE</code> status.</p> </li>
   * <li> <p>To cancel an upgrade, omit the new version from the list. You can't
   * specify <code>CANCEL</code>.</p> </li> </ul> <p> <i>UpdateCluster</i> returns
   * before the change is complete. To view the action and status of each version,
   * use <i>GetCluster</i>.</p> <p>For more information, see <a
   * href="https://docs.aws.amazon.com/aurora-dsql/latest/userguide/version-upgrade.html">Upgrading
   * cluster versions in Aurora DSQL</a> in the <i>Aurora DSQL User Guide</i>.</p>
   */
  inline const Aws::Vector<VersionEntryRequest>& GetVersions() const { return m_versions; }
  inline bool VersionsHasBeenSet() const { return m_versionsHasBeenSet; }
  template <typename VersionsT = Aws::Vector<VersionEntryRequest>>
  void SetVersions(VersionsT&& value) {
    m_versionsHasBeenSet = true;
    m_versions = std::forward<VersionsT>(value);
  }
  template <typename VersionsT = Aws::Vector<VersionEntryRequest>>
  UpdateClusterRequest& WithVersions(VersionsT&& value) {
    SetVersions(std::forward<VersionsT>(value));
    return *this;
  }
  template <typename VersionsT = VersionEntryRequest>
  UpdateClusterRequest& AddVersions(VersionsT&& value) {
    m_versionsHasBeenSet = true;
    m_versions.emplace_back(std::forward<VersionsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_identifier;

  bool m_deletionProtectionEnabled{false};

  Aws::String m_kmsEncryptionKey;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  MultiRegionProperties m_multiRegionProperties;

  int m_recoveryPeriodInDays{0};

  Aws::Vector<MetricGroupRequest> m_metricGroups;

  Aws::Vector<VersionEntryRequest> m_versions;
  bool m_identifierHasBeenSet = false;
  bool m_deletionProtectionEnabledHasBeenSet = false;
  bool m_kmsEncryptionKeyHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
  bool m_multiRegionPropertiesHasBeenSet = false;
  bool m_recoveryPeriodInDaysHasBeenSet = false;
  bool m_metricGroupsHasBeenSet = false;
  bool m_versionsHasBeenSet = false;
};

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
