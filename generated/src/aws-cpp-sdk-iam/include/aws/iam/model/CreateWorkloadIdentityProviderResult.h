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
#include <aws/iam/model/WorkloadIdentityOutboundSigners.h>
#include <aws/iam/model/WorkloadIdentityProviderSchemeType.h>
#include <aws/iam/model/WorkloadIdentityProviderScopeType.h>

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
 * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_CreateWorkloadIdentityProvider.html">CreateWorkloadIdentityProvider</a>
 * request. </p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/iam-2010-05-08/CreateWorkloadIdentityProviderResponse">AWS
 * API Reference</a></p>
 */
class CreateWorkloadIdentityProviderResult {
 public:
  AWS_IAM_API CreateWorkloadIdentityProviderResult() = default;
  AWS_IAM_API CreateWorkloadIdentityProviderResult(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_IAM_API CreateWorkloadIdentityProviderResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) specifying the provider, for example
   * <code>arn:aws:iam::111122223333:workload-identity-provider/PaymentsProd</code>.
   * For more information about ARNs, see <a
   * href="https://docs.aws.amazon.com/general/latest/gr/aws-arns-and-namespaces.html">Amazon
   * Resource Names (ARNs)</a> in the <i>Amazon Web Services General
   * Reference</i>.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  CreateWorkloadIdentityProviderResult& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resolved scope of the provider, so <code>ACCOUNT</code> is reported when
   * the request omitted it.</p>
   */
  inline WorkloadIdentityProviderScopeType GetResourceScope() const { return m_resourceScope; }
  inline void SetResourceScope(WorkloadIdentityProviderScopeType value) {
    m_resourceScopeHasBeenSet = true;
    m_resourceScope = value;
  }
  inline CreateWorkloadIdentityProviderResult& WithResourceScope(WorkloadIdentityProviderScopeType value) {
    SetResourceScope(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The friendly name of the provider, as supplied on the request.</p>
   */
  inline const Aws::String& GetProviderName() const { return m_providerName; }
  template <typename ProviderNameT = Aws::String>
  void SetProviderName(ProviderNameT&& value) {
    m_providerNameHasBeenSet = true;
    m_providerName = std::forward<ProviderNameT>(value);
  }
  template <typename ProviderNameT = Aws::String>
  CreateWorkloadIdentityProviderResult& WithProviderName(ProviderNameT&& value) {
    SetProviderName(std::forward<ProviderNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The unique identifier of the provider, which does not change for the life of
   * the provider. IAM prefixes it with <code>AWPA</code> for an account-scoped
   * provider and <code>AWPO</code> for an organization-scoped provider.</p>
   */
  inline const Aws::String& GetProviderId() const { return m_providerId; }
  template <typename ProviderIdT = Aws::String>
  void SetProviderId(ProviderIdT&& value) {
    m_providerIdHasBeenSet = true;
    m_providerId = std::forward<ProviderIdT>(value);
  }
  template <typename ProviderIdT = Aws::String>
  CreateWorkloadIdentityProviderResult& WithProviderId(ProviderIdT&& value) {
    SetProviderId(std::forward<ProviderIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the provider. Present only when the provider carries
   * one.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  CreateWorkloadIdentityProviderResult& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The naming scheme of the provider. <code>SPIFFE</code> roots every identifier
   * at the provider's domain, and <code>NONE</code> renders the path alone.</p>
   */
  inline WorkloadIdentityProviderSchemeType GetScheme() const { return m_scheme; }
  inline void SetScheme(WorkloadIdentityProviderSchemeType value) {
    m_schemeHasBeenSet = true;
    m_scheme = value;
  }
  inline CreateWorkloadIdentityProviderResult& WithScheme(WorkloadIdentityProviderSchemeType value) {
    SetScheme(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The domain that roots the identifiers minted under the provider. Present only
   * when a domain is claimed.</p>
   */
  inline const Aws::String& GetWorkloadIdentityDomain() const { return m_workloadIdentityDomain; }
  template <typename WorkloadIdentityDomainT = Aws::String>
  void SetWorkloadIdentityDomain(WorkloadIdentityDomainT&& value) {
    m_workloadIdentityDomainHasBeenSet = true;
    m_workloadIdentityDomain = std::forward<WorkloadIdentityDomainT>(value);
  }
  template <typename WorkloadIdentityDomainT = Aws::String>
  CreateWorkloadIdentityProviderResult& WithWorkloadIdentityDomain(WorkloadIdentityDomainT&& value) {
    SetWorkloadIdentityDomain(std::forward<WorkloadIdentityDomainT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The provider's outbound signing material. On a create this carries the JWT
   * signers only, one for each supported signing algorithm, plus the publishing
   * endpoints. The <code>X509</code> list is empty, because you attach a certificate
   * authority after the provider exists. Present only when the provider holds
   * signing material.</p>
   */
  inline const WorkloadIdentityOutboundSigners& GetOutboundSigners() const { return m_outboundSigners; }
  template <typename OutboundSignersT = WorkloadIdentityOutboundSigners>
  void SetOutboundSigners(OutboundSignersT&& value) {
    m_outboundSignersHasBeenSet = true;
    m_outboundSigners = std::forward<OutboundSignersT>(value);
  }
  template <typename OutboundSignersT = WorkloadIdentityOutboundSigners>
  CreateWorkloadIdentityProviderResult& WithOutboundSigners(OutboundSignersT&& value) {
    SetOutboundSigners(std::forward<OutboundSignersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags attached to the provider. Present only when the provider carries
   * tags. For more information about tagging, see <a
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
  CreateWorkloadIdentityProviderResult& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  CreateWorkloadIdentityProviderResult& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time, in ISO 8601 date-time format, when the provider was
   * created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreateDate() const { return m_createDate; }
  template <typename CreateDateT = Aws::Utils::DateTime>
  void SetCreateDate(CreateDateT&& value) {
    m_createDateHasBeenSet = true;
    m_createDate = std::forward<CreateDateT>(value);
  }
  template <typename CreateDateT = Aws::Utils::DateTime>
  CreateWorkloadIdentityProviderResult& WithCreateDate(CreateDateT&& value) {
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
  CreateWorkloadIdentityProviderResult& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_arn;

  WorkloadIdentityProviderScopeType m_resourceScope{WorkloadIdentityProviderScopeType::NOT_SET};

  Aws::String m_providerName;

  Aws::String m_providerId;

  Aws::String m_description;

  WorkloadIdentityProviderSchemeType m_scheme{WorkloadIdentityProviderSchemeType::NOT_SET};

  Aws::String m_workloadIdentityDomain;

  WorkloadIdentityOutboundSigners m_outboundSigners;

  Aws::Vector<Tag> m_tags;

  Aws::Utils::DateTime m_createDate{};

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_arnHasBeenSet = false;
  bool m_resourceScopeHasBeenSet = false;
  bool m_providerNameHasBeenSet = false;
  bool m_providerIdHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_schemeHasBeenSet = false;
  bool m_workloadIdentityDomainHasBeenSet = false;
  bool m_outboundSignersHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_createDateHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
