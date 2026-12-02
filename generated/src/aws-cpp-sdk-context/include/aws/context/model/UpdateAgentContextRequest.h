/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextRequest.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/ConnectionMapping.h>
#include <aws/context/model/EntityResolutionConfig.h>
#include <aws/context/model/TraceAnalysisConfig.h>
#include <aws/context/model/TrustedIdentitySource.h>
#include <aws/context/model/WorkforceSignInConfig.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Context {
namespace Model {

/**
 */
class UpdateAgentContextRequest : public ContextRequest {
 public:
  AWS_CONTEXT_API UpdateAgentContextRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateAgentContext"; }

  AWS_CONTEXT_API Aws::String SerializePayload() const override;

  AWS_CONTEXT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The agent context to update, by its ID or ARN.</p>
   */
  inline const Aws::String& GetAgentContextId() const { return m_agentContextId; }
  inline bool AgentContextIdHasBeenSet() const { return m_agentContextIdHasBeenSet; }
  template <typename AgentContextIdT = Aws::String>
  void SetAgentContextId(AgentContextIdT&& value) {
    m_agentContextIdHasBeenSet = true;
    m_agentContextId = std::forward<AgentContextIdT>(value);
  }
  template <typename AgentContextIdT = Aws::String>
  UpdateAgentContextRequest& WithAgentContextId(AgentContextIdT&& value) {
    SetAgentContextId(std::forward<AgentContextIdT>(value));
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
  UpdateAgentContextRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The new description. Absent leaves the description unchanged. An empty string
   * removes it.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  UpdateAgentContextRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The connection mappings for this agent context, 0–20 entries. If you provide
   * a list, it replaces the stored set: AWS Context removes entries that are not in
   * the list, adds new entries, and overwrites retained entries with exactly the
   * values that you provide, without merging fields. An empty list removes all
   * connection links. If you omit this member, the existing links are unchanged.</p>
   * <p>Each newly referenced connection must exist, be owned by your account, and be
   * <code>ACTIVE</code>. Order is significant. When several connections reach the
   * same AWS Glue Data Catalog table, AWS Context tries the connection mapped first,
   * with its own access, and then the next.</p>
   */
  inline const Aws::Vector<ConnectionMapping>& GetConnectionMappings() const { return m_connectionMappings; }
  inline bool ConnectionMappingsHasBeenSet() const { return m_connectionMappingsHasBeenSet; }
  template <typename ConnectionMappingsT = Aws::Vector<ConnectionMapping>>
  void SetConnectionMappings(ConnectionMappingsT&& value) {
    m_connectionMappingsHasBeenSet = true;
    m_connectionMappings = std::forward<ConnectionMappingsT>(value);
  }
  template <typename ConnectionMappingsT = Aws::Vector<ConnectionMapping>>
  UpdateAgentContextRequest& WithConnectionMappings(ConnectionMappingsT&& value) {
    SetConnectionMappings(std::forward<ConnectionMappingsT>(value));
    return *this;
  }
  template <typename ConnectionMappingsT = ConnectionMapping>
  UpdateAgentContextRequest& AddConnectionMappings(ConnectionMappingsT&& value) {
    m_connectionMappingsHasBeenSet = true;
    m_connectionMappings.emplace_back(std::forward<ConnectionMappingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Merged into the agent context's trace analysis settings: an absent member
   * leaves its stored value unchanged. <code>status</code> ENABLED requires a role,
   * supplied here or already on the agent context. A role supplied without
   * <code>status</code> requires the agent context's <code>status</code> to read
   * ENABLED.</p>
   */
  inline const TraceAnalysisConfig& GetTraceAnalysisConfig() const { return m_traceAnalysisConfig; }
  inline bool TraceAnalysisConfigHasBeenSet() const { return m_traceAnalysisConfigHasBeenSet; }
  template <typename TraceAnalysisConfigT = TraceAnalysisConfig>
  void SetTraceAnalysisConfig(TraceAnalysisConfigT&& value) {
    m_traceAnalysisConfigHasBeenSet = true;
    m_traceAnalysisConfig = std::forward<TraceAnalysisConfigT>(value);
  }
  template <typename TraceAnalysisConfigT = TraceAnalysisConfig>
  UpdateAgentContextRequest& WithTraceAnalysisConfig(TraceAnalysisConfigT&& value) {
    SetTraceAnalysisConfig(std::forward<TraceAnalysisConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Merged into the agent context's workforce sign-in settings: an absent member
   * leaves its stored value unchanged. <code>signInUrl</code> replaces the stored
   * URL and reads ENABLED. <code>status</code> DISABLED removes the stored URL.
   * <code>status</code> ENABLED requires a URL, supplied here or already on the
   * agent context.</p>
   */
  inline const WorkforceSignInConfig& GetWorkforceSignInConfig() const { return m_workforceSignInConfig; }
  inline bool WorkforceSignInConfigHasBeenSet() const { return m_workforceSignInConfigHasBeenSet; }
  template <typename WorkforceSignInConfigT = WorkforceSignInConfig>
  void SetWorkforceSignInConfig(WorkforceSignInConfigT&& value) {
    m_workforceSignInConfigHasBeenSet = true;
    m_workforceSignInConfig = std::forward<WorkforceSignInConfigT>(value);
  }
  template <typename WorkforceSignInConfigT = WorkforceSignInConfig>
  UpdateAgentContextRequest& WithWorkforceSignInConfig(WorkforceSignInConfigT&& value) {
    SetWorkforceSignInConfig(std::forward<WorkforceSignInConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Merged into the agent context's entity resolution settings: an absent member
   * leaves its stored value unchanged.</p>
   */
  inline const EntityResolutionConfig& GetEntityResolutionConfig() const { return m_entityResolutionConfig; }
  inline bool EntityResolutionConfigHasBeenSet() const { return m_entityResolutionConfigHasBeenSet; }
  template <typename EntityResolutionConfigT = EntityResolutionConfig>
  void SetEntityResolutionConfig(EntityResolutionConfigT&& value) {
    m_entityResolutionConfigHasBeenSet = true;
    m_entityResolutionConfig = std::forward<EntityResolutionConfigT>(value);
  }
  template <typename EntityResolutionConfigT = EntityResolutionConfig>
  UpdateAgentContextRequest& WithEntityResolutionConfig(EntityResolutionConfigT&& value) {
    SetEntityResolutionConfig(std::forward<EntityResolutionConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Identity sources to trust in addition to your account. A present list
   * replaces the stored list, <code>[]</code> clears it so only your account is
   * trusted, and an absent field leaves it unchanged. Order is not significant: a
   * list with the stored entries in another order changes nothing. A change takes
   * effect within about a minute.</p>
   */
  inline const Aws::Vector<TrustedIdentitySource>& GetTrustedIdentitySources() const { return m_trustedIdentitySources; }
  inline bool TrustedIdentitySourcesHasBeenSet() const { return m_trustedIdentitySourcesHasBeenSet; }
  template <typename TrustedIdentitySourcesT = Aws::Vector<TrustedIdentitySource>>
  void SetTrustedIdentitySources(TrustedIdentitySourcesT&& value) {
    m_trustedIdentitySourcesHasBeenSet = true;
    m_trustedIdentitySources = std::forward<TrustedIdentitySourcesT>(value);
  }
  template <typename TrustedIdentitySourcesT = Aws::Vector<TrustedIdentitySource>>
  UpdateAgentContextRequest& WithTrustedIdentitySources(TrustedIdentitySourcesT&& value) {
    SetTrustedIdentitySources(std::forward<TrustedIdentitySourcesT>(value));
    return *this;
  }
  template <typename TrustedIdentitySourcesT = TrustedIdentitySource>
  UpdateAgentContextRequest& AddTrustedIdentitySources(TrustedIdentitySourcesT&& value) {
    m_trustedIdentitySourcesHasBeenSet = true;
    m_trustedIdentitySources.emplace_back(std::forward<TrustedIdentitySourcesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_agentContextId;

  Aws::String m_name;

  Aws::String m_description;

  Aws::Vector<ConnectionMapping> m_connectionMappings;

  TraceAnalysisConfig m_traceAnalysisConfig;

  WorkforceSignInConfig m_workforceSignInConfig;

  EntityResolutionConfig m_entityResolutionConfig;

  Aws::Vector<TrustedIdentitySource> m_trustedIdentitySources;
  bool m_agentContextIdHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_connectionMappingsHasBeenSet = false;
  bool m_traceAnalysisConfigHasBeenSet = false;
  bool m_workforceSignInConfigHasBeenSet = false;
  bool m_entityResolutionConfigHasBeenSet = false;
  bool m_trustedIdentitySourcesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
