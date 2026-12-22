/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/dsql/DSQL_EXPORTS.h>
#include <aws/dsql/model/ClusterSourceDetails.h>
#include <aws/dsql/model/ClusterStatus.h>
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
 * <p>The output of a created cluster.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/dsql-2018-05-10/CreateClusterOutput">AWS
 * API Reference</a></p>
 */
class CreateClusterResult {
 public:
  AWS_DSQL_API CreateClusterResult() = default;
  AWS_DSQL_API CreateClusterResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_DSQL_API CreateClusterResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The ID of the created cluster.</p>
   */
  inline const Aws::String& GetIdentifier() const { return m_identifier; }
  template <typename IdentifierT = Aws::String>
  void SetIdentifier(IdentifierT&& value) {
    m_identifierHasBeenSet = true;
    m_identifier = std::forward<IdentifierT>(value);
  }
  template <typename IdentifierT = Aws::String>
  CreateClusterResult& WithIdentifier(IdentifierT&& value) {
    SetIdentifier(std::forward<IdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the created cluster.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  CreateClusterResult& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the created cluster.</p>
   */
  inline ClusterStatus GetStatus() const { return m_status; }
  inline void SetStatus(ClusterStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline CreateClusterResult& WithStatus(ClusterStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when Aurora DSQL created the cluster.</p>
   */
  inline const Aws::Utils::DateTime& GetCreationTime() const { return m_creationTime; }
  template <typename CreationTimeT = Aws::Utils::DateTime>
  void SetCreationTime(CreationTimeT&& value) {
    m_creationTimeHasBeenSet = true;
    m_creationTime = std::forward<CreationTimeT>(value);
  }
  template <typename CreationTimeT = Aws::Utils::DateTime>
  CreateClusterResult& WithCreationTime(CreationTimeT&& value) {
    SetCreationTime(std::forward<CreationTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The multi-Region cluster configuration details that were set during cluster
   * creation</p>
   */
  inline const MultiRegionProperties& GetMultiRegionProperties() const { return m_multiRegionProperties; }
  template <typename MultiRegionPropertiesT = MultiRegionProperties>
  void SetMultiRegionProperties(MultiRegionPropertiesT&& value) {
    m_multiRegionPropertiesHasBeenSet = true;
    m_multiRegionProperties = std::forward<MultiRegionPropertiesT>(value);
  }
  template <typename MultiRegionPropertiesT = MultiRegionProperties>
  CreateClusterResult& WithMultiRegionProperties(MultiRegionPropertiesT&& value) {
    SetMultiRegionProperties(std::forward<MultiRegionPropertiesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The encryption configuration for the cluster that was specified during the
   * creation process, including the KMS key identifier and encryption state.</p>
   */
  inline const EncryptionDetails& GetEncryptionDetails() const { return m_encryptionDetails; }
  template <typename EncryptionDetailsT = EncryptionDetails>
  void SetEncryptionDetails(EncryptionDetailsT&& value) {
    m_encryptionDetailsHasBeenSet = true;
    m_encryptionDetails = std::forward<EncryptionDetailsT>(value);
  }
  template <typename EncryptionDetailsT = EncryptionDetails>
  CreateClusterResult& WithEncryptionDetails(EncryptionDetailsT&& value) {
    SetEncryptionDetails(std::forward<EncryptionDetailsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether deletion protection is enabled on this cluster.</p>
   */
  inline bool GetDeletionProtectionEnabled() const { return m_deletionProtectionEnabled; }
  inline void SetDeletionProtectionEnabled(bool value) {
    m_deletionProtectionEnabledHasBeenSet = true;
    m_deletionProtectionEnabled = value;
  }
  inline CreateClusterResult& WithDeletionProtectionEnabled(bool value) {
    SetDeletionProtectionEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The connection endpoint for the created cluster.</p>
   */
  inline const Aws::String& GetEndpoint() const { return m_endpoint; }
  template <typename EndpointT = Aws::String>
  void SetEndpoint(EndpointT&& value) {
    m_endpointHasBeenSet = true;
    m_endpoint = std::forward<EndpointT>(value);
  }
  template <typename EndpointT = Aws::String>
  CreateClusterResult& WithEndpoint(EndpointT&& value) {
    SetEndpoint(std::forward<EndpointT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The point-in-time recovery settings of the created cluster.</p>
   */
  inline const RecoveryDetails& GetRecoveryDetails() const { return m_recoveryDetails; }
  template <typename RecoveryDetailsT = RecoveryDetails>
  void SetRecoveryDetails(RecoveryDetailsT&& value) {
    m_recoveryDetailsHasBeenSet = true;
    m_recoveryDetails = std::forward<RecoveryDetailsT>(value);
  }
  template <typename RecoveryDetailsT = RecoveryDetails>
  CreateClusterResult& WithRecoveryDetails(RecoveryDetailsT&& value) {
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
  CreateClusterResult& WithSource(SourceT&& value) {
    SetSource(std::forward<SourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metric groups that you enabled for advanced monitoring on the created
   * cluster.</p>
   */
  inline const Aws::Vector<MetricGroupResponse>& GetMetricGroups() const { return m_metricGroups; }
  template <typename MetricGroupsT = Aws::Vector<MetricGroupResponse>>
  void SetMetricGroups(MetricGroupsT&& value) {
    m_metricGroupsHasBeenSet = true;
    m_metricGroups = std::forward<MetricGroupsT>(value);
  }
  template <typename MetricGroupsT = Aws::Vector<MetricGroupResponse>>
  CreateClusterResult& WithMetricGroups(MetricGroupsT&& value) {
    SetMetricGroups(std::forward<MetricGroupsT>(value));
    return *this;
  }
  template <typename MetricGroupsT = MetricGroupResponse>
  CreateClusterResult& AddMetricGroups(MetricGroupsT&& value) {
    m_metricGroupsHasBeenSet = true;
    m_metricGroups.emplace_back(std::forward<MetricGroupsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The major versions of the created cluster, with the action and status of
   * each.</p>
   */
  inline const Aws::Vector<VersionEntryResponse>& GetVersions() const { return m_versions; }
  template <typename VersionsT = Aws::Vector<VersionEntryResponse>>
  void SetVersions(VersionsT&& value) {
    m_versionsHasBeenSet = true;
    m_versions = std::forward<VersionsT>(value);
  }
  template <typename VersionsT = Aws::Vector<VersionEntryResponse>>
  CreateClusterResult& WithVersions(VersionsT&& value) {
    SetVersions(std::forward<VersionsT>(value));
    return *this;
  }
  template <typename VersionsT = VersionEntryResponse>
  CreateClusterResult& AddVersions(VersionsT&& value) {
    m_versionsHasBeenSet = true;
    m_versions.emplace_back(std::forward<VersionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When Aurora DSQL deletes the created cluster automatically. Absent if the
   * cluster isn't ephemeral.</p>
   */
  inline const EphemeralDetails& GetEphemeral() const { return m_ephemeral; }
  template <typename EphemeralT = EphemeralDetails>
  void SetEphemeral(EphemeralT&& value) {
    m_ephemeralHasBeenSet = true;
    m_ephemeral = std::forward<EphemeralT>(value);
  }
  template <typename EphemeralT = EphemeralDetails>
  CreateClusterResult& WithEphemeral(EphemeralT&& value) {
    SetEphemeral(std::forward<EphemeralT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The early-access features that you requested for the created cluster.</p>
   */
  inline const Aws::Vector<Aws::String>& GetEarlyAccess() const { return m_earlyAccess; }
  template <typename EarlyAccessT = Aws::Vector<Aws::String>>
  void SetEarlyAccess(EarlyAccessT&& value) {
    m_earlyAccessHasBeenSet = true;
    m_earlyAccess = std::forward<EarlyAccessT>(value);
  }
  template <typename EarlyAccessT = Aws::Vector<Aws::String>>
  CreateClusterResult& WithEarlyAccess(EarlyAccessT&& value) {
    SetEarlyAccess(std::forward<EarlyAccessT>(value));
    return *this;
  }
  template <typename EarlyAccessT = Aws::String>
  CreateClusterResult& AddEarlyAccess(EarlyAccessT&& value) {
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
  CreateClusterResult& WithRequestId(RequestIdT&& value) {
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

  MultiRegionProperties m_multiRegionProperties;

  EncryptionDetails m_encryptionDetails;

  bool m_deletionProtectionEnabled{false};

  Aws::String m_endpoint;

  RecoveryDetails m_recoveryDetails;

  ClusterSourceDetails m_source;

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
  bool m_multiRegionPropertiesHasBeenSet = false;
  bool m_encryptionDetailsHasBeenSet = false;
  bool m_deletionProtectionEnabledHasBeenSet = false;
  bool m_endpointHasBeenSet = false;
  bool m_recoveryDetailsHasBeenSet = false;
  bool m_sourceHasBeenSet = false;
  bool m_metricGroupsHasBeenSet = false;
  bool m_versionsHasBeenSet = false;
  bool m_ephemeralHasBeenSet = false;
  bool m_earlyAccessHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
