/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/AgentContextStatus.h>
#include <aws/context/model/ConnectionMapping.h>
#include <aws/context/model/EncryptionConfig.h>
#include <aws/context/model/EntityResolutionConfig.h>
#include <aws/context/model/TraceAnalysisConfig.h>
#include <aws/context/model/TrustedIdentitySource.h>
#include <aws/context/model/WorkforceSignInConfig.h>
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
 * <p>An agent context, as returned by CreateAgentContext, GetAgentContext, and
 * UpdateAgentContext.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/UpdateAgentContextResponse">AWS
 * API Reference</a></p>
 */
class UpdateAgentContextResult {
 public:
  AWS_CONTEXT_API UpdateAgentContextResult() = default;
  AWS_CONTEXT_API UpdateAgentContextResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_CONTEXT_API UpdateAgentContextResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The agent context's opaque ID.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  UpdateAgentContextResult& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the agent context, in the form
   * <code>arn:&lt;partition&gt;:context:&lt;region&gt;:&lt;account-id&gt;:agent-context/&lt;id&gt;</code>.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  UpdateAgentContextResult& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the agent context. If you didn't specify a name when you created
   * it, the name is <code>default</code>.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  UpdateAgentContextResult& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A human-readable description, if one was set.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  UpdateAgentContextResult& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The agent context's lifecycle status.</p> <p>Valid values:</p> <ul> <li> <p>
   * <code>CREATING</code> - The agent context is being created.</p> </li> <li> <p>
   * <code>ACTIVE</code> - The agent context is ready to use.</p> </li> <li> <p>
   * <code>UPDATING</code> - The agent context is being updated.</p> </li> <li> <p>
   * <code>DELETING</code> - The agent context is being deleted.</p> </li> <li> <p>
   * <code>FAILED</code> - The agent context failed.</p> </li> </ul>
   */
  inline AgentContextStatus GetStatus() const { return m_status; }
  inline void SetStatus(AgentContextStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline UpdateAgentContextResult& WithStatus(AgentContextStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the agent context was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  UpdateAgentContextResult& WithCreatedAt(CreatedAtT&& value) {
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
  UpdateAgentContextResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The agent context's connection mappings.</p>
   */
  inline const Aws::Vector<ConnectionMapping>& GetConnectionMappings() const { return m_connectionMappings; }
  template <typename ConnectionMappingsT = Aws::Vector<ConnectionMapping>>
  void SetConnectionMappings(ConnectionMappingsT&& value) {
    m_connectionMappingsHasBeenSet = true;
    m_connectionMappings = std::forward<ConnectionMappingsT>(value);
  }
  template <typename ConnectionMappingsT = Aws::Vector<ConnectionMapping>>
  UpdateAgentContextResult& WithConnectionMappings(ConnectionMappingsT&& value) {
    SetConnectionMappings(std::forward<ConnectionMappingsT>(value));
    return *this;
  }
  template <typename ConnectionMappingsT = ConnectionMapping>
  UpdateAgentContextResult& AddConnectionMappings(ConnectionMappingsT&& value) {
    m_connectionMappingsHasBeenSet = true;
    m_connectionMappings.emplace_back(std::forward<ConnectionMappingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The agent context's encryption settings.</p>
   */
  inline const EncryptionConfig& GetEncryptionConfig() const { return m_encryptionConfig; }
  template <typename EncryptionConfigT = EncryptionConfig>
  void SetEncryptionConfig(EncryptionConfigT&& value) {
    m_encryptionConfigHasBeenSet = true;
    m_encryptionConfig = std::forward<EncryptionConfigT>(value);
  }
  template <typename EncryptionConfigT = EncryptionConfig>
  UpdateAgentContextResult& WithEncryptionConfig(EncryptionConfigT&& value) {
    SetEncryptionConfig(std::forward<EncryptionConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The agent context's trace analysis settings.</p>
   */
  inline const TraceAnalysisConfig& GetTraceAnalysisConfig() const { return m_traceAnalysisConfig; }
  template <typename TraceAnalysisConfigT = TraceAnalysisConfig>
  void SetTraceAnalysisConfig(TraceAnalysisConfigT&& value) {
    m_traceAnalysisConfigHasBeenSet = true;
    m_traceAnalysisConfig = std::forward<TraceAnalysisConfigT>(value);
  }
  template <typename TraceAnalysisConfigT = TraceAnalysisConfig>
  UpdateAgentContextResult& WithTraceAnalysisConfig(TraceAnalysisConfigT&& value) {
    SetTraceAnalysisConfig(std::forward<TraceAnalysisConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How your employees sign in to this agent context's MCP server through your
   * identity provider (workforce sign-in). <code>status</code> reads ENABLED while a
   * sign-in URL is stored, DISABLED otherwise.</p>
   */
  inline const WorkforceSignInConfig& GetWorkforceSignInConfig() const { return m_workforceSignInConfig; }
  template <typename WorkforceSignInConfigT = WorkforceSignInConfig>
  void SetWorkforceSignInConfig(WorkforceSignInConfigT&& value) {
    m_workforceSignInConfigHasBeenSet = true;
    m_workforceSignInConfig = std::forward<WorkforceSignInConfigT>(value);
  }
  template <typename WorkforceSignInConfigT = WorkforceSignInConfig>
  UpdateAgentContextResult& WithWorkforceSignInConfig(WorkforceSignInConfigT&& value) {
    SetWorkforceSignInConfig(std::forward<WorkforceSignInConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The agent context's entity resolution settings. Populated on every response
   * path that returns the resource.</p>
   */
  inline const EntityResolutionConfig& GetEntityResolutionConfig() const { return m_entityResolutionConfig; }
  template <typename EntityResolutionConfigT = EntityResolutionConfig>
  void SetEntityResolutionConfig(EntityResolutionConfigT&& value) {
    m_entityResolutionConfigHasBeenSet = true;
    m_entityResolutionConfig = std::forward<EntityResolutionConfigT>(value);
  }
  template <typename EntityResolutionConfigT = EntityResolutionConfig>
  UpdateAgentContextResult& WithEntityResolutionConfig(EntityResolutionConfigT&& value) {
    SetEntityResolutionConfig(std::forward<EntityResolutionConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Model Context Protocol (MCP) server URL to give your employees while
   * workforce sign-in is <code>ENABLED</code>. The URL is the agent context's MCP
   * endpoint, with <code>workforceSignInConfig.signInUrl</code> as its
   * <code>login_hint</code> query parameter and the ID that AWS Context assigns to
   * that sign-in URL as its <code>tenantId</code> query parameter. Absent while
   * workforce sign-in is <code>DISABLED</code>.</p>
   */
  inline const Aws::String& GetMcpServerUrl() const { return m_mcpServerUrl; }
  template <typename McpServerUrlT = Aws::String>
  void SetMcpServerUrl(McpServerUrlT&& value) {
    m_mcpServerUrlHasBeenSet = true;
    m_mcpServerUrl = std::forward<McpServerUrlT>(value);
  }
  template <typename McpServerUrlT = Aws::String>
  UpdateAgentContextResult& WithMcpServerUrl(McpServerUrlT&& value) {
    SetMcpServerUrl(std::forward<McpServerUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Identity sources this agent context trusts in addition to its owner's
   * account. Absent or empty: only the owner's account is trusted.</p>
   */
  inline const Aws::Vector<TrustedIdentitySource>& GetTrustedIdentitySources() const { return m_trustedIdentitySources; }
  template <typename TrustedIdentitySourcesT = Aws::Vector<TrustedIdentitySource>>
  void SetTrustedIdentitySources(TrustedIdentitySourcesT&& value) {
    m_trustedIdentitySourcesHasBeenSet = true;
    m_trustedIdentitySources = std::forward<TrustedIdentitySourcesT>(value);
  }
  template <typename TrustedIdentitySourcesT = Aws::Vector<TrustedIdentitySource>>
  UpdateAgentContextResult& WithTrustedIdentitySources(TrustedIdentitySourcesT&& value) {
    SetTrustedIdentitySources(std::forward<TrustedIdentitySourcesT>(value));
    return *this;
  }
  template <typename TrustedIdentitySourcesT = TrustedIdentitySource>
  UpdateAgentContextResult& AddTrustedIdentitySources(TrustedIdentitySourcesT&& value) {
    m_trustedIdentitySourcesHasBeenSet = true;
    m_trustedIdentitySources.emplace_back(std::forward<TrustedIdentitySourcesT>(value));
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
  UpdateAgentContextResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_id;

  Aws::String m_arn;

  Aws::String m_name;

  Aws::String m_description;

  AgentContextStatus m_status{AgentContextStatus::NOT_SET};

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::Vector<ConnectionMapping> m_connectionMappings;

  EncryptionConfig m_encryptionConfig;

  TraceAnalysisConfig m_traceAnalysisConfig;

  WorkforceSignInConfig m_workforceSignInConfig;

  EntityResolutionConfig m_entityResolutionConfig;

  Aws::String m_mcpServerUrl;

  Aws::Vector<TrustedIdentitySource> m_trustedIdentitySources;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_idHasBeenSet = false;
  bool m_arnHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_connectionMappingsHasBeenSet = false;
  bool m_encryptionConfigHasBeenSet = false;
  bool m_traceAnalysisConfigHasBeenSet = false;
  bool m_workforceSignInConfigHasBeenSet = false;
  bool m_entityResolutionConfigHasBeenSet = false;
  bool m_mcpServerUrlHasBeenSet = false;
  bool m_trustedIdentitySourcesHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
