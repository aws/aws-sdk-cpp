/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextRequest.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/AccessConfig.h>
#include <aws/context/model/DataSourceReference.h>
#include <aws/context/model/DataSourceScope.h>
#include <aws/context/model/GlueConnectionMapping.h>
#include <aws/context/model/IngestionConfig.h>
#include <aws/context/model/SyncSchedule.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Context {
namespace Model {

/**
 */
class CreateConnectionRequest : public ContextRequest {
 public:
  AWS_CONTEXT_API CreateConnectionRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateConnection"; }

  AWS_CONTEXT_API Aws::String SerializePayload() const override;

  AWS_CONTEXT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>A client idempotency token. It is optional, so the AWS SDKs can generate it
   * automatically and reuse it on retries. A retry with an identical request returns
   * the original connection. A different request returns
   * <code>ValidationException</code>. <code>acknowledgements</code>,
   * <code>tags</code> and, once the connection is <code>ACTIVE</code>,
   * <code>publish</code> are not compared with the original request. A create
   * refused for a missing acknowledgement records no token.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateConnectionRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the connection. Required. You can change it later with
   * UpdateConnection. Starts with a letter and contains 3–63 ASCII letters, digits,
   * and hyphens.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  CreateConnectionRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The external data source that this connection binds to: its <code>type</code>
   * and <code>location.arn</code>. The ARN must be in your account, except for
   * <code>GLUE_DATA_CATALOG</code>, where it can name a catalog or an AWS Glue
   * connection in another account.</p> <ul> <li> <p> <code>GLUE_DATA_CATALOG</code>
   * - An AWS Glue Data Catalog ARN (<code>:catalog</code> or
   * <code>:catalog/&lt;path&gt;</code>), or the ARN of an existing AWS Glue
   * connection (<code>:connection/&lt;name&gt;</code>) for a federated AWS data
   * source such as Amazon Redshift or Amazon RDS. The AWS Glue connection must be a
   * unified connection (ConnectionSchemaVersion 2) in your partition and Region that
   * you can read. You can't specify <code>scope</code> with an AWS Glue connection
   * ARN. While AWS Glue is still validating the connection, the request fails with
   * <code>ConflictException</code>. If its validation failed, the request fails with
   * <code>AccessDeniedException</code>.</p> </li> <li> <p> <code>DATABRICKS</code>
   * or <code>SNOWFLAKE</code> - The ARN of an existing AWS Glue connection whose AWS
   * Glue ConnectionType matches <code>type</code>. AWS Context validates its
   * Credential Broker settings, if present, and doesn't store them.</p> </li> </ul>
   */
  inline const DataSourceReference& GetDataSource() const { return m_dataSource; }
  inline bool DataSourceHasBeenSet() const { return m_dataSourceHasBeenSet; }
  template <typename DataSourceT = DataSourceReference>
  void SetDataSource(DataSourceT&& value) {
    m_dataSourceHasBeenSet = true;
    m_dataSource = std::forward<DataSourceT>(value);
  }
  template <typename DataSourceT = DataSourceReference>
  CreateConnectionRequest& WithDataSource(DataSourceT&& value) {
    SetDataSource(std::forward<DataSourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional hierarchical subset of the data source to ingest. Absent means the
   * whole source. A DATABRICKS scope names at most one
   * <code>databricksCatalog</code>, and a SNOWFLAKE scope one
   * <code>snowflakeDatabase</code>. A GLUE_DATA_CATALOG scope can select by service
   * with a <code>glueService</code> segment (see <code>DataSourceScope</code>). An
   * unknown service name, a repeated or misplaced <code>glueService</code> segment,
   * a later level of another service, or <code>glueService</code> on another
   * connection type returns ValidationException.</p>
   */
  inline const DataSourceScope& GetScope() const { return m_scope; }
  inline bool ScopeHasBeenSet() const { return m_scopeHasBeenSet; }
  template <typename ScopeT = DataSourceScope>
  void SetScope(ScopeT&& value) {
    m_scopeHasBeenSet = true;
    m_scope = std::forward<ScopeT>(value);
  }
  template <typename ScopeT = DataSourceScope>
  CreateConnectionRequest& WithScope(ScopeT&& value) {
    SetScope(std::forward<ScopeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The access configuration for the data source, which names the AWS Identity
   * and Access Management (IAM) role for data access. Optional.</p> <p>For
   * <code>GLUE_DATA_CATALOG</code> and <code>BEDROCK_KNOWLEDGE_BASE</code>,
   * <code>iamRole</code> is the IAM role that AWS Context assumes to read the source
   * and the AWS Glue connections in <code>glueConnectionMappings</code>. If you omit
   * <code>accessConfig</code> or set no variant, AWS Context reads them with your
   * own credentials. This applies whether the source is in your account or another
   * account. For a source in another account, AWS Context checks when it creates the
   * connection that <code>iamRole</code> can read the source, and the request fails
   * if it can't. A source in another account with no <code>iamRole</code> isn't
   * checked when the connection is created. An <code>accessConfig</code> with no
   * variant is stored as absent and is not returned on the connection.</p> <p>For
   * <code>DATABRICKS</code> and <code>SNOWFLAKE</code>, AWS Glue reads the source
   * with the <code>ROLE_ARN</code> of the AWS Glue connection in
   * <code>dataSource</code>, not with <code>accessConfig</code>. For these types,
   * <code>accessConfig</code> is reserved for other roles.</p>
   */
  inline const AccessConfig& GetAccessConfig() const { return m_accessConfig; }
  inline bool AccessConfigHasBeenSet() const { return m_accessConfigHasBeenSet; }
  template <typename AccessConfigT = AccessConfig>
  void SetAccessConfig(AccessConfigT&& value) {
    m_accessConfigHasBeenSet = true;
    m_accessConfig = std::forward<AccessConfigT>(value);
  }
  template <typename AccessConfigT = AccessConfig>
  CreateConnectionRequest& WithAccessConfig(AccessConfigT&& value) {
    SetAccessConfig(std::forward<AccessConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How often AWS Context re-syncs a <code>DATABRICKS</code> or
   * <code>SNOWFLAKE</code> source. If you omit it, the default is
   * <code>DAILY</code>. Not accepted for <code>GLUE_DATA_CATALOG</code> and
   * <code>BEDROCK_KNOWLEDGE_BASE</code> connections. You can change it with
   * UpdateConnection.</p>
   */
  inline const SyncSchedule& GetSyncSchedule() const { return m_syncSchedule; }
  inline bool SyncScheduleHasBeenSet() const { return m_syncScheduleHasBeenSet; }
  template <typename SyncScheduleT = SyncSchedule>
  void SetSyncSchedule(SyncScheduleT&& value) {
    m_syncScheduleHasBeenSet = true;
    m_syncSchedule = std::forward<SyncScheduleT>(value);
  }
  template <typename SyncScheduleT = SyncSchedule>
  CreateConnectionRequest& WithSyncSchedule(SyncScheduleT&& value) {
    SetSyncSchedule(std::forward<SyncScheduleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ingestion configuration: the IAM role that a data producer (AWS Glue Data
   * Catalog or Amazon Bedrock knowledge base) assumes to push data into this
   * connection's agent contexts. It is separate from <code>accessConfig</code>,
   * which names the role that AWS Context assumes to read the source. Required,
   * because a connection can't ingest data without a role that its data producer can
   * assume. You must have <code>iam:PassRole</code> permission to pass this role to
   * the data producer, and the role must be in your account.</p>
   */
  inline const IngestionConfig& GetIngestionConfig() const { return m_ingestionConfig; }
  inline bool IngestionConfigHasBeenSet() const { return m_ingestionConfigHasBeenSet; }
  template <typename IngestionConfigT = IngestionConfig>
  void SetIngestionConfig(IngestionConfigT&& value) {
    m_ingestionConfigHasBeenSet = true;
    m_ingestionConfig = std::forward<IngestionConfigT>(value);
  }
  template <typename IngestionConfigT = IngestionConfig>
  CreateConnectionRequest& WithIngestionConfig(IngestionConfigT&& value) {
    SetIngestionConfig(std::forward<IngestionConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The AWS Glue connection to use for each <code>redshiftNamespace</code>, each
   * <code>rdsInstance</code> and <code>rdsDatabase</code> pair, or each
   * <code>snowflakeDatabase</code> in <code>scope</code>, keyed by
   * <code>path</code>. Optional. You can specify 0–20 entries. The following rules
   * apply:</p> <ul> <li> <p>Once an entry names a level, every resource of that
   * level in <code>scope</code> needs an entry. While an entry names
   * <code>rdsInstance</code>, every selector that names an <code>rdsInstance</code>
   * must also name its <code>rdsDatabase</code>.</p> </li> <li> <p>
   * <code>redshiftNamespace</code> and <code>rdsInstance</code> entries require
   * <code>dataSource</code> to be an AWS Glue Data Catalog ARN.
   * <code>accessConfig.iamRole</code> is optional.</p> </li> <li> <p>
   * <code>snowflakeDatabase</code> entries require <code>dataSource</code> to be an
   * AWS Glue connection ARN.</p> </li> <li> <p>While any entry is present,
   * <code>scope</code> cannot contain a selector that names only a catalog or a
   * <code>glueService</code>, because such a selector covers every resource of the
   * catalog or service. Otherwise, a selector with a <code>glueService</code>
   * segment follows these rules as it would without that segment. An entry's
   * <code>path</code> never names <code>glueService</code>.</p> </li> <li> <p>A
   * selector that names only <code>glueService</code> <code>REDSHIFT</code> or
   * <code>RDS</code>, with no namespace or instance, cannot be combined with any
   * entry. Such a connection reads only the service's metadata, and you cannot query
   * its data.</p> </li> </ul>
   */
  inline const Aws::Vector<GlueConnectionMapping>& GetGlueConnectionMappings() const { return m_glueConnectionMappings; }
  inline bool GlueConnectionMappingsHasBeenSet() const { return m_glueConnectionMappingsHasBeenSet; }
  template <typename GlueConnectionMappingsT = Aws::Vector<GlueConnectionMapping>>
  void SetGlueConnectionMappings(GlueConnectionMappingsT&& value) {
    m_glueConnectionMappingsHasBeenSet = true;
    m_glueConnectionMappings = std::forward<GlueConnectionMappingsT>(value);
  }
  template <typename GlueConnectionMappingsT = Aws::Vector<GlueConnectionMapping>>
  CreateConnectionRequest& WithGlueConnectionMappings(GlueConnectionMappingsT&& value) {
    SetGlueConnectionMappings(std::forward<GlueConnectionMappingsT>(value));
    return *this;
  }
  template <typename GlueConnectionMappingsT = GlueConnectionMapping>
  CreateConnectionRequest& AddGlueConnectionMappings(GlueConnectionMappingsT&& value) {
    m_glueConnectionMappingsHasBeenSet = true;
    m_glueConnectionMappings.emplace_back(std::forward<GlueConnectionMappingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to configure catalog synchronization and wait for it to be
   * provisioned during this call. If you omit it, the default is <code>true</code>.
   * For a <code>DATABRICKS</code> or <code>SNOWFLAKE</code> connection,
   * <code>false</code> validates only the AWS Glue connection. The connection is
   * returned as <code>CREATING</code> with <code>subStatus</code>
   * <code>GLUE_CONNECTION_VALIDATED</code>, and you publish it later by calling
   * UpdateConnection with <code>publish</code> set to <code>true</code>. Ignored for
   * <code>GLUE_DATA_CATALOG</code> and <code>BEDROCK_KNOWLEDGE_BASE</code>
   * connections, which have no sync job.</p>
   */
  inline bool GetPublish() const { return m_publish; }
  inline bool PublishHasBeenSet() const { return m_publishHasBeenSet; }
  inline void SetPublish(bool value) {
    m_publishHasBeenSet = true;
    m_publish = value;
  }
  inline CreateConnectionRequest& WithPublish(bool value) {
    SetPublish(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The conditions that you acknowledge AWS Context can't honor. Specify
   * <code>CUSTOMER_MANAGED_KEY</code> when the knowledge base is encrypted with an
   * AWS KMS customer managed key and you accept that AWS Context stores the ingested
   * data under AWS owned keys. If you omit it, creating a connection to such a
   * knowledge base fails with <code>ValidationException</code>. An unknown or
   * repeated value also fails with <code>ValidationException</code>.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAcknowledgements() const { return m_acknowledgements; }
  inline bool AcknowledgementsHasBeenSet() const { return m_acknowledgementsHasBeenSet; }
  template <typename AcknowledgementsT = Aws::Vector<Aws::String>>
  void SetAcknowledgements(AcknowledgementsT&& value) {
    m_acknowledgementsHasBeenSet = true;
    m_acknowledgements = std::forward<AcknowledgementsT>(value);
  }
  template <typename AcknowledgementsT = Aws::Vector<Aws::String>>
  CreateConnectionRequest& WithAcknowledgements(AcknowledgementsT&& value) {
    SetAcknowledgements(std::forward<AcknowledgementsT>(value));
    return *this;
  }
  template <typename AcknowledgementsT = Aws::String>
  CreateConnectionRequest& AddAcknowledgements(AcknowledgementsT&& value) {
    m_acknowledgementsHasBeenSet = true;
    m_acknowledgements.emplace_back(std::forward<AcknowledgementsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Tags to add to the connection when you create it: up to 200 in the request,
   * of which at most 50 can be user tags. Keys can't start with <code>aws:</code>.
   * To add tags, you also need <code>context:TagResource</code> permission on the
   * new connection. If you specify more than 50 user tags, the request fails with
   * <code>ServiceQuotaExceededException</code>, as on TagResource. If an AWS
   * Organizations tag policy refuses a tag, the request fails with
   * <code>ValidationException</code>.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  CreateConnectionRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  CreateConnectionRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::String m_name;

  DataSourceReference m_dataSource;

  DataSourceScope m_scope;

  AccessConfig m_accessConfig;

  SyncSchedule m_syncSchedule;

  IngestionConfig m_ingestionConfig;

  Aws::Vector<GlueConnectionMapping> m_glueConnectionMappings;

  bool m_publish{false};

  Aws::Vector<Aws::String> m_acknowledgements;

  Aws::Map<Aws::String, Aws::String> m_tags;
  bool m_clientTokenHasBeenSet = true;
  bool m_nameHasBeenSet = false;
  bool m_dataSourceHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
  bool m_accessConfigHasBeenSet = false;
  bool m_syncScheduleHasBeenSet = false;
  bool m_ingestionConfigHasBeenSet = false;
  bool m_glueConnectionMappingsHasBeenSet = false;
  bool m_publishHasBeenSet = false;
  bool m_acknowledgementsHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
