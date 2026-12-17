/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/dsql/DSQLRequest.h>
#include <aws/dsql/DSQL_EXPORTS.h>
#include <aws/dsql/model/ClusterSource.h>
#include <aws/dsql/model/MetricGroupRequest.h>
#include <aws/dsql/model/MultiRegionProperties.h>

#include <utility>

namespace Aws {
namespace DSQL {
namespace Model {

/**
 */
class CreateClusterRequest : public DSQLRequest {
 public:
  AWS_DSQL_API CreateClusterRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateCluster"; }

  AWS_DSQL_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>If enabled, you can't delete your cluster. You must first disable this
   * property before you can delete your cluster.</p>
   */
  inline bool GetDeletionProtectionEnabled() const { return m_deletionProtectionEnabled; }
  inline bool DeletionProtectionEnabledHasBeenSet() const { return m_deletionProtectionEnabledHasBeenSet; }
  inline void SetDeletionProtectionEnabled(bool value) {
    m_deletionProtectionEnabledHasBeenSet = true;
    m_deletionProtectionEnabled = value;
  }
  inline CreateClusterRequest& WithDeletionProtectionEnabled(bool value) {
    SetDeletionProtectionEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The KMS key that encrypts and protects the data on your cluster. You can
   * specify the ARN, ID, or alias of an existing key or have Amazon Web Services
   * create a default key for you.</p>
   */
  inline const Aws::String& GetKmsEncryptionKey() const { return m_kmsEncryptionKey; }
  inline bool KmsEncryptionKeyHasBeenSet() const { return m_kmsEncryptionKeyHasBeenSet; }
  template <typename KmsEncryptionKeyT = Aws::String>
  void SetKmsEncryptionKey(KmsEncryptionKeyT&& value) {
    m_kmsEncryptionKeyHasBeenSet = true;
    m_kmsEncryptionKey = std::forward<KmsEncryptionKeyT>(value);
  }
  template <typename KmsEncryptionKeyT = Aws::String>
  CreateClusterRequest& WithKmsEncryptionKey(KmsEncryptionKeyT&& value) {
    SetKmsEncryptionKey(std::forward<KmsEncryptionKeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A map of key and value pairs to use to tag your cluster.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  CreateClusterRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  CreateClusterRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure the
   * idempotency of the request. Idempotency ensures that an API request completes
   * only once. With an idempotent request, if the original request completes
   * successfully, the subsequent retries with the same client token return the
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
  CreateClusterRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies the multi-Region cluster configuration for the new cluster, such as
   * the <code>multiRegionEnabled</code> setting, a witness Region, or a set of
   * linked clusters. The members you provide depend on the cluster's topology.</p>
   */
  inline const MultiRegionProperties& GetMultiRegionProperties() const { return m_multiRegionProperties; }
  inline bool MultiRegionPropertiesHasBeenSet() const { return m_multiRegionPropertiesHasBeenSet; }
  template <typename MultiRegionPropertiesT = MultiRegionProperties>
  void SetMultiRegionProperties(MultiRegionPropertiesT&& value) {
    m_multiRegionPropertiesHasBeenSet = true;
    m_multiRegionProperties = std::forward<MultiRegionPropertiesT>(value);
  }
  template <typename MultiRegionPropertiesT = MultiRegionProperties>
  CreateClusterRequest& WithMultiRegionProperties(MultiRegionPropertiesT&& value) {
    SetMultiRegionProperties(std::forward<MultiRegionPropertiesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An optional resource-based policy document in JSON format that defines access
   * permissions for the cluster.</p>
   */
  inline const Aws::String& GetPolicy() const { return m_policy; }
  inline bool PolicyHasBeenSet() const { return m_policyHasBeenSet; }
  template <typename PolicyT = Aws::String>
  void SetPolicy(PolicyT&& value) {
    m_policyHasBeenSet = true;
    m_policy = std::forward<PolicyT>(value);
  }
  template <typename PolicyT = Aws::String>
  CreateClusterRequest& WithPolicy(PolicyT&& value) {
    SetPolicy(std::forward<PolicyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of days that you can recover the cluster to an earlier point in
   * time. To opt the cluster out of point-in-time recovery, specify 0.</p> <p>If you
   * don't specify <code>recoveryPeriodInDays</code> and you create a new cluster, it
   * defaults to 0. If you create a cluster from a source and don't specify it, the
   * new cluster copies the source cluster's recovery period.</p>
   */
  inline int GetRecoveryPeriodInDays() const { return m_recoveryPeriodInDays; }
  inline bool RecoveryPeriodInDaysHasBeenSet() const { return m_recoveryPeriodInDaysHasBeenSet; }
  inline void SetRecoveryPeriodInDays(int value) {
    m_recoveryPeriodInDaysHasBeenSet = true;
    m_recoveryPeriodInDays = value;
  }
  inline CreateClusterRequest& WithRecoveryPeriodInDays(int value) {
    SetRecoveryPeriodInDays(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The data to create the cluster from. To create a cluster from a source
   * cluster's data at a point in time, specify <code>pointInTime</code>. If you omit
   * this parameter, the cluster is created empty.</p> <p>Creating a cluster from a
   * source doesn't change the source cluster. The new cluster is
   * <code>CREATING</code> until its data is restored. While it is, <i>GetCluster</i>
   * returns its progress in <code>creationProgressPercent</code>.</p> <p>To create a
   * multi-Region cluster from a multi-Region source, call <i>CreateCluster</i> in
   * each Region with that Region's source cluster and the same point in time, then
   * peer the new clusters. If the Regions don't agree on the source, the clusters
   * fail when they peer, and <i>GetCluster</i> returns the reason in
   * <code>statusReason</code>.</p>
   */
  inline const ClusterSource& GetSource() const { return m_source; }
  inline bool SourceHasBeenSet() const { return m_sourceHasBeenSet; }
  template <typename SourceT = ClusterSource>
  void SetSource(SourceT&& value) {
    m_sourceHasBeenSet = true;
    m_source = std::forward<SourceT>(value);
  }
  template <typename SourceT = ClusterSource>
  CreateClusterRequest& WithSource(SourceT&& value) {
    SetSource(std::forward<SourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metric groups to enable for advanced monitoring on the cluster. Advanced
   * monitoring collects detailed database metrics and logs to help you analyze and
   * resolve performance issues. If you omit this parameter, no metric groups are
   * enabled.</p>
   */
  inline const Aws::Vector<MetricGroupRequest>& GetMetricGroups() const { return m_metricGroups; }
  inline bool MetricGroupsHasBeenSet() const { return m_metricGroupsHasBeenSet; }
  template <typename MetricGroupsT = Aws::Vector<MetricGroupRequest>>
  void SetMetricGroups(MetricGroupsT&& value) {
    m_metricGroupsHasBeenSet = true;
    m_metricGroups = std::forward<MetricGroupsT>(value);
  }
  template <typename MetricGroupsT = Aws::Vector<MetricGroupRequest>>
  CreateClusterRequest& WithMetricGroups(MetricGroupsT&& value) {
    SetMetricGroups(std::forward<MetricGroupsT>(value));
    return *this;
  }
  template <typename MetricGroupsT = MetricGroupRequest>
  CreateClusterRequest& AddMetricGroups(MetricGroupsT&& value) {
    m_metricGroupsHasBeenSet = true;
    m_metricGroups.emplace_back(std::forward<MetricGroupsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An optional field that controls whether to bypass the lockout prevention
   * check. When set to true, this parameter allows you to apply a policy that might
   * lock you out of the cluster. Use with caution.</p>
   */
  inline bool GetBypassPolicyLockoutSafetyCheck() const { return m_bypassPolicyLockoutSafetyCheck; }
  inline bool BypassPolicyLockoutSafetyCheckHasBeenSet() const { return m_bypassPolicyLockoutSafetyCheckHasBeenSet; }
  inline void SetBypassPolicyLockoutSafetyCheck(bool value) {
    m_bypassPolicyLockoutSafetyCheckHasBeenSet = true;
    m_bypassPolicyLockoutSafetyCheck = value;
  }
  inline CreateClusterRequest& WithBypassPolicyLockoutSafetyCheck(bool value) {
    SetBypassPolicyLockoutSafetyCheck(value);
    return *this;
  }
  ///@}
 private:
  bool m_deletionProtectionEnabled{false};

  Aws::String m_kmsEncryptionKey;

  Aws::Map<Aws::String, Aws::String> m_tags;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  MultiRegionProperties m_multiRegionProperties;

  Aws::String m_policy;

  int m_recoveryPeriodInDays{0};

  ClusterSource m_source;

  Aws::Vector<MetricGroupRequest> m_metricGroups;

  bool m_bypassPolicyLockoutSafetyCheck{false};
  bool m_deletionProtectionEnabledHasBeenSet = false;
  bool m_kmsEncryptionKeyHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
  bool m_multiRegionPropertiesHasBeenSet = false;
  bool m_policyHasBeenSet = false;
  bool m_recoveryPeriodInDaysHasBeenSet = false;
  bool m_sourceHasBeenSet = false;
  bool m_metricGroupsHasBeenSet = false;
  bool m_bypassPolicyLockoutSafetyCheckHasBeenSet = false;
};

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
