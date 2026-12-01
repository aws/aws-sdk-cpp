/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextRequest.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/AccessConfig.h>
#include <aws/context/model/DataSourceScope.h>
#include <aws/context/model/GlueConnectionMapping.h>
#include <aws/context/model/IngestionConfig.h>
#include <aws/context/model/SyncSchedule.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Context {
namespace Model {

/**
 */
class UpdateConnectionRequest : public ContextRequest {
 public:
  AWS_CONTEXT_API UpdateConnectionRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateConnection"; }

  AWS_CONTEXT_API Aws::String SerializePayload() const override;

  AWS_CONTEXT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The connection to update, by its ID (which starts with <code>conn-</code>) or
   * its ARN.</p>
   */
  inline const Aws::String& GetConnectionId() const { return m_connectionId; }
  inline bool ConnectionIdHasBeenSet() const { return m_connectionIdHasBeenSet; }
  template <typename ConnectionIdT = Aws::String>
  void SetConnectionId(ConnectionIdT&& value) {
    m_connectionIdHasBeenSet = true;
    m_connectionId = std::forward<ConnectionIdT>(value);
  }
  template <typename ConnectionIdT = Aws::String>
  UpdateConnectionRequest& WithConnectionId(ConnectionIdT&& value) {
    SetConnectionId(std::forward<ConnectionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The new name. If you omit it, the name is unchanged.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  UpdateConnectionRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The new ingestion scope for the connection. If you omit it, the existing
   * scope is unchanged. The rules of <code>CreateConnectionRequest.scope</code>
   * apply, with the following additions:</p> <ul> <li> <p>A <code>DATABRICKS</code>
   * or <code>SNOWFLAKE</code> scope names at most one <code>databricksCatalog</code>
   * or <code>snowflakeDatabase</code>, unless the existing scope already names each
   * one.</p> </li> <li> <p>If the stored scope has a selector with a
   * <code>glueService</code> segment, the new scope can't be empty. Every selector
   * that it adds must also have a <code>glueService</code> segment. Otherwise, the
   * request fails with <code>ValidationException</code>. You can keep a selector
   * that the stored scope already has, so resending the stored scope unchanged
   * succeeds.</p> </li> </ul>
   */
  inline const DataSourceScope& GetScope() const { return m_scope; }
  inline bool ScopeHasBeenSet() const { return m_scopeHasBeenSet; }
  template <typename ScopeT = DataSourceScope>
  void SetScope(ScopeT&& value) {
    m_scopeHasBeenSet = true;
    m_scope = std::forward<ScopeT>(value);
  }
  template <typename ScopeT = DataSourceScope>
  UpdateConnectionRequest& WithScope(ScopeT&& value) {
    SetScope(std::forward<ScopeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated access configuration for the data source. If you omit it, the
   * existing configuration is unchanged. If you provide one, it replaces the stored
   * configuration, including its variant.</p> <p>For <code>DATABRICKS</code> and
   * <code>SNOWFLAKE</code>, a configuration with no variant clears a stored
   * <code>iamRole</code>, and the connection is then returned with no
   * <code>accessConfig</code>.</p> <p>For <code>GLUE_DATA_CATALOG</code> and
   * <code>BEDROCK_KNOWLEDGE_BASE</code>, you cannot add or remove the
   * <code>iamRole</code>. An update that adds an <code>iamRole</code> to a
   * connection stored without one fails with <code>ValidationException</code>. So
   * does an update that provides a configuration without <code>iamRole</code> for a
   * connection that has one. You can replace a stored role with another role. To
   * change how such a connection reads its data source, delete the connection and
   * create it again.</p>
   */
  inline const AccessConfig& GetAccessConfig() const { return m_accessConfig; }
  inline bool AccessConfigHasBeenSet() const { return m_accessConfigHasBeenSet; }
  template <typename AccessConfigT = AccessConfig>
  void SetAccessConfig(AccessConfigT&& value) {
    m_accessConfigHasBeenSet = true;
    m_accessConfig = std::forward<AccessConfigT>(value);
  }
  template <typename AccessConfigT = AccessConfig>
  UpdateConnectionRequest& WithAccessConfig(AccessConfigT&& value) {
    SetAccessConfig(std::forward<AccessConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The new sync schedule for a <code>DATABRICKS</code> or <code>SNOWFLAKE</code>
   * source. If you omit it, the existing schedule is unchanged. Not accepted for
   * <code>GLUE_DATA_CATALOG</code> and <code>BEDROCK_KNOWLEDGE_BASE</code>
   * connections.</p>
   */
  inline const SyncSchedule& GetSyncSchedule() const { return m_syncSchedule; }
  inline bool SyncScheduleHasBeenSet() const { return m_syncScheduleHasBeenSet; }
  template <typename SyncScheduleT = SyncSchedule>
  void SetSyncSchedule(SyncScheduleT&& value) {
    m_syncScheduleHasBeenSet = true;
    m_syncSchedule = std::forward<SyncScheduleT>(value);
  }
  template <typename SyncScheduleT = SyncSchedule>
  UpdateConnectionRequest& WithSyncSchedule(SyncScheduleT&& value) {
    SetSyncSchedule(std::forward<SyncScheduleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ingestion configuration: the IAM role that a data producer assumes to
   * push data into this connection. Required on every update, so that an existing
   * connection always has an ingestion role that AWS Context can authorize. You must
   * have <code>iam:PassRole</code> permission to pass this role to the data
   * producer, and the role must be in your account. You can't clear the role.</p>
   */
  inline const IngestionConfig& GetIngestionConfig() const { return m_ingestionConfig; }
  inline bool IngestionConfigHasBeenSet() const { return m_ingestionConfigHasBeenSet; }
  template <typename IngestionConfigT = IngestionConfig>
  void SetIngestionConfig(IngestionConfigT&& value) {
    m_ingestionConfigHasBeenSet = true;
    m_ingestionConfig = std::forward<IngestionConfigT>(value);
  }
  template <typename IngestionConfigT = IngestionConfig>
  UpdateConnectionRequest& WithIngestionConfig(IngestionConfigT&& value) {
    SetIngestionConfig(std::forward<IngestionConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The AWS Glue connection for each <code>redshiftNamespace</code>, and for each
   * <code>rdsInstance</code> and <code>rdsDatabase</code> pair, in
   * <code>scope</code>. If you omit it, the stored list is kept. A list replaces the
   * stored list, and an empty list clears it. If the update changes
   * <code>scope</code>, or changes the role of a connection to another account's
   * catalog, AWS Context validates the kept list again. The rules are those of
   * <code>CreateConnectionRequest.glueConnectionMappings</code>. You can't change
   * the list of a <code>SNOWFLAKE</code> connection, which is keyed by
   * <code>snowflakeDatabase</code>: omit it or send it unchanged.</p>
   */
  inline const Aws::Vector<GlueConnectionMapping>& GetGlueConnectionMappings() const { return m_glueConnectionMappings; }
  inline bool GlueConnectionMappingsHasBeenSet() const { return m_glueConnectionMappingsHasBeenSet; }
  template <typename GlueConnectionMappingsT = Aws::Vector<GlueConnectionMapping>>
  void SetGlueConnectionMappings(GlueConnectionMappingsT&& value) {
    m_glueConnectionMappingsHasBeenSet = true;
    m_glueConnectionMappings = std::forward<GlueConnectionMappingsT>(value);
  }
  template <typename GlueConnectionMappingsT = Aws::Vector<GlueConnectionMapping>>
  UpdateConnectionRequest& WithGlueConnectionMappings(GlueConnectionMappingsT&& value) {
    SetGlueConnectionMappings(std::forward<GlueConnectionMappingsT>(value));
    return *this;
  }
  template <typename GlueConnectionMappingsT = GlueConnectionMapping>
  UpdateConnectionRequest& AddGlueConnectionMappings(GlueConnectionMappingsT&& value) {
    m_glueConnectionMappingsHasBeenSet = true;
    m_glueConnectionMappings.emplace_back(std::forward<GlueConnectionMappingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to publish a third-party connection created with
   * <code>publish: false</code>. If <code>true</code>, AWS Context configures
   * catalog synchronization. The connection moves to ACTIVE when AWS Glue finishes
   * provisioning the managed crawler. This has no effect on an ACTIVE connection.
   * <code>false</code> is not accepted, because a connection can't be unpublished.
   * Delete the connection instead.</p>
   */
  inline bool GetPublish() const { return m_publish; }
  inline bool PublishHasBeenSet() const { return m_publishHasBeenSet; }
  inline void SetPublish(bool value) {
    m_publishHasBeenSet = true;
    m_publish = value;
  }
  inline UpdateConnectionRequest& WithPublish(bool value) {
    SetPublish(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_connectionId;

  Aws::String m_name;

  DataSourceScope m_scope;

  AccessConfig m_accessConfig;

  SyncSchedule m_syncSchedule;

  IngestionConfig m_ingestionConfig;

  Aws::Vector<GlueConnectionMapping> m_glueConnectionMappings;

  bool m_publish{false};
  bool m_connectionIdHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
  bool m_accessConfigHasBeenSet = false;
  bool m_syncScheduleHasBeenSet = false;
  bool m_ingestionConfigHasBeenSet = false;
  bool m_glueConnectionMappingsHasBeenSet = false;
  bool m_publishHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
