/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODARequest.h>
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/coda/model/CapabilityParameterDefinition.h>
#include <aws/coda/model/CapabilityType.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace CODA {
namespace Model {

/**
 */
class CreateCapabilityRequest : public CODARequest {
 public:
  AWS_CODA_API CreateCapabilityRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateCapability"; }

  AWS_CODA_API Aws::String SerializePayload() const override;

  AWS_CODA_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure the
   * idempotency of the request.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateCapabilityRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the capability. Names do not have to be unique.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  CreateCapabilityRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the capability. A <code>DELEGATION_AND_ACCESS</code> capability
   * must specify <code>ManagedPolicyArns</code>, <code>PolicyDocument</code>, or
   * both. A <code>DELEGATION_ONLY</code> capability cannot specify
   * <code>DefaultRoleName</code>, <code>ManagedPolicyArns</code>, or
   * <code>PolicyDocument</code>.</p>
   */
  inline CapabilityType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(CapabilityType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline CreateCapabilityRequest& WithType(CapabilityType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the capability. In a delegation that includes the
   * capability, it is returned only to the service provider that created the
   * delegation.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  CreateCapabilityRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The default name for the IAM role provisioned in linked accounts.</p>
   */
  inline const Aws::String& GetDefaultRoleName() const { return m_defaultRoleName; }
  inline bool DefaultRoleNameHasBeenSet() const { return m_defaultRoleNameHasBeenSet; }
  template <typename DefaultRoleNameT = Aws::String>
  void SetDefaultRoleName(DefaultRoleNameT&& value) {
    m_defaultRoleNameHasBeenSet = true;
    m_defaultRoleName = std::forward<DefaultRoleNameT>(value);
  }
  template <typename DefaultRoleNameT = Aws::String>
  CreateCapabilityRequest& WithDefaultRoleName(DefaultRoleNameT&& value) {
    SetDefaultRoleName(std::forward<DefaultRoleNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARNs of the Amazon Web Services managed policies to attach to the role.
   * Each ARN must identify an existing Amazon Web Services managed policy.</p>
   */
  inline const Aws::Vector<Aws::String>& GetManagedPolicyArns() const { return m_managedPolicyArns; }
  inline bool ManagedPolicyArnsHasBeenSet() const { return m_managedPolicyArnsHasBeenSet; }
  template <typename ManagedPolicyArnsT = Aws::Vector<Aws::String>>
  void SetManagedPolicyArns(ManagedPolicyArnsT&& value) {
    m_managedPolicyArnsHasBeenSet = true;
    m_managedPolicyArns = std::forward<ManagedPolicyArnsT>(value);
  }
  template <typename ManagedPolicyArnsT = Aws::Vector<Aws::String>>
  CreateCapabilityRequest& WithManagedPolicyArns(ManagedPolicyArnsT&& value) {
    SetManagedPolicyArns(std::forward<ManagedPolicyArnsT>(value));
    return *this;
  }
  template <typename ManagedPolicyArnsT = Aws::String>
  CreateCapabilityRequest& AddManagedPolicyArns(ManagedPolicyArnsT&& value) {
    m_managedPolicyArnsHasBeenSet = true;
    m_managedPolicyArns.emplace_back(std::forward<ManagedPolicyArnsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The inline IAM policy template of the capability. String values can use
   * <code>{{AccountId}}</code>, which resolves to the account that each role is
   * created in, and <code>{{params.&lt;name&gt;}}</code>, where
   * <code>&lt;name&gt;</code> is a parameter declared in
   * <code>ParameterDefinitions</code>. If the template contains any other
   * <code>{{...}}</code> text, the request fails. With its variables resolved, the
   * document must be a valid IAM identity-based policy of at most 10,240 characters,
   * not counting white space.</p>
   */
  inline const Aws::String& GetPolicyDocument() const { return m_policyDocument; }
  inline bool PolicyDocumentHasBeenSet() const { return m_policyDocumentHasBeenSet; }
  template <typename PolicyDocumentT = Aws::String>
  void SetPolicyDocument(PolicyDocumentT&& value) {
    m_policyDocumentHasBeenSet = true;
    m_policyDocument = std::forward<PolicyDocumentT>(value);
  }
  template <typename PolicyDocumentT = Aws::String>
  CreateCapabilityRequest& WithPolicyDocument(PolicyDocumentT&& value) {
    SetPolicyDocument(std::forward<PolicyDocumentT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The parameters that the capability accepts.</p>
   */
  inline const Aws::Vector<CapabilityParameterDefinition>& GetParameterDefinitions() const { return m_parameterDefinitions; }
  inline bool ParameterDefinitionsHasBeenSet() const { return m_parameterDefinitionsHasBeenSet; }
  template <typename ParameterDefinitionsT = Aws::Vector<CapabilityParameterDefinition>>
  void SetParameterDefinitions(ParameterDefinitionsT&& value) {
    m_parameterDefinitionsHasBeenSet = true;
    m_parameterDefinitions = std::forward<ParameterDefinitionsT>(value);
  }
  template <typename ParameterDefinitionsT = Aws::Vector<CapabilityParameterDefinition>>
  CreateCapabilityRequest& WithParameterDefinitions(ParameterDefinitionsT&& value) {
    SetParameterDefinitions(std::forward<ParameterDefinitionsT>(value));
    return *this;
  }
  template <typename ParameterDefinitionsT = CapabilityParameterDefinition>
  CreateCapabilityRequest& AddParameterDefinitions(ParameterDefinitionsT&& value) {
    m_parameterDefinitionsHasBeenSet = true;
    m_parameterDefinitions.emplace_back(std::forward<ParameterDefinitionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags to attach to the capability.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  CreateCapabilityRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  CreateCapabilityRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::String m_name;

  CapabilityType m_type{CapabilityType::NOT_SET};

  Aws::String m_description;

  Aws::String m_defaultRoleName;

  Aws::Vector<Aws::String> m_managedPolicyArns;

  Aws::String m_policyDocument;

  Aws::Vector<CapabilityParameterDefinition> m_parameterDefinitions;

  Aws::Map<Aws::String, Aws::String> m_tags;
  bool m_clientTokenHasBeenSet = true;
  bool m_nameHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_defaultRoleNameHasBeenSet = false;
  bool m_managedPolicyArnsHasBeenSet = false;
  bool m_policyDocumentHasBeenSet = false;
  bool m_parameterDefinitionsHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
