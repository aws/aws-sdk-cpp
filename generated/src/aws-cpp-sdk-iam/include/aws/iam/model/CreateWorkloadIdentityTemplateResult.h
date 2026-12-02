/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/iam/IAM_EXPORTS.h>
#include <aws/iam/model/ResponseMetadata.h>
#include <aws/iam/model/Tag.h>
#include <aws/iam/model/WorkloadIdentityResourceScopeType.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Xml {
class XmlDocument;
}  // namespace Xml
}  // namespace Utils
namespace IAM {
namespace Model {
/**
 * <p>Contains the response to a successful <a
 * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_CreateWorkloadIdentityTemplate.html">CreateWorkloadIdentityTemplate</a>
 * request. </p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/iam-2010-05-08/CreateWorkloadIdentityTemplateResponse">AWS
 * API Reference</a></p>
 */
class CreateWorkloadIdentityTemplateResult {
 public:
  AWS_IAM_API CreateWorkloadIdentityTemplateResult() = default;
  AWS_IAM_API CreateWorkloadIdentityTemplateResult(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_IAM_API CreateWorkloadIdentityTemplateResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>The name of the template. In template definition mode, the service renders it
   * from the definition.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  CreateWorkloadIdentityTemplateResult& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The template's immutable identifier, which is distinct from its ARN. IAM
   * prefixes it with <code>AWTA</code> for an account-scoped template and
   * <code>AWTO</code> for an organization-scoped template. A template that is
   * deleted and recreated under the same name keeps the ARN but gets a new
   * identifier.</p>
   */
  inline const Aws::String& GetTemplateId() const { return m_templateId; }
  template <typename TemplateIdT = Aws::String>
  void SetTemplateId(TemplateIdT&& value) {
    m_templateIdHasBeenSet = true;
    m_templateId = std::forward<TemplateIdT>(value);
  }
  template <typename TemplateIdT = Aws::String>
  CreateWorkloadIdentityTemplateResult& WithTemplateId(TemplateIdT&& value) {
    SetTemplateId(std::forward<TemplateIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the template. Omitted when none was supplied.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  CreateWorkloadIdentityTemplateResult& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resolved scope, so you learn which scope applied even when you omitted
   * the parameter.</p>
   */
  inline WorkloadIdentityResourceScopeType GetResourceScope() const { return m_resourceScope; }
  inline void SetResourceScope(WorkloadIdentityResourceScopeType value) {
    m_resourceScopeHasBeenSet = true;
    m_resourceScope = value;
  }
  inline CreateWorkloadIdentityTemplateResult& WithResourceScope(WorkloadIdentityResourceScopeType value) {
    SetResourceScope(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The template's own Amazon Resource Name (ARN). <code>Name</code> is its leaf.
   * For more information about ARNs, see <a
   * href="https://docs.aws.amazon.com/general/latest/gr/aws-arns-and-namespaces.html">Amazon
   * Resource Names (ARNs)</a> in the <i>Amazon Web Services General
   * Reference</i>.</p> <p>For an <code>ORGANIZATION</code>-scoped template, the
   * account segment of the ARN is the organization ID, for example
   * <code>arn:aws:iam::o-abc123def4:workload-identity-template/PaymentsFleet</code>.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  CreateWorkloadIdentityTemplateResult& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the provider the template was created
   * under. In template definition mode, the service renders it from the
   * definition.</p>
   */
  inline const Aws::String& GetWorkloadIdentityProviderArn() const { return m_workloadIdentityProviderArn; }
  template <typename WorkloadIdentityProviderArnT = Aws::String>
  void SetWorkloadIdentityProviderArn(WorkloadIdentityProviderArnT&& value) {
    m_workloadIdentityProviderArnHasBeenSet = true;
    m_workloadIdentityProviderArn = std::forward<WorkloadIdentityProviderArnT>(value);
  }
  template <typename WorkloadIdentityProviderArnT = Aws::String>
  CreateWorkloadIdentityTemplateResult& WithWorkloadIdentityProviderArn(WorkloadIdentityProviderArnT&& value) {
    SetWorkloadIdentityProviderArn(std::forward<WorkloadIdentityProviderArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The namespace the pattern sits under. Omitted when none was supplied.</p>
   */
  inline const Aws::String& GetPathPrefix() const { return m_pathPrefix; }
  template <typename PathPrefixT = Aws::String>
  void SetPathPrefix(PathPrefixT&& value) {
    m_pathPrefixHasBeenSet = true;
    m_pathPrefix = std::forward<PathPrefixT>(value);
  }
  template <typename PathPrefixT = Aws::String>
  CreateWorkloadIdentityTemplateResult& WithPathPrefix(PathPrefixT&& value) {
    SetPathPrefix(std::forward<PathPrefixT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The pattern that workload identifiers are rendered from.</p>
   */
  inline const Aws::String& GetPathPattern() const { return m_pathPattern; }
  template <typename PathPatternT = Aws::String>
  void SetPathPattern(PathPatternT&& value) {
    m_pathPatternHasBeenSet = true;
    m_pathPattern = std::forward<PathPatternT>(value);
  }
  template <typename PathPatternT = Aws::String>
  CreateWorkloadIdentityTemplateResult& WithPathPattern(PathPatternT&& value) {
    SetPathPattern(std::forward<PathPatternT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The attestation policy set by this call. Echoed when a policy was set by this
   * call, and omitted otherwise.</p>
   */
  inline const Aws::String& GetAttestationPolicy() const { return m_attestationPolicy; }
  template <typename AttestationPolicyT = Aws::String>
  void SetAttestationPolicy(AttestationPolicyT&& value) {
    m_attestationPolicyHasBeenSet = true;
    m_attestationPolicy = std::forward<AttestationPolicyT>(value);
  }
  template <typename AttestationPolicyT = Aws::String>
  CreateWorkloadIdentityTemplateResult& WithAttestationPolicy(AttestationPolicyT&& value) {
    SetAttestationPolicy(std::forward<AttestationPolicyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags attached to the template. Omitted when no tags were supplied. For
   * more information about tagging, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_tags.html">Tagging IAM
   * resources</a> in the <i>IAM User Guide</i>.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  CreateWorkloadIdentityTemplateResult& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  CreateWorkloadIdentityTemplateResult& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time, in ISO 8601 date-time format, when the template was
   * created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreateDate() const { return m_createDate; }
  template <typename CreateDateT = Aws::Utils::DateTime>
  void SetCreateDate(CreateDateT&& value) {
    m_createDateHasBeenSet = true;
    m_createDate = std::forward<CreateDateT>(value);
  }
  template <typename CreateDateT = Aws::Utils::DateTime>
  CreateWorkloadIdentityTemplateResult& WithCreateDate(CreateDateT&& value) {
    SetCreateDate(std::forward<CreateDateT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const ResponseMetadata& GetResponseMetadata() const { return m_responseMetadata; }
  template <typename ResponseMetadataT = ResponseMetadata>
  void SetResponseMetadata(ResponseMetadataT&& value) {
    m_responseMetadataHasBeenSet = true;
    m_responseMetadata = std::forward<ResponseMetadataT>(value);
  }
  template <typename ResponseMetadataT = ResponseMetadata>
  CreateWorkloadIdentityTemplateResult& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_name;

  Aws::String m_templateId;

  Aws::String m_description;

  WorkloadIdentityResourceScopeType m_resourceScope{WorkloadIdentityResourceScopeType::NOT_SET};

  Aws::String m_arn;

  Aws::String m_workloadIdentityProviderArn;

  Aws::String m_pathPrefix;

  Aws::String m_pathPattern;

  Aws::String m_attestationPolicy;

  Aws::Vector<Tag> m_tags;

  Aws::Utils::DateTime m_createDate{};

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_nameHasBeenSet = false;
  bool m_templateIdHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_resourceScopeHasBeenSet = false;
  bool m_arnHasBeenSet = false;
  bool m_workloadIdentityProviderArnHasBeenSet = false;
  bool m_pathPrefixHasBeenSet = false;
  bool m_pathPatternHasBeenSet = false;
  bool m_attestationPolicyHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_createDateHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
