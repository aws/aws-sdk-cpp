/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/AccessConfig.h>
#include <aws/context/model/ConnectionFailure.h>
#include <aws/context/model/ConnectionStatus.h>
#include <aws/context/model/DataSourceReference.h>
#include <aws/context/model/DataSourceScope.h>
#include <aws/context/model/GlueConnectionMapping.h>
#include <aws/context/model/IngestionConfig.h>
#include <aws/context/model/ResourceSubStatus.h>
#include <aws/context/model/SyncSchedule.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>
namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Context {
namespace Model {
/**
 * <p>A connection, as returned by CreateConnection, GetConnection, and
 * UpdateConnection. <code>id</code>, <code>arn</code>, <code>name</code>,
 * <code>dataSource</code>, <code>status</code>, <code>createdAt</code>, and
 * <code>updatedAt</code> are always present. Every other member is
 * optional.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/CreateConnectionResponse">AWS
 * API Reference</a></p>
 */
class CreateConnectionResult {
 public:
  AWS_CONTEXT_API CreateConnectionResult() = default;
  AWS_CONTEXT_API CreateConnectionResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_CONTEXT_API CreateConnectionResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The ID of the connection.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  CreateConnectionResult& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the connection.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  CreateConnectionResult& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the connection. You set it when you create the connection and can
   * change it with UpdateConnection. Uses the same constraints as an agent context
   * name. Always present.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  CreateConnectionResult& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The typed reference to the external data source that this connection binds
   * to. Its <code>type</code>, the authoritative kind of data source, is in
   * <code>dataSource.type</code>.</p>
   */
  inline const DataSourceReference& GetDataSource() const { return m_dataSource; }
  template <typename DataSourceT = DataSourceReference>
  void SetDataSource(DataSourceT&& value) {
    m_dataSourceHasBeenSet = true;
    m_dataSource = std::forward<DataSourceT>(value);
  }
  template <typename DataSourceT = DataSourceReference>
  CreateConnectionResult& WithDataSource(DataSourceT&& value) {
    SetDataSource(std::forward<DataSourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The hierarchical subset of the data source this connection ingests.</p>
   */
  inline const DataSourceScope& GetScope() const { return m_scope; }
  template <typename ScopeT = DataSourceScope>
  void SetScope(ScopeT&& value) {
    m_scopeHasBeenSet = true;
    m_scope = std::forward<ScopeT>(value);
  }
  template <typename ScopeT = DataSourceScope>
  CreateConnectionResult& WithScope(ScopeT&& value) {
    SetScope(std::forward<ScopeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Per-connection access configuration: the IAM role used for data access.</p>
   */
  inline const AccessConfig& GetAccessConfig() const { return m_accessConfig; }
  template <typename AccessConfigT = AccessConfig>
  void SetAccessConfig(AccessConfigT&& value) {
    m_accessConfigHasBeenSet = true;
    m_accessConfig = std::forward<AccessConfigT>(value);
  }
  template <typename AccessConfigT = AccessConfig>
  CreateConnectionResult& WithAccessConfig(AccessConfigT&& value) {
    SetAccessConfig(std::forward<AccessConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The effective sync schedule. Present for <code>DATABRICKS</code> and
   * <code>SNOWFLAKE</code> connections (<code>DAILY</code> if you didn't specify
   * one). Absent for <code>GLUE_DATA_CATALOG</code> and
   * <code>BEDROCK_KNOWLEDGE_BASE</code> connections, which are event-driven.</p>
   */
  inline const SyncSchedule& GetSyncSchedule() const { return m_syncSchedule; }
  template <typename SyncScheduleT = SyncSchedule>
  void SetSyncSchedule(SyncScheduleT&& value) {
    m_syncScheduleHasBeenSet = true;
    m_syncSchedule = std::forward<SyncScheduleT>(value);
  }
  template <typename SyncScheduleT = SyncSchedule>
  CreateConnectionResult& WithSyncSchedule(SyncScheduleT&& value) {
    SetSyncSchedule(std::forward<SyncScheduleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The connection's ingestion configuration (the IAM role a data producer
   * assumes to push into this connection). Absent when no ingestion role is
   * configured.</p>
   */
  inline const IngestionConfig& GetIngestionConfig() const { return m_ingestionConfig; }
  template <typename IngestionConfigT = IngestionConfig>
  void SetIngestionConfig(IngestionConfigT&& value) {
    m_ingestionConfigHasBeenSet = true;
    m_ingestionConfig = std::forward<IngestionConfigT>(value);
  }
  template <typename IngestionConfigT = IngestionConfig>
  CreateConnectionResult& WithIngestionConfig(IngestionConfigT&& value) {
    SetIngestionConfig(std::forward<IngestionConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The AWS Glue connection for each <code>redshiftNamespace</code>, each
   * <code>rdsInstance</code> and <code>rdsDatabase</code> pair, or each
   * <code>snowflakeDatabase</code> in <code>scope</code>. Absent when none is
   * configured.</p>
   */
  inline const Aws::Vector<GlueConnectionMapping>& GetGlueConnectionMappings() const { return m_glueConnectionMappings; }
  template <typename GlueConnectionMappingsT = Aws::Vector<GlueConnectionMapping>>
  void SetGlueConnectionMappings(GlueConnectionMappingsT&& value) {
    m_glueConnectionMappingsHasBeenSet = true;
    m_glueConnectionMappings = std::forward<GlueConnectionMappingsT>(value);
  }
  template <typename GlueConnectionMappingsT = Aws::Vector<GlueConnectionMapping>>
  CreateConnectionResult& WithGlueConnectionMappings(GlueConnectionMappingsT&& value) {
    SetGlueConnectionMappings(std::forward<GlueConnectionMappingsT>(value));
    return *this;
  }
  template <typename GlueConnectionMappingsT = GlueConnectionMapping>
  CreateConnectionResult& AddGlueConnectionMappings(GlueConnectionMappingsT&& value) {
    m_glueConnectionMappingsHasBeenSet = true;
    m_glueConnectionMappings.emplace_back(std::forward<GlueConnectionMappingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The connection's status. Valid values:</p> <ul> <li> <p>
   * <code>CREATING</code> - Validation or provisioning is still in progress.</p>
   * </li> <li> <p> <code>ACTIVE</code> - The data source is reachable and, for a
   * <code>DATABRICKS</code> or <code>SNOWFLAKE</code> connection, AWS Glue has
   * provisioned catalog synchronization and returned its crawler ARN. This doesn't
   * mean that a crawl has started or completed.</p> </li> <li> <p>
   * <code>UPDATING</code> - The connection is being updated.</p> </li> <li> <p>
   * <code>DELETING</code> - The connection is being deleted.</p> </li> <li> <p>
   * <code>FAILED</code> - Validation or provisioning failed, and the connection
   * can't recover.</p> </li> </ul>
   */
  inline ConnectionStatus GetStatus() const { return m_status; }
  inline void SetStatus(ConnectionStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline CreateConnectionResult& WithStatus(ConnectionStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason the connection is FAILED. Absent in every other status.</p>
   */
  inline const ConnectionFailure& GetFailure() const { return m_failure; }
  template <typename FailureT = ConnectionFailure>
  void SetFailure(FailureT&& value) {
    m_failureHasBeenSet = true;
    m_failure = std::forward<FailureT>(value);
  }
  template <typename FailureT = ConnectionFailure>
  CreateConnectionResult& WithFailure(FailureT&& value) {
    SetFailure(std::forward<FailureT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The last milestone a third-party connection's lifecycle reached. Present in
   * two statuses: CREATING, where it shows the resources provisioned so far, and
   * DELETING, where it shows the resources removed so far. Absent in every other
   * status and while nothing has been done yet in the current direction. CREATING at
   * GLUE_CONNECTION_VALIDATED on a connection created with <code>publish:
   * false</code> means it is waiting for UpdateConnection <code>publish:
   * true</code>.</p>
   */
  inline ResourceSubStatus GetSubStatus() const { return m_subStatus; }
  inline void SetSubStatus(ResourceSubStatus value) {
    m_subStatusHasBeenSet = true;
    m_subStatus = value;
  }
  inline CreateConnectionResult& WithSubStatus(ResourceSubStatus value) {
    SetSubStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the connection was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  CreateConnectionResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the resource last changed. Equal to <code>createdAt</code> until the
   * first update.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  CreateConnectionResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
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
  CreateConnectionResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_id;

  Aws::String m_arn;

  Aws::String m_name;

  DataSourceReference m_dataSource;

  DataSourceScope m_scope;

  AccessConfig m_accessConfig;

  SyncSchedule m_syncSchedule;

  IngestionConfig m_ingestionConfig;

  Aws::Vector<GlueConnectionMapping> m_glueConnectionMappings;

  ConnectionStatus m_status{ConnectionStatus::NOT_SET};

  ConnectionFailure m_failure;

  ResourceSubStatus m_subStatus{ResourceSubStatus::NOT_SET};

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_idHasBeenSet = false;
  bool m_arnHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_dataSourceHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
  bool m_accessConfigHasBeenSet = false;
  bool m_syncScheduleHasBeenSet = false;
  bool m_ingestionConfigHasBeenSet = false;
  bool m_glueConnectionMappingsHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_failureHasBeenSet = false;
  bool m_subStatusHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
