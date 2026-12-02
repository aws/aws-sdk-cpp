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
#include <aws/iam/model/WorkloadIdentityProviderSchemeType.h>
#include <aws/iam/model/WorkloadIdentityProviderScopeType.h>

#include <utility>

namespace Aws {
namespace IAM {
namespace Model {

/**
 */
class CreateWorkloadIdentityProviderRequest : public IAMRequest {
 public:
  AWS_IAM_API CreateWorkloadIdentityProviderRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateWorkloadIdentityProvider"; }

  AWS_IAM_API Aws::String SerializePayload() const override;

 protected:
  AWS_IAM_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The friendly name of the provider to create. The name must be unique within
   * the collection the provider is created in, and it becomes the resource name
   * segment of the provider's ARN.</p>
   */
  inline const Aws::String& GetProviderName() const { return m_providerName; }
  inline bool ProviderNameHasBeenSet() const { return m_providerNameHasBeenSet; }
  template <typename ProviderNameT = Aws::String>
  void SetProviderName(ProviderNameT&& value) {
    m_providerNameHasBeenSet = true;
    m_providerName = std::forward<ProviderNameT>(value);
  }
  template <typename ProviderNameT = Aws::String>
  CreateWorkloadIdentityProviderRequest& WithProviderName(ProviderNameT&& value) {
    SetProviderName(std::forward<ProviderNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the provider. If you omit it, the provider carries no
   * description and responses omit the <code>Description</code> element.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  CreateWorkloadIdentityProviderRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The naming scheme of the identifiers minted under the provider.</p> <ul> <li>
   * <p> <code>SPIFFE</code> – Renders the identifier in the form defined by SPIFFE
   * (Secure Production Identity Framework For Everyone), an open standard for
   * workload identity, rooted at the provider's
   * <code>WorkloadIdentityDomain</code>.</p> </li> <li> <p> <code>NONE</code> –
   * Renders the path alone, with neither the <code>spiffe://</code> prefix nor the
   * domain.</p> </li> </ul>
   */
  inline WorkloadIdentityProviderSchemeType GetScheme() const { return m_scheme; }
  inline bool SchemeHasBeenSet() const { return m_schemeHasBeenSet; }
  inline void SetScheme(WorkloadIdentityProviderSchemeType value) {
    m_schemeHasBeenSet = true;
    m_scheme = value;
  }
  inline CreateWorkloadIdentityProviderRequest& WithScheme(WorkloadIdentityProviderSchemeType value) {
    SetScheme(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The domain that roots the identifiers minted under the provider. Use
   * lowercase characters only.</p> <p>This parameter is required when
   * <code>Scheme</code> is <code>SPIFFE</code>, because the domain is the naming
   * root rendered into every identifier. Do not include it when <code>Scheme</code>
   * is <code>NONE</code>.</p>
   */
  inline const Aws::String& GetWorkloadIdentityDomain() const { return m_workloadIdentityDomain; }
  inline bool WorkloadIdentityDomainHasBeenSet() const { return m_workloadIdentityDomainHasBeenSet; }
  template <typename WorkloadIdentityDomainT = Aws::String>
  void SetWorkloadIdentityDomain(WorkloadIdentityDomainT&& value) {
    m_workloadIdentityDomainHasBeenSet = true;
    m_workloadIdentityDomain = std::forward<WorkloadIdentityDomainT>(value);
  }
  template <typename WorkloadIdentityDomainT = Aws::String>
  CreateWorkloadIdentityProviderRequest& WithWorkloadIdentityDomain(WorkloadIdentityDomainT&& value) {
    SetWorkloadIdentityDomain(std::forward<WorkloadIdentityDomainT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The scope the provider is created at, which is fixed at creation.
   * <code>ACCOUNT</code> creates the provider in your account and
   * <code>ORGANIZATION</code> creates it in your organization. If you do not include
   * this parameter, it defaults to <code>ACCOUNT</code>.</p>
   */
  inline WorkloadIdentityProviderScopeType GetResourceScope() const { return m_resourceScope; }
  inline bool ResourceScopeHasBeenSet() const { return m_resourceScopeHasBeenSet; }
  inline void SetResourceScope(WorkloadIdentityProviderScopeType value) {
    m_resourceScopeHasBeenSet = true;
    m_resourceScope = value;
  }
  inline CreateWorkloadIdentityProviderRequest& WithResourceScope(WorkloadIdentityProviderScopeType value) {
    SetResourceScope(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of tags that you want to attach to the new provider. Each tag consists
   * of a key name and an associated value. Both members of a tag are required. Tag
   * keys are case sensitive, and two tag keys that differ only in case are rejected
   * with <code>InvalidInputException</code>. For more information about tagging, see
   * <a href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_tags.html">Tagging
   * IAM resources</a> in the <i>IAM User Guide</i>.</p>  <p>If any one of the
   * tags is invalid or if you exceed the allowed maximum number of tags, then the
   * entire request fails and the resource is not created.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  CreateWorkloadIdentityProviderRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  CreateWorkloadIdentityProviderRequest& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_providerName;

  Aws::String m_description;

  WorkloadIdentityProviderSchemeType m_scheme{WorkloadIdentityProviderSchemeType::NOT_SET};

  Aws::String m_workloadIdentityDomain;

  WorkloadIdentityProviderScopeType m_resourceScope{WorkloadIdentityProviderScopeType::NOT_SET};

  Aws::Vector<Tag> m_tags;
  bool m_providerNameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_schemeHasBeenSet = false;
  bool m_workloadIdentityDomainHasBeenSet = false;
  bool m_resourceScopeHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
