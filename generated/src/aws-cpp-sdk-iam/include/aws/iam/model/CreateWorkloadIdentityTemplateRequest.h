/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/iam/IAMRequest.h>
#include <aws/iam/IAM_EXPORTS.h>
#include <aws/iam/model/Tag.h>
#include <aws/iam/model/WorkloadIdentityResourceScopeType.h>
#include <aws/iam/model/WorkloadIdentityTemplateDefinitionType.h>

#include <utility>

namespace Aws {
namespace IAM {
namespace Model {

/**
 */
class CreateWorkloadIdentityTemplateRequest : public IAMRequest {
 public:
  AWS_IAM_API CreateWorkloadIdentityTemplateRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateWorkloadIdentityTemplate"; }

  AWS_IAM_API Aws::String SerializePayload() const override;

 protected:
  AWS_IAM_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The name of the template. It is the leaf of the template's own resource ARN
   * and it does not appear in any rendered identifier.</p> <p>Required in direct
   * authoring mode, and forbidden in template definition mode.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  CreateWorkloadIdentityTemplateRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the template. If you omit it, the template carries no
   * description and responses omit the <code>Description</code> element.</p>
   * <p>Forbidden in template definition mode.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  CreateWorkloadIdentityTemplateRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The scope the template is created at. An <code>ORGANIZATION</code>-scoped
   * template belongs to your organization. If you do not include this parameter, it
   * defaults to <code>ACCOUNT</code>.</p> <p>An <code>ORGANIZATION</code>-scoped
   * template must reference an organization-scoped provider. An
   * <code>ACCOUNT</code>-scoped template can reference an account-scoped provider in
   * your account or an organization-scoped provider in your organization.</p>
   * <p>Forbidden in template definition mode.</p>
   */
  inline WorkloadIdentityResourceScopeType GetResourceScope() const { return m_resourceScope; }
  inline bool ResourceScopeHasBeenSet() const { return m_resourceScopeHasBeenSet; }
  inline void SetResourceScope(WorkloadIdentityResourceScopeType value) {
    m_resourceScopeHasBeenSet = true;
    m_resourceScope = value;
  }
  inline CreateWorkloadIdentityTemplateRequest& WithResourceScope(WorkloadIdentityResourceScopeType value) {
    SetResourceScope(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the workload identity provider to create
   * the template under.</p> <p>Required in direct authoring mode, and forbidden in
   * template definition mode, where the service renders it from the definition.</p>
   */
  inline const Aws::String& GetWorkloadIdentityProviderArn() const { return m_workloadIdentityProviderArn; }
  inline bool WorkloadIdentityProviderArnHasBeenSet() const { return m_workloadIdentityProviderArnHasBeenSet; }
  template <typename WorkloadIdentityProviderArnT = Aws::String>
  void SetWorkloadIdentityProviderArn(WorkloadIdentityProviderArnT&& value) {
    m_workloadIdentityProviderArnHasBeenSet = true;
    m_workloadIdentityProviderArn = std::forward<WorkloadIdentityProviderArnT>(value);
  }
  template <typename WorkloadIdentityProviderArnT = Aws::String>
  CreateWorkloadIdentityTemplateRequest& WithWorkloadIdentityProviderArn(WorkloadIdentityProviderArnT&& value) {
    SetWorkloadIdentityProviderArn(std::forward<WorkloadIdentityProviderArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The namespace between the provider's naming root and the rendered pattern.
   * Segments only, with no leading slash, no trailing slash and no empty
   * segment.</p> <p>Forbidden in template definition mode.</p>
   */
  inline const Aws::String& GetPathPrefix() const { return m_pathPrefix; }
  inline bool PathPrefixHasBeenSet() const { return m_pathPrefixHasBeenSet; }
  template <typename PathPrefixT = Aws::String>
  void SetPathPrefix(PathPrefixT&& value) {
    m_pathPrefixHasBeenSet = true;
    m_pathPrefix = std::forward<PathPrefixT>(value);
  }
  template <typename PathPrefixT = Aws::String>
  CreateWorkloadIdentityTemplateRequest& WithPathPrefix(PathPrefixT&& value) {
    SetPathPrefix(std::forward<PathPrefixT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The pattern that workload identifiers are rendered from. For the pattern
   * grammar, and for the checks the regular expression cannot express, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_WorkloadIdentityTemplatePathPatternType.html">WorkloadIdentityTemplatePathPatternType</a>.</p>
   * <p>Required in direct authoring mode, and forbidden in template definition mode,
   * where the service renders it from the definition.</p>
   */
  inline const Aws::String& GetPathPattern() const { return m_pathPattern; }
  inline bool PathPatternHasBeenSet() const { return m_pathPatternHasBeenSet; }
  template <typename PathPatternT = Aws::String>
  void SetPathPattern(PathPatternT&& value) {
    m_pathPatternHasBeenSet = true;
    m_pathPattern = std::forward<PathPatternT>(value);
  }
  template <typename PathPatternT = Aws::String>
  CreateWorkloadIdentityTemplateRequest& WithPathPattern(PathPatternT&& value) {
    SetPathPattern(std::forward<PathPatternT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The attestation policy that decides which workloads can be attested through
   * the template. A policy supplied here is equivalent to one supplied later by <a
   * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_PutWorkloadIdentityTemplateAttestationPolicy.html">PutWorkloadIdentityTemplateAttestationPolicy</a>.</p>
   * <p>Forbidden in template definition mode, where the service renders the policy
   * from the definition.</p>
   */
  inline const Aws::String& GetAttestationPolicy() const { return m_attestationPolicy; }
  inline bool AttestationPolicyHasBeenSet() const { return m_attestationPolicyHasBeenSet; }
  template <typename AttestationPolicyT = Aws::String>
  void SetAttestationPolicy(AttestationPolicyT&& value) {
    m_attestationPolicyHasBeenSet = true;
    m_attestationPolicy = std::forward<AttestationPolicyT>(value);
  }
  template <typename AttestationPolicyT = Aws::String>
  CreateWorkloadIdentityTemplateRequest& WithAttestationPolicy(AttestationPolicyT&& value) {
    SetAttestationPolicy(std::forward<AttestationPolicyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of tags that you want to attach to the new template. Each tag consists
   * of a key name and an associated value. Tag keys are case sensitive, and two tag
   * keys that differ only in case are rejected with
   * <code>InvalidInputException</code>. For more information about tagging, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_tags.html">Tagging IAM
   * resources</a> in the <i>IAM User Guide</i>.</p> <p> <code>Tags</code> is
   * accepted in both modes. A template definition never carries tags of its own.</p>
   *  <p>If any one of the tags is invalid or if you exceed the allowed maximum
   * number of tags, then the entire request fails and the resource is not
   * created.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  CreateWorkloadIdentityTemplateRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  CreateWorkloadIdentityTemplateRequest& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The service-owned definition to render the template from, carrying only the
   * values that definition leaves open. For the values a definition leaves open and
   * the name of each, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_WorkloadIdentityTemplateDefinitionType.html">WorkloadIdentityTemplateDefinitionType</a>.</p>
   * <p>Supplying this parameter selects template definition mode. It is forbidden in
   * direct authoring mode.</p>
   */
  inline const WorkloadIdentityTemplateDefinitionType& GetTemplateDefinition() const { return m_templateDefinition; }
  inline bool TemplateDefinitionHasBeenSet() const { return m_templateDefinitionHasBeenSet; }
  template <typename TemplateDefinitionT = WorkloadIdentityTemplateDefinitionType>
  void SetTemplateDefinition(TemplateDefinitionT&& value) {
    m_templateDefinitionHasBeenSet = true;
    m_templateDefinition = std::forward<TemplateDefinitionT>(value);
  }
  template <typename TemplateDefinitionT = WorkloadIdentityTemplateDefinitionType>
  CreateWorkloadIdentityTemplateRequest& WithTemplateDefinition(TemplateDefinitionT&& value) {
    SetTemplateDefinition(std::forward<TemplateDefinitionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  Aws::String m_description;

  WorkloadIdentityResourceScopeType m_resourceScope{WorkloadIdentityResourceScopeType::NOT_SET};

  Aws::String m_workloadIdentityProviderArn;

  Aws::String m_pathPrefix;

  Aws::String m_pathPattern;

  Aws::String m_attestationPolicy;

  Aws::Vector<Tag> m_tags;

  WorkloadIdentityTemplateDefinitionType m_templateDefinition;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_resourceScopeHasBeenSet = false;
  bool m_workloadIdentityProviderArnHasBeenSet = false;
  bool m_pathPrefixHasBeenSet = false;
  bool m_pathPatternHasBeenSet = false;
  bool m_attestationPolicyHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_templateDefinitionHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
