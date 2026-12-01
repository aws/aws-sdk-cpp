/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/iam/IAM_EXPORTS.h>
#include <aws/iam/model/WorkloadIdentityProviderSchemeType.h>
#include <aws/iam/model/WorkloadIdentityProviderScopeType.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace IAM {
namespace Model {

/**
 * <p>Contains information about one workload identity provider. This data type is
 * used as a response element in the <a
 * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_ListWorkloadIdentityProviders.html">ListWorkloadIdentityProviders</a>
 * operation.</p> <p>The entry is trimmed for enumeration, so a principal that is
 * granted the list operation does not thereby read every provider's full
 * configuration. To read a provider whole, call <a
 * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_GetWorkloadIdentityProvider.html">GetWorkloadIdentityProvider</a>.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/iam-2010-05-08/WorkloadIdentityProviderListEntry">AWS
 * API Reference</a></p>
 */
class WorkloadIdentityProviderListEntry {
 public:
  AWS_IAM_API WorkloadIdentityProviderListEntry() = default;
  AWS_IAM_API WorkloadIdentityProviderListEntry(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_IAM_API WorkloadIdentityProviderListEntry& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_IAM_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_IAM_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) specifying the provider. For more information
   * about ARNs, see <a
   * href="https://docs.aws.amazon.com/general/latest/gr/aws-arns-and-namespaces.html">Amazon
   * Resource Names (ARNs)</a> in the <i>Amazon Web Services General
   * Reference</i>.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  WorkloadIdentityProviderListEntry& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The friendly name that identifies the provider.</p>
   */
  inline const Aws::String& GetProviderName() const { return m_providerName; }
  inline bool ProviderNameHasBeenSet() const { return m_providerNameHasBeenSet; }
  template <typename ProviderNameT = Aws::String>
  void SetProviderName(ProviderNameT&& value) {
    m_providerNameHasBeenSet = true;
    m_providerName = std::forward<ProviderNameT>(value);
  }
  template <typename ProviderNameT = Aws::String>
  WorkloadIdentityProviderListEntry& WithProviderName(ProviderNameT&& value) {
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
  inline bool ProviderIdHasBeenSet() const { return m_providerIdHasBeenSet; }
  template <typename ProviderIdT = Aws::String>
  void SetProviderId(ProviderIdT&& value) {
    m_providerIdHasBeenSet = true;
    m_providerId = std::forward<ProviderIdT>(value);
  }
  template <typename ProviderIdT = Aws::String>
  WorkloadIdentityProviderListEntry& WithProviderId(ProviderIdT&& value) {
    SetProviderId(std::forward<ProviderIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The scope the provider was created at.</p>
   */
  inline WorkloadIdentityProviderScopeType GetResourceScope() const { return m_resourceScope; }
  inline bool ResourceScopeHasBeenSet() const { return m_resourceScopeHasBeenSet; }
  inline void SetResourceScope(WorkloadIdentityProviderScopeType value) {
    m_resourceScopeHasBeenSet = true;
    m_resourceScope = value;
  }
  inline WorkloadIdentityProviderListEntry& WithResourceScope(WorkloadIdentityProviderScopeType value) {
    SetResourceScope(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The naming scheme of the identifiers minted under the provider.
   * <code>SPIFFE</code> roots every identifier at the provider's domain, and
   * <code>NONE</code> renders the path alone.</p>
   */
  inline WorkloadIdentityProviderSchemeType GetScheme() const { return m_scheme; }
  inline bool SchemeHasBeenSet() const { return m_schemeHasBeenSet; }
  inline void SetScheme(WorkloadIdentityProviderSchemeType value) {
    m_schemeHasBeenSet = true;
    m_scheme = value;
  }
  inline WorkloadIdentityProviderListEntry& WithScheme(WorkloadIdentityProviderSchemeType value) {
    SetScheme(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the provider. Present only when the provider carries
   * one.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  WorkloadIdentityProviderListEntry& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The rendered naming root of the provider. Present only when a domain is
   * claimed.</p>
   */
  inline const Aws::String& GetWorkloadIdentityDomain() const { return m_workloadIdentityDomain; }
  inline bool WorkloadIdentityDomainHasBeenSet() const { return m_workloadIdentityDomainHasBeenSet; }
  template <typename WorkloadIdentityDomainT = Aws::String>
  void SetWorkloadIdentityDomain(WorkloadIdentityDomainT&& value) {
    m_workloadIdentityDomainHasBeenSet = true;
    m_workloadIdentityDomain = std::forward<WorkloadIdentityDomainT>(value);
  }
  template <typename WorkloadIdentityDomainT = Aws::String>
  WorkloadIdentityProviderListEntry& WithWorkloadIdentityDomain(WorkloadIdentityDomainT&& value) {
    SetWorkloadIdentityDomain(std::forward<WorkloadIdentityDomainT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time, in ISO 8601 date-time format, when the provider was
   * created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreateDate() const { return m_createDate; }
  inline bool CreateDateHasBeenSet() const { return m_createDateHasBeenSet; }
  template <typename CreateDateT = Aws::Utils::DateTime>
  void SetCreateDate(CreateDateT&& value) {
    m_createDateHasBeenSet = true;
    m_createDate = std::forward<CreateDateT>(value);
  }
  template <typename CreateDateT = Aws::Utils::DateTime>
  WorkloadIdentityProviderListEntry& WithCreateDate(CreateDateT&& value) {
    SetCreateDate(std::forward<CreateDateT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_arn;

  Aws::String m_providerName;

  Aws::String m_providerId;

  WorkloadIdentityProviderScopeType m_resourceScope{WorkloadIdentityProviderScopeType::NOT_SET};

  WorkloadIdentityProviderSchemeType m_scheme{WorkloadIdentityProviderSchemeType::NOT_SET};

  Aws::String m_description;

  Aws::String m_workloadIdentityDomain;

  Aws::Utils::DateTime m_createDate{};
  bool m_arnHasBeenSet = false;
  bool m_providerNameHasBeenSet = false;
  bool m_providerIdHasBeenSet = false;
  bool m_resourceScopeHasBeenSet = false;
  bool m_schemeHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_workloadIdentityDomainHasBeenSet = false;
  bool m_createDateHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
