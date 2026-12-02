/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/AcmCertificateKeyPairOrigin.h>
#include <aws/acm/model/AcmCertificateManagedBy.h>
#include <aws/acm/model/AcmCertificateStatus.h>
#include <aws/acm/model/AcmCertificateType.h>
#include <aws/acm/model/AcmMetadataCertificateOptions.h>
#include <aws/acm/model/AcmMetadataRevocationReason.h>
#include <aws/acm/model/AcmRenewalEligibility.h>
#include <aws/acm/model/AcmRenewalSummary.h>
#include <aws/acm/model/AcmUpdateSummary.h>
#include <aws/core/utils/DateTime.h>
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
 * <p>What DescribeCertificate in AWS Certificate Manager (ACM) reported for an ACM
 * certificate when the inventory read it. Members keep the names ACM uses in
 * CertificateDetail. A member is absent when ACM did not report it in that
 * read.</p> <p>Three members are named UpdatedAt. This structure's UpdatedAt is
 * when the inventory read it. RenewalSummary.UpdatedAt and UpdateSummary.UpdatedAt
 * are the times ACM reports for the renewal and the update.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/AcmMetadataCertificate">AWS
 * API Reference</a></p>
 */
class AcmMetadataCertificate {
 public:
  AWS_ACM_API AcmMetadataCertificate() = default;
  AWS_ACM_API AcmMetadataCertificate(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API AcmMetadataCertificate& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>When the inventory last read this from ACM, in UTC. This is the inventory's
   * time, not a time ACM reports. The UpdatedAt members of RenewalSummary and
   * UpdateSummary are times ACM reports.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  AcmMetadataCertificate& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ACM DomainName: the certificate's primary domain name.</p>
   */
  inline const Aws::String& GetDomainName() const { return m_domainName; }
  inline bool DomainNameHasBeenSet() const { return m_domainNameHasBeenSet; }
  template <typename DomainNameT = Aws::String>
  void SetDomainName(DomainNameT&& value) {
    m_domainNameHasBeenSet = true;
    m_domainName = std::forward<DomainNameT>(value);
  }
  template <typename DomainNameT = Aws::String>
  AcmMetadataCertificate& WithDomainName(DomainNameT&& value) {
    SetDomainName(std::forward<DomainNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ACM Serial: the serial number of the certificate the ACM certificate
   * holds.</p>
   */
  inline const Aws::String& GetSerial() const { return m_serial; }
  inline bool SerialHasBeenSet() const { return m_serialHasBeenSet; }
  template <typename SerialT = Aws::String>
  void SetSerial(SerialT&& value) {
    m_serialHasBeenSet = true;
    m_serial = std::forward<SerialT>(value);
  }
  template <typename SerialT = Aws::String>
  AcmMetadataCertificate& WithSerial(SerialT&& value) {
    SetSerial(std::forward<SerialT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ACM NotAfter: the end of the validity period of the certificate the ACM
   * certificate holds.</p>
   */
  inline const Aws::Utils::DateTime& GetNotAfter() const { return m_notAfter; }
  inline bool NotAfterHasBeenSet() const { return m_notAfterHasBeenSet; }
  template <typename NotAfterT = Aws::Utils::DateTime>
  void SetNotAfter(NotAfterT&& value) {
    m_notAfterHasBeenSet = true;
    m_notAfter = std::forward<NotAfterT>(value);
  }
  template <typename NotAfterT = Aws::Utils::DateTime>
  AcmMetadataCertificate& WithNotAfter(NotAfterT&& value) {
    SetNotAfter(std::forward<NotAfterT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ACM Status: where the certificate is in its lifecycle. Some values might
   * never appear here, because the inventory records only the certificates it
   * tracks.</p>
   */
  inline AcmCertificateStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(AcmCertificateStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline AcmMetadataCertificate& WithStatus(AcmCertificateStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ACM Type: how ACM holds the certificate.</p>
   */
  inline AcmCertificateType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(AcmCertificateType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline AcmMetadataCertificate& WithType(AcmCertificateType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of AWS resources in the InUseBy list in ACM for this certificate,
   * when the inventory last read it (see UpdatedAt). For the resources the inventory
   * observed, use ListInventoryUsages. The two can differ.</p>
   */
  inline long long GetInUseByCount() const { return m_inUseByCount; }
  inline bool InUseByCountHasBeenSet() const { return m_inUseByCountHasBeenSet; }
  inline void SetInUseByCount(long long value) {
    m_inUseByCountHasBeenSet = true;
    m_inUseByCount = value;
  }
  inline AcmMetadataCertificate& WithInUseByCount(long long value) {
    SetInUseByCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ACM RenewalEligibility: whether ACM can renew the certificate.</p>
   */
  inline AcmRenewalEligibility GetRenewalEligibility() const { return m_renewalEligibility; }
  inline bool RenewalEligibilityHasBeenSet() const { return m_renewalEligibilityHasBeenSet; }
  inline void SetRenewalEligibility(AcmRenewalEligibility value) {
    m_renewalEligibilityHasBeenSet = true;
    m_renewalEligibility = value;
  }
  inline AcmMetadataCertificate& WithRenewalEligibility(AcmRenewalEligibility value) {
    SetRenewalEligibility(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ACM RenewalSummary, without its domain validation details. Present only when
   * ACM reports a renewal.</p>
   */
  inline const AcmRenewalSummary& GetRenewalSummary() const { return m_renewalSummary; }
  inline bool RenewalSummaryHasBeenSet() const { return m_renewalSummaryHasBeenSet; }
  template <typename RenewalSummaryT = AcmRenewalSummary>
  void SetRenewalSummary(RenewalSummaryT&& value) {
    m_renewalSummaryHasBeenSet = true;
    m_renewalSummary = std::forward<RenewalSummaryT>(value);
  }
  template <typename RenewalSummaryT = AcmRenewalSummary>
  AcmMetadataCertificate& WithRenewalSummary(RenewalSummaryT&& value) {
    SetRenewalSummary(std::forward<RenewalSummaryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ACM Options: the export and validation options.</p>
   */
  inline const AcmMetadataCertificateOptions& GetOptions() const { return m_options; }
  inline bool OptionsHasBeenSet() const { return m_optionsHasBeenSet; }
  template <typename OptionsT = AcmMetadataCertificateOptions>
  void SetOptions(OptionsT&& value) {
    m_optionsHasBeenSet = true;
    m_options = std::forward<OptionsT>(value);
  }
  template <typename OptionsT = AcmMetadataCertificateOptions>
  AcmMetadataCertificate& WithOptions(OptionsT&& value) {
    SetOptions(std::forward<OptionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ACM UpdateSummary, without its domain validation details. It is the last
   * requested change to the certificate, such as a new validation method. Present
   * only when ACM reports one.</p>
   */
  inline const AcmUpdateSummary& GetUpdateSummary() const { return m_updateSummary; }
  inline bool UpdateSummaryHasBeenSet() const { return m_updateSummaryHasBeenSet; }
  template <typename UpdateSummaryT = AcmUpdateSummary>
  void SetUpdateSummary(UpdateSummaryT&& value) {
    m_updateSummaryHasBeenSet = true;
    m_updateSummary = std::forward<UpdateSummaryT>(value);
  }
  template <typename UpdateSummaryT = AcmUpdateSummary>
  AcmMetadataCertificate& WithUpdateSummary(UpdateSummaryT&& value) {
    SetUpdateSummary(std::forward<UpdateSummaryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ACM CertificateKeyPairOrigin: where the certificate's key pair came from.</p>
   */
  inline AcmCertificateKeyPairOrigin GetCertificateKeyPairOrigin() const { return m_certificateKeyPairOrigin; }
  inline bool CertificateKeyPairOriginHasBeenSet() const { return m_certificateKeyPairOriginHasBeenSet; }
  inline void SetCertificateKeyPairOrigin(AcmCertificateKeyPairOrigin value) {
    m_certificateKeyPairOriginHasBeenSet = true;
    m_certificateKeyPairOrigin = value;
  }
  inline AcmMetadataCertificate& WithCertificateKeyPairOrigin(AcmCertificateKeyPairOrigin value) {
    SetCertificateKeyPairOrigin(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ACM ManagedBy: the service that manages the certificate. Absent when no
   * service manages it.</p>
   */
  inline AcmCertificateManagedBy GetManagedBy() const { return m_managedBy; }
  inline bool ManagedByHasBeenSet() const { return m_managedByHasBeenSet; }
  inline void SetManagedBy(AcmCertificateManagedBy value) {
    m_managedByHasBeenSet = true;
    m_managedBy = value;
  }
  inline AcmMetadataCertificate& WithManagedBy(AcmCertificateManagedBy value) {
    SetManagedBy(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ACM CreatedAt: when the certificate was requested from ACM. Absent when ACM
   * did not return it.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  AcmMetadataCertificate& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ACM IssuedAt: when ACM issued the certificate. Present only when Type is
   * AMAZON_ISSUED.</p>
   */
  inline const Aws::Utils::DateTime& GetIssuedAt() const { return m_issuedAt; }
  inline bool IssuedAtHasBeenSet() const { return m_issuedAtHasBeenSet; }
  template <typename IssuedAtT = Aws::Utils::DateTime>
  void SetIssuedAt(IssuedAtT&& value) {
    m_issuedAtHasBeenSet = true;
    m_issuedAt = std::forward<IssuedAtT>(value);
  }
  template <typename IssuedAtT = Aws::Utils::DateTime>
  AcmMetadataCertificate& WithIssuedAt(IssuedAtT&& value) {
    SetIssuedAt(std::forward<IssuedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ACM ImportedAt: when the certificate was imported. Present only when Type is
   * IMPORTED.</p>
   */
  inline const Aws::Utils::DateTime& GetImportedAt() const { return m_importedAt; }
  inline bool ImportedAtHasBeenSet() const { return m_importedAtHasBeenSet; }
  template <typename ImportedAtT = Aws::Utils::DateTime>
  void SetImportedAt(ImportedAtT&& value) {
    m_importedAtHasBeenSet = true;
    m_importedAt = std::forward<ImportedAtT>(value);
  }
  template <typename ImportedAtT = Aws::Utils::DateTime>
  AcmMetadataCertificate& WithImportedAt(ImportedAtT&& value) {
    SetImportedAt(std::forward<ImportedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ACM RevokedAt: when the certificate was revoked. Present only when Status is
   * REVOKED.</p>
   */
  inline const Aws::Utils::DateTime& GetRevokedAt() const { return m_revokedAt; }
  inline bool RevokedAtHasBeenSet() const { return m_revokedAtHasBeenSet; }
  template <typename RevokedAtT = Aws::Utils::DateTime>
  void SetRevokedAt(RevokedAtT&& value) {
    m_revokedAtHasBeenSet = true;
    m_revokedAt = std::forward<RevokedAtT>(value);
  }
  template <typename RevokedAtT = Aws::Utils::DateTime>
  AcmMetadataCertificate& WithRevokedAt(RevokedAtT&& value) {
    SetRevokedAt(std::forward<RevokedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ACM RevocationReason. Present only when Status is REVOKED.</p>
   */
  inline AcmMetadataRevocationReason GetRevocationReason() const { return m_revocationReason; }
  inline bool RevocationReasonHasBeenSet() const { return m_revocationReasonHasBeenSet; }
  inline void SetRevocationReason(AcmMetadataRevocationReason value) {
    m_revocationReasonHasBeenSet = true;
    m_revocationReason = value;
  }
  inline AcmMetadataCertificate& WithRevocationReason(AcmMetadataRevocationReason value) {
    SetRevocationReason(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ACM CertificateAuthorityArn: the AWS Private Certificate Authority (AWS
   * Private CA) certificate authority that issued the certificate. Present only when
   * Type is PRIVATE.</p>
   */
  inline const Aws::String& GetCertificateAuthorityArn() const { return m_certificateAuthorityArn; }
  inline bool CertificateAuthorityArnHasBeenSet() const { return m_certificateAuthorityArnHasBeenSet; }
  template <typename CertificateAuthorityArnT = Aws::String>
  void SetCertificateAuthorityArn(CertificateAuthorityArnT&& value) {
    m_certificateAuthorityArnHasBeenSet = true;
    m_certificateAuthorityArn = std::forward<CertificateAuthorityArnT>(value);
  }
  template <typename CertificateAuthorityArnT = Aws::String>
  AcmMetadataCertificate& WithCertificateAuthorityArn(CertificateAuthorityArnT&& value) {
    SetCertificateAuthorityArn(std::forward<CertificateAuthorityArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ACME endpoint ARN the certificate was issued through, when ACM issued it
   * through ACME. Absent otherwise.</p>
   */
  inline const Aws::String& GetAcmeEndpointArn() const { return m_acmeEndpointArn; }
  inline bool AcmeEndpointArnHasBeenSet() const { return m_acmeEndpointArnHasBeenSet; }
  template <typename AcmeEndpointArnT = Aws::String>
  void SetAcmeEndpointArn(AcmeEndpointArnT&& value) {
    m_acmeEndpointArnHasBeenSet = true;
    m_acmeEndpointArn = std::forward<AcmeEndpointArnT>(value);
  }
  template <typename AcmeEndpointArnT = Aws::String>
  AcmMetadataCertificate& WithAcmeEndpointArn(AcmeEndpointArnT&& value) {
    SetAcmeEndpointArn(std::forward<AcmeEndpointArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ACME account that requested the certificate, when ACM issued it through
   * ACME. Absent otherwise.</p>
   */
  inline const Aws::String& GetAcmeAccountId() const { return m_acmeAccountId; }
  inline bool AcmeAccountIdHasBeenSet() const { return m_acmeAccountIdHasBeenSet; }
  template <typename AcmeAccountIdT = Aws::String>
  void SetAcmeAccountId(AcmeAccountIdT&& value) {
    m_acmeAccountIdHasBeenSet = true;
    m_acmeAccountId = std::forward<AcmeAccountIdT>(value);
  }
  template <typename AcmeAccountIdT = Aws::String>
  AcmMetadataCertificate& WithAcmeAccountId(AcmeAccountIdT&& value) {
    SetAcmeAccountId(std::forward<AcmeAccountIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_domainName;

  Aws::String m_serial;

  Aws::Utils::DateTime m_notAfter{};

  AcmCertificateStatus m_status{AcmCertificateStatus::NOT_SET};

  AcmCertificateType m_type{AcmCertificateType::NOT_SET};

  long long m_inUseByCount{0};

  AcmRenewalEligibility m_renewalEligibility{AcmRenewalEligibility::NOT_SET};

  AcmRenewalSummary m_renewalSummary;

  AcmMetadataCertificateOptions m_options;

  AcmUpdateSummary m_updateSummary;

  AcmCertificateKeyPairOrigin m_certificateKeyPairOrigin{AcmCertificateKeyPairOrigin::NOT_SET};

  AcmCertificateManagedBy m_managedBy{AcmCertificateManagedBy::NOT_SET};

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_issuedAt{};

  Aws::Utils::DateTime m_importedAt{};

  Aws::Utils::DateTime m_revokedAt{};

  AcmMetadataRevocationReason m_revocationReason{AcmMetadataRevocationReason::NOT_SET};

  Aws::String m_certificateAuthorityArn;

  Aws::String m_acmeEndpointArn;

  Aws::String m_acmeAccountId;
  bool m_updatedAtHasBeenSet = false;
  bool m_domainNameHasBeenSet = false;
  bool m_serialHasBeenSet = false;
  bool m_notAfterHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_inUseByCountHasBeenSet = false;
  bool m_renewalEligibilityHasBeenSet = false;
  bool m_renewalSummaryHasBeenSet = false;
  bool m_optionsHasBeenSet = false;
  bool m_updateSummaryHasBeenSet = false;
  bool m_certificateKeyPairOriginHasBeenSet = false;
  bool m_managedByHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_issuedAtHasBeenSet = false;
  bool m_importedAtHasBeenSet = false;
  bool m_revokedAtHasBeenSet = false;
  bool m_revocationReasonHasBeenSet = false;
  bool m_certificateAuthorityArnHasBeenSet = false;
  bool m_acmeEndpointArnHasBeenSet = false;
  bool m_acmeAccountIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
