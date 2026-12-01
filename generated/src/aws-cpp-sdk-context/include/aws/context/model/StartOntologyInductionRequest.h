/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextRequest.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/OntologyInductionInputConfig.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Context {
namespace Model {

/**
 */
class StartOntologyInductionRequest : public ContextRequest {
 public:
  AWS_CONTEXT_API StartOntologyInductionRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "StartOntologyInduction"; }

  AWS_CONTEXT_API Aws::String SerializePayload() const override;

  AWS_CONTEXT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to make the request
   * idempotent. A retry of the same request with the same token returns the
   * induction that the first request created, and the same token used with a
   * different request returns a <code>ValidationException</code>. If that induction,
   * or the ontology it created, was deleted since, a retry with the token fails with
   * <code>ConflictException</code>.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  StartOntologyInductionRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The new ontology's display name.</p>
   */
  inline const Aws::String& GetOntologyName() const { return m_ontologyName; }
  inline bool OntologyNameHasBeenSet() const { return m_ontologyNameHasBeenSet; }
  template <typename OntologyNameT = Aws::String>
  void SetOntologyName(OntologyNameT&& value) {
    m_ontologyNameHasBeenSet = true;
    m_ontologyName = std::forward<OntologyNameT>(value);
  }
  template <typename OntologyNameT = Aws::String>
  StartOntologyInductionRequest& WithOntologyName(OntologyNameT&& value) {
    SetOntologyName(std::forward<OntologyNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional. The new ontology's description. An empty string is the same as
   * none.</p>
   */
  inline const Aws::String& GetOntologyDescription() const { return m_ontologyDescription; }
  inline bool OntologyDescriptionHasBeenSet() const { return m_ontologyDescriptionHasBeenSet; }
  template <typename OntologyDescriptionT = Aws::String>
  void SetOntologyDescription(OntologyDescriptionT&& value) {
    m_ontologyDescriptionHasBeenSet = true;
    m_ontologyDescription = std::forward<OntologyDescriptionT>(value);
  }
  template <typename OntologyDescriptionT = Aws::String>
  StartOntologyInductionRequest& WithOntologyDescription(OntologyDescriptionT&& value) {
    SetOntologyDescription(std::forward<OntologyDescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The input to induce the ontology from. Set exactly one member.</p>
   */
  inline const OntologyInductionInputConfig& GetInputConfig() const { return m_inputConfig; }
  inline bool InputConfigHasBeenSet() const { return m_inputConfigHasBeenSet; }
  template <typename InputConfigT = OntologyInductionInputConfig>
  void SetInputConfig(InputConfigT&& value) {
    m_inputConfigHasBeenSet = true;
    m_inputConfig = std::forward<InputConfigT>(value);
  }
  template <typename InputConfigT = OntologyInductionInputConfig>
  StartOntologyInductionRequest& WithInputConfig(InputConfigT&& value) {
    SetInputConfig(std::forward<InputConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional. An existing ontology to start from, by ID or ARN. If you omit it,
   * AWS Context induces the ontology from the documents alone. The seed must be an
   * ontology that you own, it must be <code>PUBLISHED</code>, and its current
   * version must be derived from a Turtle source document. You also need
   * <code>context:GetOntology</code> permission on the seed. If the seed doesn't
   * exist, the request fails with <code>ResourceNotFoundException</code>. If it
   * can't be used, the request fails with <code>ValidationException</code>. If the
   * seed's source document is deleted while the induction runs, is larger than
   * 400,000 bytes, or doesn't parse, the induction fails with
   * <code>SEED_INVALID</code>.</p>
   */
  inline const Aws::String& GetSeedOntologyId() const { return m_seedOntologyId; }
  inline bool SeedOntologyIdHasBeenSet() const { return m_seedOntologyIdHasBeenSet; }
  template <typename SeedOntologyIdT = Aws::String>
  void SetSeedOntologyId(SeedOntologyIdT&& value) {
    m_seedOntologyIdHasBeenSet = true;
    m_seedOntologyId = std::forward<SeedOntologyIdT>(value);
  }
  template <typename SeedOntologyIdT = Aws::String>
  StartOntologyInductionRequest& WithSeedOntologyId(SeedOntologyIdT&& value) {
    SetSeedOntologyId(std::forward<SeedOntologyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional. Instructions for the induction.</p>
   */
  inline const Aws::String& GetPrompt() const { return m_prompt; }
  inline bool PromptHasBeenSet() const { return m_promptHasBeenSet; }
  template <typename PromptT = Aws::String>
  void SetPrompt(PromptT&& value) {
    m_promptHasBeenSet = true;
    m_prompt = std::forward<PromptT>(value);
  }
  template <typename PromptT = Aws::String>
  StartOntologyInductionRequest& WithPrompt(PromptT&& value) {
    SetPrompt(std::forward<PromptT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Tags to add to the induction when you create it: up to 200 in the request, of
   * which at most 50 can be user tags. Keys can't start with <code>aws:</code>. To
   * add tags, you also need <code>context:TagResource</code> permission on the new
   * induction. If you specify more than 50 user tags, the request fails with
   * <code>ServiceQuotaExceededException</code>, as on TagResource. If an AWS
   * Organizations tag policy refuses a tag, the request fails with
   * <code>ValidationException</code>. These tags go on the induction only.
   * <code>ontologyTags</code> go on the ontology.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  StartOntologyInductionRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  StartOntologyInductionRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Tags to add to the ontology the induction creates at DRAFT, with the same
   * limits and rules as <code>tags</code>. They are checked here, and supplying them
   * also requires <code>context:TagResource</code> on the new ontology. These tags
   * go on the ontology only. <code>tags</code> go on the induction.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetOntologyTags() const { return m_ontologyTags; }
  inline bool OntologyTagsHasBeenSet() const { return m_ontologyTagsHasBeenSet; }
  template <typename OntologyTagsT = Aws::Map<Aws::String, Aws::String>>
  void SetOntologyTags(OntologyTagsT&& value) {
    m_ontologyTagsHasBeenSet = true;
    m_ontologyTags = std::forward<OntologyTagsT>(value);
  }
  template <typename OntologyTagsT = Aws::Map<Aws::String, Aws::String>>
  StartOntologyInductionRequest& WithOntologyTags(OntologyTagsT&& value) {
    SetOntologyTags(std::forward<OntologyTagsT>(value));
    return *this;
  }
  template <typename OntologyTagsKeyT = Aws::String, typename OntologyTagsValueT = Aws::String>
  StartOntologyInductionRequest& AddOntologyTags(OntologyTagsKeyT&& key, OntologyTagsValueT&& value) {
    m_ontologyTagsHasBeenSet = true;
    m_ontologyTags.emplace(std::forward<OntologyTagsKeyT>(key), std::forward<OntologyTagsValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::String m_ontologyName;

  Aws::String m_ontologyDescription;

  OntologyInductionInputConfig m_inputConfig;

  Aws::String m_seedOntologyId;

  Aws::String m_prompt;

  Aws::Map<Aws::String, Aws::String> m_tags;

  Aws::Map<Aws::String, Aws::String> m_ontologyTags;
  bool m_clientTokenHasBeenSet = true;
  bool m_ontologyNameHasBeenSet = false;
  bool m_ontologyDescriptionHasBeenSet = false;
  bool m_inputConfigHasBeenSet = false;
  bool m_seedOntologyIdHasBeenSet = false;
  bool m_promptHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_ontologyTagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
