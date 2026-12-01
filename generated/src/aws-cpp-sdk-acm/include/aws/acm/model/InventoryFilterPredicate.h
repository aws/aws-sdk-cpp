/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/AcmCertificateArnPredicate.h>
#include <aws/acm/model/CertificateHealthSeverity.h>
#include <aws/acm/model/DomainPredicate.h>
#include <aws/acm/model/InventoryKeyAlgorithm.h>
#include <aws/acm/model/InventoryTimeRange.h>
#include <aws/acm/model/InventoryUsageStatus.h>
#include <aws/acm/model/IssuanceType.h>
#include <aws/acm/model/MaterialType.h>
#include <aws/acm/model/PrivateCaCertificateAuthorityArnPredicate.h>
#include <aws/acm/model/RelatedResourceType.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ACM {
namespace Model {

/**
 * <p>One condition on a certificate. Set exactly one member.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/InventoryFilterPredicate">AWS
 * API Reference</a></p>
 */
class InventoryFilterPredicate {
 public:
  AWS_ACM_API InventoryFilterPredicate() = default;
  AWS_ACM_API InventoryFilterPredicate(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API InventoryFilterPredicate& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Matches one certificate by its identifier. Used alone, it looks up a single
   * certificate.</p>
   */
  inline const Aws::String& GetIdentifier() const { return m_identifier; }
  inline bool IdentifierHasBeenSet() const { return m_identifierHasBeenSet; }
  template <typename IdentifierT = Aws::String>
  void SetIdentifier(IdentifierT&& value) {
    m_identifierHasBeenSet = true;
    m_identifier = std::forward<IdentifierT>(value);
  }
  template <typename IdentifierT = Aws::String>
  InventoryFilterPredicate& WithIdentifier(IdentifierT&& value) {
    SetIdentifier(std::forward<IdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches the certificate's material type.</p>
   */
  inline MaterialType GetMaterialType() const { return m_materialType; }
  inline bool MaterialTypeHasBeenSet() const { return m_materialTypeHasBeenSet; }
  inline void SetMaterialType(MaterialType value) {
    m_materialTypeHasBeenSet = true;
    m_materialType = value;
  }
  inline InventoryFilterPredicate& WithMaterialType(MaterialType value) {
    SetMaterialType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches certificates with a related resource in this account. An account
   * outside the organization matches nothing. When you combine it with Region, the
   * account and the Region can come from different related resources.</p>
   */
  inline const Aws::String& GetAccountId() const { return m_accountId; }
  inline bool AccountIdHasBeenSet() const { return m_accountIdHasBeenSet; }
  template <typename AccountIdT = Aws::String>
  void SetAccountId(AccountIdT&& value) {
    m_accountIdHasBeenSet = true;
    m_accountId = std::forward<AccountIdT>(value);
  }
  template <typename AccountIdT = Aws::String>
  InventoryFilterPredicate& WithAccountId(AccountIdT&& value) {
    SetAccountId(std::forward<AccountIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches certificates with a related resource in this Region. When you combine
   * it with AccountId, the account and the Region can come from different related
   * resources.</p>
   */
  inline const Aws::String& GetRegion() const { return m_region; }
  inline bool RegionHasBeenSet() const { return m_regionHasBeenSet; }
  template <typename RegionT = Aws::String>
  void SetRegion(RegionT&& value) {
    m_regionHasBeenSet = true;
    m_region = std::forward<RegionT>(value);
  }
  template <typename RegionT = Aws::String>
  InventoryFilterPredicate& WithRegion(RegionT&& value) {
    SetRegion(std::forward<RegionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches the certificate's X509Details.IssuanceType, not the issuance type of
   * a related resource.</p>
   */
  inline IssuanceType GetIssuanceType() const { return m_issuanceType; }
  inline bool IssuanceTypeHasBeenSet() const { return m_issuanceTypeHasBeenSet; }
  inline void SetIssuanceType(IssuanceType value) {
    m_issuanceTypeHasBeenSet = true;
    m_issuanceType = value;
  }
  inline InventoryFilterPredicate& WithIssuanceType(IssuanceType value) {
    SetIssuanceType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches the certificate's key algorithm.</p>
   */
  inline InventoryKeyAlgorithm GetKeyAlgorithm() const { return m_keyAlgorithm; }
  inline bool KeyAlgorithmHasBeenSet() const { return m_keyAlgorithmHasBeenSet; }
  inline void SetKeyAlgorithm(InventoryKeyAlgorithm value) {
    m_keyAlgorithmHasBeenSet = true;
    m_keyAlgorithm = value;
  }
  inline InventoryFilterPredicate& WithKeyAlgorithm(InventoryKeyAlgorithm value) {
    SetKeyAlgorithm(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>IN_USE matches certificates observed in use; NOT_IN_USE matches certificates
   * with no observed usages.</p>
   */
  inline InventoryUsageStatus GetUsageStatus() const { return m_usageStatus; }
  inline bool UsageStatusHasBeenSet() const { return m_usageStatusHasBeenSet; }
  inline void SetUsageStatus(InventoryUsageStatus value) {
    m_usageStatusHasBeenSet = true;
    m_usageStatus = value;
  }
  inline InventoryFilterPredicate& WithUsageStatus(InventoryUsageStatus value) {
    SetUsageStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches the certificate's X509Details.Issuer distinguished name exactly,
   * including case. It does not match a certificate authority ARN. To match part of
   * the name, use IssuerWords.</p>
   */
  inline const Aws::String& GetIssuer() const { return m_issuer; }
  inline bool IssuerHasBeenSet() const { return m_issuerHasBeenSet; }
  template <typename IssuerT = Aws::String>
  void SetIssuer(IssuerT&& value) {
    m_issuerHasBeenSet = true;
    m_issuer = std::forward<IssuerT>(value);
  }
  template <typename IssuerT = Aws::String>
  InventoryFilterPredicate& WithIssuer(IssuerT&& value) {
    SetIssuer(std::forward<IssuerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches the certificate's DNS subject alternative names and subject common
   * name, without regard to case.</p>
   */
  inline const DomainPredicate& GetDomain() const { return m_domain; }
  inline bool DomainHasBeenSet() const { return m_domainHasBeenSet; }
  template <typename DomainT = DomainPredicate>
  void SetDomain(DomainT&& value) {
    m_domainHasBeenSet = true;
    m_domain = std::forward<DomainT>(value);
  }
  template <typename DomainT = DomainPredicate>
  InventoryFilterPredicate& WithDomain(DomainT&& value) {
    SetDomain(std::forward<DomainT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches certificates whose NotAfter falls in the range.</p>
   */
  inline const InventoryTimeRange& GetNotAfter() const { return m_notAfter; }
  inline bool NotAfterHasBeenSet() const { return m_notAfterHasBeenSet; }
  template <typename NotAfterT = InventoryTimeRange>
  void SetNotAfter(NotAfterT&& value) {
    m_notAfterHasBeenSet = true;
    m_notAfter = std::forward<NotAfterT>(value);
  }
  template <typename NotAfterT = InventoryTimeRange>
  InventoryFilterPredicate& WithNotAfter(NotAfterT&& value) {
    SetNotAfter(std::forward<NotAfterT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches certificates with a related resource of this type. Usage targets,
   * such as load balancers, are not related resources.</p>
   */
  inline RelatedResourceType GetRelatedResourceType() const { return m_relatedResourceType; }
  inline bool RelatedResourceTypeHasBeenSet() const { return m_relatedResourceTypeHasBeenSet; }
  inline void SetRelatedResourceType(RelatedResourceType value) {
    m_relatedResourceTypeHasBeenSet = true;
    m_relatedResourceType = value;
  }
  inline InventoryFilterPredicate& WithRelatedResourceType(RelatedResourceType value) {
    SetRelatedResourceType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches the certificate's HighestFindingSeverity. NOT_EVALUATED matches
   * exactly the certificates whose findings have not been evaluated yet.</p>
   */
  inline CertificateHealthSeverity GetHighestFindingSeverity() const { return m_highestFindingSeverity; }
  inline bool HighestFindingSeverityHasBeenSet() const { return m_highestFindingSeverityHasBeenSet; }
  inline void SetHighestFindingSeverity(CertificateHealthSeverity value) {
    m_highestFindingSeverityHasBeenSet = true;
    m_highestFindingSeverity = value;
  }
  inline InventoryFilterPredicate& WithHighestFindingSeverity(CertificateHealthSeverity value) {
    SetHighestFindingSeverity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches certificates by the ARN of a related ACM certificate. It can match
   * the certificate the ACM certificate holds now, or every certificate it has held.
   * The ARN is compared exactly, case included, as ACM reports it.</p>
   */
  inline const AcmCertificateArnPredicate& GetAcmCertificateArn() const { return m_acmCertificateArn; }
  inline bool AcmCertificateArnHasBeenSet() const { return m_acmCertificateArnHasBeenSet; }
  template <typename AcmCertificateArnT = AcmCertificateArnPredicate>
  void SetAcmCertificateArn(AcmCertificateArnT&& value) {
    m_acmCertificateArnHasBeenSet = true;
    m_acmCertificateArn = std::forward<AcmCertificateArnT>(value);
  }
  template <typename AcmCertificateArnT = AcmCertificateArnPredicate>
  InventoryFilterPredicate& WithAcmCertificateArn(AcmCertificateArnT&& value) {
    SetAcmCertificateArn(std::forward<AcmCertificateArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches the certificate that AWS Private Certificate Authority (AWS Private
   * CA) issued with this certificate ARN. The ARN is compared exactly, case
   * included, as AWS Private CA reports it.</p>
   */
  inline const Aws::String& GetPcaCertificateArn() const { return m_pcaCertificateArn; }
  inline bool PcaCertificateArnHasBeenSet() const { return m_pcaCertificateArnHasBeenSet; }
  template <typename PcaCertificateArnT = Aws::String>
  void SetPcaCertificateArn(PcaCertificateArnT&& value) {
    m_pcaCertificateArnHasBeenSet = true;
    m_pcaCertificateArn = std::forward<PcaCertificateArnT>(value);
  }
  template <typename PcaCertificateArnT = Aws::String>
  InventoryFilterPredicate& WithPcaCertificateArn(PcaCertificateArnT&& value) {
    SetPcaCertificateArn(std::forward<PcaCertificateArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches certificates by the ARN of a related AWS Private CA certificate
   * authority. It can match the certificates the certificate authority issued, or
   * its own certificate. The ARN is compared exactly, case included, as AWS Private
   * CA reports it.</p>
   */
  inline const PrivateCaCertificateAuthorityArnPredicate& GetPcaCertificateAuthorityArn() const { return m_pcaCertificateAuthorityArn; }
  inline bool PcaCertificateAuthorityArnHasBeenSet() const { return m_pcaCertificateAuthorityArnHasBeenSet; }
  template <typename PcaCertificateAuthorityArnT = PrivateCaCertificateAuthorityArnPredicate>
  void SetPcaCertificateAuthorityArn(PcaCertificateAuthorityArnT&& value) {
    m_pcaCertificateAuthorityArnHasBeenSet = true;
    m_pcaCertificateAuthorityArn = std::forward<PcaCertificateAuthorityArnT>(value);
  }
  template <typename PcaCertificateAuthorityArnT = PrivateCaCertificateAuthorityArnPredicate>
  InventoryFilterPredicate& WithPcaCertificateAuthorityArn(PcaCertificateAuthorityArnT&& value) {
    SetPcaCertificateAuthorityArn(std::forward<PcaCertificateAuthorityArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches certificates whose X509Details.Issuer distinguished name contains
   * every word of the value. Words can be in any order, and case does not
   * matter.</p> <p>Words are split the same way the inventory splits the issuer
   * name: at spaces and at punctuation, such as commas, equals signs, and hyphens.
   * Letters joined by a period, a colon, or an apostrophe stay one word, such as
   * example.com, x:y, or l'exemple. Each Chinese, Japanese, or Korean (CJK)
   * ideograph is a separate word.</p> <p>Each word must match a whole word of the
   * name. For example, amazon rsa and O=Amazon both match CN=Amazon RSA 2048
   * M03,O=Amazon,C=US, but amaz does not.</p> <p>The value must hold at least one
   * letter or digit, and at most 64 words. The IssuerWords values of one filter can
   * hold at most 512 words in total. Some characters, such as emoji, symbols, and
   * ideographs, each count as one word toward these limits. IssuerWords does not
   * match a certificate authority ARN.</p>
   */
  inline const Aws::String& GetIssuerWords() const { return m_issuerWords; }
  inline bool IssuerWordsHasBeenSet() const { return m_issuerWordsHasBeenSet; }
  template <typename IssuerWordsT = Aws::String>
  void SetIssuerWords(IssuerWordsT&& value) {
    m_issuerWordsHasBeenSet = true;
    m_issuerWords = std::forward<IssuerWordsT>(value);
  }
  template <typename IssuerWordsT = Aws::String>
  InventoryFilterPredicate& WithIssuerWords(IssuerWordsT&& value) {
    SetIssuerWords(std::forward<IssuerWordsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches the certificate's X509Details.SignatureAlgorithm, such as
   * SHA256WITHRSA. The value is a free string, not a closed list. It is compared in
   * uppercase as a whole value, so sha256WithRSA matches SHA256WITHRSA, but SHA256
   * matches nothing. Leading and trailing whitespace is ignored. A certificate with
   * no recorded signature algorithm matches no value.</p>
   */
  inline const Aws::String& GetSignatureAlgorithm() const { return m_signatureAlgorithm; }
  inline bool SignatureAlgorithmHasBeenSet() const { return m_signatureAlgorithmHasBeenSet; }
  template <typename SignatureAlgorithmT = Aws::String>
  void SetSignatureAlgorithm(SignatureAlgorithmT&& value) {
    m_signatureAlgorithmHasBeenSet = true;
    m_signatureAlgorithm = std::forward<SignatureAlgorithmT>(value);
  }
  template <typename SignatureAlgorithmT = Aws::String>
  InventoryFilterPredicate& WithSignatureAlgorithm(SignatureAlgorithmT&& value) {
    SetSignatureAlgorithm(std::forward<SignatureAlgorithmT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_identifier;

  MaterialType m_materialType{MaterialType::NOT_SET};

  Aws::String m_accountId;

  Aws::String m_region;

  IssuanceType m_issuanceType{IssuanceType::NOT_SET};

  InventoryKeyAlgorithm m_keyAlgorithm{InventoryKeyAlgorithm::NOT_SET};

  InventoryUsageStatus m_usageStatus{InventoryUsageStatus::NOT_SET};

  Aws::String m_issuer;

  DomainPredicate m_domain;

  InventoryTimeRange m_notAfter;

  RelatedResourceType m_relatedResourceType{RelatedResourceType::NOT_SET};

  CertificateHealthSeverity m_highestFindingSeverity{CertificateHealthSeverity::NOT_SET};

  AcmCertificateArnPredicate m_acmCertificateArn;

  Aws::String m_pcaCertificateArn;

  PrivateCaCertificateAuthorityArnPredicate m_pcaCertificateAuthorityArn;

  Aws::String m_issuerWords;

  Aws::String m_signatureAlgorithm;
  bool m_identifierHasBeenSet = false;
  bool m_materialTypeHasBeenSet = false;
  bool m_accountIdHasBeenSet = false;
  bool m_regionHasBeenSet = false;
  bool m_issuanceTypeHasBeenSet = false;
  bool m_keyAlgorithmHasBeenSet = false;
  bool m_usageStatusHasBeenSet = false;
  bool m_issuerHasBeenSet = false;
  bool m_domainHasBeenSet = false;
  bool m_notAfterHasBeenSet = false;
  bool m_relatedResourceTypeHasBeenSet = false;
  bool m_highestFindingSeverityHasBeenSet = false;
  bool m_acmCertificateArnHasBeenSet = false;
  bool m_pcaCertificateArnHasBeenSet = false;
  bool m_pcaCertificateAuthorityArnHasBeenSet = false;
  bool m_issuerWordsHasBeenSet = false;
  bool m_signatureAlgorithmHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
