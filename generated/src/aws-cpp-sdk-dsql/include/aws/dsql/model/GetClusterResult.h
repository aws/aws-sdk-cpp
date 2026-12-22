/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/dsql/DSQL_EXPORTS.h>
#include <aws/dsql/model/ClusterSourceDetails.h>
#include <aws/dsql/model/ClusterStatus.h>
#include <aws/dsql/model/ClusterStatusReason.h>
#include <aws/dsql/model/EncryptionDetails.h>
#include <aws/dsql/model/EphemeralDetails.h>
#include <aws/dsql/model/MetricGroupResponse.h>
#include <aws/dsql/model/MultiRegionProperties.h>
#include <aws/dsql/model/RecoveryDetails.h>
#include <aws/dsql/model/VersionEntryResponse.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace DSQL {
namespace Model {
/**
 * <p>The output of a cluster.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/dsql-2018-05-10/GetClusterOutput">AWS
 * API Reference</a></p>
 */
class GetClusterResult {
 public:
  AWS_DSQL_API GetClusterResult() = default;
  AWS_DSQL_API GetClusterResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_DSQL_API GetClusterResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The ID of the retrieved cluster.</p>
   */
  inline const Aws::String& GetIdentifier() const { return m_identifier; }
  template <typename IdentifierT = Aws::String>
  void SetIdentifier(IdentifierT&& value) {
    m_identifierHasBeenSet = true;
    m_identifier = std::forward<IdentifierT>(value);
  }
  template <typename IdentifierT = Aws::String>
  GetClusterResult& WithIdentifier(IdentifierT&& value) {
    SetIdentifier(std::forward<IdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the retrieved cluster.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  GetClusterResult& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the retrieved cluster.</p>
   */
  inline ClusterStatus GetStatus() const { return m_status; }
  inline void SetStatus(ClusterStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline GetClusterResult& WithStatus(ClusterStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time of when the cluster was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreationTime() const { return m_creationTime; }
  template <typename CreationTimeT = Aws::Utils::DateTime>
  void SetCreationTime(CreationTimeT&& value) {
    m_creationTimeHasBeenSet = true;
    m_creationTime = std::forward<CreationTimeT>(value);
  }
  template <typename CreationTimeT = Aws::Utils::DateTime>
  GetClusterResult& WithCreationTime(CreationTimeT&& value) {
    SetCreationTime(std::forward<CreationTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether deletion protection is enabled in this cluster.</p>
   */
  inline bool GetDeletionProtectionEnabled() const { return m_deletionProtectionEnabled; }
  inline void SetDeletionProtectionEnabled(bool value) {
    m_deletionProtectionEnabledHasBeenSet = true;
    m_deletionProtectionEnabled = value;
  }
  inline GetClusterResult& WithDeletionProtectionEnabled(bool value) {
    SetDeletionProtectionEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The last point in time that Aurora DSQL keeps data for the cluster. It's
   * close to the time when you deleted the cluster. Present only when the status is
   * <code>DELETING</code> or <code>DELETED</code>.</p>
   */
  inline const Aws::Utils::DateTime& GetDeletionTime() const { return m_deletionTime; }
  template <typename DeletionTimeT = Aws::Utils::DateTime>
  void SetDeletionTime(DeletionTimeT&& value) {
    m_deletionTimeHasBeenSet = true;
    m_deletionTime = std::forward<DeletionTimeT>(value);
  }
  template <typename DeletionTimeT = Aws::Utils::DateTime>
  GetClusterResult& WithDeletionTime(DeletionTimeT&& value) {
    SetDeletionTime(std::forward<DeletionTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current multi-Region cluster configuration, which includes the peer
   * clusters and, for a cluster that has a witness Region, the witness Region.</p>
   */
  inline const MultiRegionProperties& GetMultiRegionProperties() const { return m_multiRegionProperties; }
  template <typename MultiRegionPropertiesT = MultiRegionProperties>
  void SetMultiRegionProperties(MultiRegionPropertiesT&& value) {
    m_multiRegionPropertiesHasBeenSet = true;
    m_multiRegionProperties = std::forward<MultiRegionPropertiesT>(value);
  }
  template <typename MultiRegionPropertiesT = MultiRegionProperties>
  GetClusterResult& WithMultiRegionProperties(MultiRegionPropertiesT&& value) {
    SetMultiRegionProperties(std::forward<MultiRegionPropertiesT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  GetClusterResult& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  GetClusterResult& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current encryption configuration details for the cluster.</p>
   */
  inline const EncryptionDetails& GetEncryptionDetails() const { return m_encryptionDetails; }
  template <typename EncryptionDetailsT = EncryptionDetails>
  void SetEncryptionDetails(EncryptionDetailsT&& value) {
    m_encryptionDetailsHasBeenSet = true;
    m_encryptionDetails = std::forward<EncryptionDetailsT>(value);
  }
  template <typename EncryptionDetailsT = EncryptionDetails>
  GetClusterResult& WithEncryptionDetails(EncryptionDetailsT&& value) {
    SetEncryptionDetails(std::forward<EncryptionDetailsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The connection endpoint for the cluster.</p>
   */
  inline const Aws::String& GetEndpoint() const { return m_endpoint; }
  template <typename EndpointT = Aws::String>
  void SetEndpoint(EndpointT&& value) {
    m_endpointHasBeenSet = true;
    m_endpoint = std::forward<EndpointT>(value);
  }
  template <typename EndpointT = Aws::String>
  GetClusterResult& WithEndpoint(EndpointT&& value) {
    SetEndpoint(std::forward<EndpointT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The point-in-time recovery settings and recovery window of the cluster.</p>
   */
  inline const RecoveryDetails& GetRecoveryDetails() const { return m_recoveryDetails; }
  template <typename RecoveryDetailsT = RecoveryDetails>
  void SetRecoveryDetails(RecoveryDetailsT&& value) {
    m_recoveryDetailsHasBeenSet = true;
    m_recoveryDetails = std::forward<RecoveryDetailsT>(value);
  }
  template <typename RecoveryDetailsT = RecoveryDetails>
  GetClusterResult& WithRecoveryDetails(RecoveryDetailsT&& value) {
    SetRecoveryDetails(std::forward<RecoveryDetailsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source cluster that you created the cluster from. Absent if you created
   * an empty cluster.</p>
   */
  inline const ClusterSourceDetails& GetSource() const { return m_source; }
  template <typename SourceT = ClusterSourceDetails>
  void SetSource(SourceT&& value) {
    m_sourceHasBeenSet = true;
    m_source = std::forward<SourceT>(value);
  }
  template <typename SourceT = ClusterSourceDetails>
  GetClusterResult& WithSource(SourceT&& value) {
    SetSource(std::forward<SourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The percentage of the cluster's data restored so far when you create the
   * cluster from a source. Present only while a cluster that you create from a
   * source is <code>CREATING</code>.</p>
   */
  inline int GetCreationProgressPercent() const { return m_creationProgressPercent; }
  inline void SetCreationProgressPercent(int value) {
    m_creationProgressPercentHasBeenSet = true;
    m_creationProgressPercent = value;
  }
  inline GetClusterResult& WithCreationProgressPercent(int value) {
    SetCreationProgressPercent(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason that the cluster is in its current status. Present only when the
   * status is <code>FAILED</code>.</p>
   */
  inline const ClusterStatusReason& GetStatusReason() const { return m_statusReason; }
  template <typename StatusReasonT = ClusterStatusReason>
  void SetStatusReason(StatusReasonT&& value) {
    m_statusReasonHasBeenSet = true;
    m_statusReason = std::forward<StatusReasonT>(value);
  }
  template <typename StatusReasonT = ClusterStatusReason>
  GetClusterResult& WithStatusReason(StatusReasonT&& value) {
    SetStatusReason(std::forward<StatusReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metric groups that you enabled for advanced monitoring on the cluster. If
   * you haven't enabled any metric groups, the list is empty.</p>
   */
  inline const Aws::Vector<MetricGroupResponse>& GetMetricGroups() const { return m_metricGroups; }
  template <typename MetricGroupsT = Aws::Vector<MetricGroupResponse>>
  void SetMetricGroups(MetricGroupsT&& value) {
    m_metricGroupsHasBeenSet = true;
    m_metricGroups = std::forward<MetricGroupsT>(value);
  }
  template <typename MetricGroupsT = Aws::Vector<MetricGroupResponse>>
  GetClusterResult& WithMetricGroups(MetricGroupsT&& value) {
    SetMetricGroups(std::forward<MetricGroupsT>(value));
    return *this;
  }
  template <typename MetricGroupsT = MetricGroupResponse>
  GetClusterResult& AddMetricGroups(MetricGroupsT&& value) {
    m_metricGroupsHasBeenSet = true;
    m_metricGroups.emplace_back(std::forward<MetricGroupsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The major versions of the cluster. Each entry shows the version, the most
   * recent action for it, and the status of that action.</p>
   */
  inline const Aws::Vector<VersionEntryResponse>& GetVersions() const { return m_versions; }
  template <typename VersionsT = Aws::Vector<VersionEntryResponse>>
  void SetVersions(VersionsT&& value) {
    m_versionsHasBeenSet = true;
    m_versions = std::forward<VersionsT>(value);
  }
  template <typename VersionsT = Aws::Vector<VersionEntryResponse>>
  GetClusterResult& WithVersions(VersionsT&& value) {
    SetVersions(std::forward<VersionsT>(value));
    return *this;
  }
  template <typename VersionsT = VersionEntryResponse>
  GetClusterResult& AddVersions(VersionsT&& value) {
    m_versionsHasBeenSet = true;
    m_versions.emplace_back(std::forward<VersionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When Aurora DSQL deletes the cluster automatically. Present only on ephemeral
   * clusters.</p>
   */
  inline const EphemeralDetails& GetEphemeral() const { return m_ephemeral; }
  template <typename EphemeralT = EphemeralDetails>
  void SetEphemeral(EphemeralT&& value) {
    m_ephemeralHasBeenSet = true;
    m_ephemeral = std::forward<EphemeralT>(value);
  }
  template <typename EphemeralT = EphemeralDetails>
  GetClusterResult& WithEphemeral(EphemeralT&& value) {
    SetEphemeral(std::forward<EphemeralT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The early-access features that are in effect on the cluster.</p>
   */
  inline const Aws::Vector<Aws::String>& GetEarlyAccess() const { return m_earlyAccess; }
  template <typename EarlyAccessT = Aws::Vector<Aws::String>>
  void SetEarlyAccess(EarlyAccessT&& value) {
    m_earlyAccessHasBeenSet = true;
    m_earlyAccess = std::forward<EarlyAccessT>(value);
  }
  template <typename EarlyAccessT = Aws::Vector<Aws::String>>
  GetClusterResult& WithEarlyAccess(EarlyAccessT&& value) {
    SetEarlyAccess(std::forward<EarlyAccessT>(value));
    return *this;
  }
  template <typename EarlyAccessT = Aws::String>
  GetClusterResult& AddEarlyAccess(EarlyAccessT&& value) {
    m_earlyAccessHasBeenSet = true;
    m_earlyAccess.emplace_back(std::forward<EarlyAccessT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  GetClusterResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_identifier;

  Aws::String m_arn;

  ClusterStatus m_status{ClusterStatus::NOT_SET};

  Aws::Utils::DateTime m_creationTime{};

  bool m_deletionProtectionEnabled{false};

  Aws::Utils::DateTime m_deletionTime{};

  MultiRegionProperties m_multiRegionProperties;

  Aws::Map<Aws::String, Aws::String> m_tags;

  EncryptionDetails m_encryptionDetails;

  Aws::String m_endpoint;

  RecoveryDetails m_recoveryDetails;

  ClusterSourceDetails m_source;

  int m_creationProgressPercent{0};

  ClusterStatusReason m_statusReason;

  Aws::Vector<MetricGroupResponse> m_metricGroups;

  Aws::Vector<VersionEntryResponse> m_versions;

  EphemeralDetails m_ephemeral;

  Aws::Vector<Aws::String> m_earlyAccess;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_identifierHasBeenSet = false;
  bool m_arnHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_creationTimeHasBeenSet = false;
  bool m_deletionProtectionEnabledHasBeenSet = false;
  bool m_deletionTimeHasBeenSet = false;
  bool m_multiRegionPropertiesHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_encryptionDetailsHasBeenSet = false;
  bool m_endpointHasBeenSet = false;
  bool m_recoveryDetailsHasBeenSet = false;
  bool m_sourceHasBeenSet = false;
  bool m_creationProgressPercentHasBeenSet = false;
  bool m_statusReasonHasBeenSet = false;
  bool m_metricGroupsHasBeenSet = false;
  bool m_versionsHasBeenSet = false;
  bool m_ephemeralHasBeenSet = false;
  bool m_earlyAccessHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
