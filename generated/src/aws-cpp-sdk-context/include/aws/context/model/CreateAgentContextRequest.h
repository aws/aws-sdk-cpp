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
class CreateAgentContextRequest : public ContextRequest {
 public:
  AWS_CONTEXT_API CreateAgentContextRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateAgentContext"; }

  AWS_CONTEXT_API Aws::String SerializePayload() const override;

  AWS_CONTEXT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>Client idempotency token. The AWS SDKs generate one when it is absent. An
   * identical request with the same token returns the existing agent context. The
   * same token with a different request returns ValidationException.
   * <code>trustedIdentitySources</code> with the same entries in another order is
   * the same request.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateAgentContextRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional. The name of the agent context. If you omit it, the name is
   * <code>default</code>. You can change it later with UpdateAgentContext.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  CreateAgentContextRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional human-readable description of the agent context. An empty string is
   * the same as none.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  CreateAgentContextRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The connection mappings for this agent context, up to 20. CreateAgentContext
   * requires at least one: an empty list returns <code>ValidationException</code>.
   * Each entry binds a connection to one or more ontologies, optionally scoped by a
   * data filter, extraction depth, and path segments. Each referenced connection
   * must exist, be owned by your account, and be <code>ACTIVE</code>. Order is
   * significant. When several connections reach the same AWS Glue Data Catalog
   * table, AWS Context tries the connection mapped first, with its own access, and
   * then the next.</p>
   */
  inline const Aws::Vector<ConnectionMapping>& GetConnectionMappings() const { return m_connectionMappings; }
  inline bool ConnectionMappingsHasBeenSet() const { return m_connectionMappingsHasBeenSet; }
  template <typename ConnectionMappingsT = Aws::Vector<ConnectionMapping>>
  void SetConnectionMappings(ConnectionMappingsT&& value) {
    m_connectionMappingsHasBeenSet = true;
    m_connectionMappings = std::forward<ConnectionMappingsT>(value);
  }
  template <typename ConnectionMappingsT = Aws::Vector<ConnectionMapping>>
  CreateAgentContextRequest& WithConnectionMappings(ConnectionMappingsT&& value) {
    SetConnectionMappings(std::forward<ConnectionMappingsT>(value));
    return *this;
  }
  template <typename ConnectionMappingsT = ConnectionMapping>
  CreateAgentContextRequest& AddConnectionMappings(ConnectionMappingsT&& value) {
    m_connectionMappingsHasBeenSet = true;
    m_connectionMappings.emplace_back(std::forward<ConnectionMappingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The agent context's trace analysis settings. Optional. You can change it with
   * UpdateAgentContext.</p>
   */
  inline const TraceAnalysisConfig& GetTraceAnalysisConfig() const { return m_traceAnalysisConfig; }
  inline bool TraceAnalysisConfigHasBeenSet() const { return m_traceAnalysisConfigHasBeenSet; }
  template <typename TraceAnalysisConfigT = TraceAnalysisConfig>
  void SetTraceAnalysisConfig(TraceAnalysisConfigT&& value) {
    m_traceAnalysisConfigHasBeenSet = true;
    m_traceAnalysisConfig = std::forward<TraceAnalysisConfigT>(value);
  }
  template <typename TraceAnalysisConfigT = TraceAnalysisConfig>
  CreateAgentContextRequest& WithTraceAnalysisConfig(TraceAnalysisConfigT&& value) {
    SetTraceAnalysisConfig(std::forward<TraceAnalysisConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional workforce sign-in settings. A config with <code>signInUrl</code>
   * turns sign-in on (<code>status</code> defaults to ENABLED). <code>status</code>
   * ENABLED without <code>signInUrl</code> is a ValidationException. You can change
   * it with UpdateAgentContext.</p>
   */
  inline const WorkforceSignInConfig& GetWorkforceSignInConfig() const { return m_workforceSignInConfig; }
  inline bool WorkforceSignInConfigHasBeenSet() const { return m_workforceSignInConfigHasBeenSet; }
  template <typename WorkforceSignInConfigT = WorkforceSignInConfig>
  void SetWorkforceSignInConfig(WorkforceSignInConfigT&& value) {
    m_workforceSignInConfigHasBeenSet = true;
    m_workforceSignInConfig = std::forward<WorkforceSignInConfigT>(value);
  }
  template <typename WorkforceSignInConfigT = WorkforceSignInConfig>
  CreateAgentContextRequest& WithWorkforceSignInConfig(WorkforceSignInConfigT&& value) {
    SetWorkforceSignInConfig(std::forward<WorkforceSignInConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional entity resolution settings. When the config or its
   * <code>status</code> is absent, <code>status</code> reads ENABLED. You can change
   * it with UpdateAgentContext.</p>
   */
  inline const EntityResolutionConfig& GetEntityResolutionConfig() const { return m_entityResolutionConfig; }
  inline bool EntityResolutionConfigHasBeenSet() const { return m_entityResolutionConfigHasBeenSet; }
  template <typename EntityResolutionConfigT = EntityResolutionConfig>
  void SetEntityResolutionConfig(EntityResolutionConfigT&& value) {
    m_entityResolutionConfigHasBeenSet = true;
    m_entityResolutionConfig = std::forward<EntityResolutionConfigT>(value);
  }
  template <typename EntityResolutionConfigT = EntityResolutionConfig>
  CreateAgentContextRequest& WithEntityResolutionConfig(EntityResolutionConfigT&& value) {
    SetEntityResolutionConfig(std::forward<EntityResolutionConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional identity sources to trust in addition to your account. At most 100
   * unique entries, each with exactly one member. Order is not significant. An empty
   * list and an absent member are the same value: only your account is trusted. You
   * can change it with UpdateAgentContext.</p>
   */
  inline const Aws::Vector<TrustedIdentitySource>& GetTrustedIdentitySources() const { return m_trustedIdentitySources; }
  inline bool TrustedIdentitySourcesHasBeenSet() const { return m_trustedIdentitySourcesHasBeenSet; }
  template <typename TrustedIdentitySourcesT = Aws::Vector<TrustedIdentitySource>>
  void SetTrustedIdentitySources(TrustedIdentitySourcesT&& value) {
    m_trustedIdentitySourcesHasBeenSet = true;
    m_trustedIdentitySources = std::forward<TrustedIdentitySourcesT>(value);
  }
  template <typename TrustedIdentitySourcesT = Aws::Vector<TrustedIdentitySource>>
  CreateAgentContextRequest& WithTrustedIdentitySources(TrustedIdentitySourcesT&& value) {
    SetTrustedIdentitySources(std::forward<TrustedIdentitySourcesT>(value));
    return *this;
  }
  template <typename TrustedIdentitySourcesT = TrustedIdentitySource>
  CreateAgentContextRequest& AddTrustedIdentitySources(TrustedIdentitySourcesT&& value) {
    m_trustedIdentitySourcesHasBeenSet = true;
    m_trustedIdentitySources.emplace_back(std::forward<TrustedIdentitySourcesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Tags to add to the agent context when you create it: up to 200 in the
   * request, of which at most 50 can be user tags. Keys can't start with
   * <code>aws:</code>. To add tags, you also need <code>context:TagResource</code>
   * permission on the new agent context. If you specify more than 50 user tags, the
   * request fails with <code>ServiceQuotaExceededException</code>, as on
   * TagResource. If an AWS Organizations tag policy refuses a tag, the request fails
   * with <code>ValidationException</code>.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  CreateAgentContextRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  CreateAgentContextRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Curation policies to associate with the new agent context, as IDs or ARNs,
   * instead of the default curation policies. If you omit it or the list is empty,
   * AWS Context associates the default curation policies. Each policy must be
   * <code>ACTIVE</code> and owned by your account, and you need
   * <code>context:AssociateCurationPolicy</code> permission on each. AWS Context
   * checks both again on a <code>clientToken</code> retry. If a policy doesn't
   * exist, the request fails with <code>ResourceNotFoundException</code>. If one has
   * been deleted, it fails with <code>ConflictException</code>. Change the policies
   * later with AssociateCurationPolicy and DisassociateCurationPolicy.</p>
   */
  inline const Aws::Vector<Aws::String>& GetCurationPolicyIds() const { return m_curationPolicyIds; }
  inline bool CurationPolicyIdsHasBeenSet() const { return m_curationPolicyIdsHasBeenSet; }
  template <typename CurationPolicyIdsT = Aws::Vector<Aws::String>>
  void SetCurationPolicyIds(CurationPolicyIdsT&& value) {
    m_curationPolicyIdsHasBeenSet = true;
    m_curationPolicyIds = std::forward<CurationPolicyIdsT>(value);
  }
  template <typename CurationPolicyIdsT = Aws::Vector<Aws::String>>
  CreateAgentContextRequest& WithCurationPolicyIds(CurationPolicyIdsT&& value) {
    SetCurationPolicyIds(std::forward<CurationPolicyIdsT>(value));
    return *this;
  }
  template <typename CurationPolicyIdsT = Aws::String>
  CreateAgentContextRequest& AddCurationPolicyIds(CurationPolicyIdsT&& value) {
    m_curationPolicyIdsHasBeenSet = true;
    m_curationPolicyIds.emplace_back(std::forward<CurationPolicyIdsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::String m_name;

  Aws::String m_description;

  Aws::Vector<ConnectionMapping> m_connectionMappings;

  TraceAnalysisConfig m_traceAnalysisConfig;

  WorkforceSignInConfig m_workforceSignInConfig;

  EntityResolutionConfig m_entityResolutionConfig;

  Aws::Vector<TrustedIdentitySource> m_trustedIdentitySources;

  Aws::Map<Aws::String, Aws::String> m_tags;

  Aws::Vector<Aws::String> m_curationPolicyIds;
  bool m_clientTokenHasBeenSet = true;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_connectionMappingsHasBeenSet = false;
  bool m_traceAnalysisConfigHasBeenSet = false;
  bool m_workforceSignInConfigHasBeenSet = false;
  bool m_entityResolutionConfigHasBeenSet = false;
  bool m_trustedIdentitySourcesHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_curationPolicyIdsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
