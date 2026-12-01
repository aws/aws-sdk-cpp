/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/AcmMetadataCertificate.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

AcmMetadataCertificate::AcmMetadataCertificate(JsonView jsonValue) { *this = jsonValue; }

AcmMetadataCertificate& AcmMetadataCertificate::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetDouble("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DomainName")) {
    m_domainName = jsonValue.GetString("DomainName");
    m_domainNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Serial")) {
    m_serial = jsonValue.GetString("Serial");
    m_serialHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NotAfter")) {
    m_notAfter = jsonValue.GetDouble("NotAfter");
    m_notAfterHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = AcmCertificateStatusMapper::GetAcmCertificateStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Type")) {
    m_type = AcmCertificateTypeMapper::GetAcmCertificateTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("InUseByCount")) {
    m_inUseByCount = jsonValue.GetInt64("InUseByCount");
    m_inUseByCountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RenewalEligibility")) {
    m_renewalEligibility = AcmRenewalEligibilityMapper::GetAcmRenewalEligibilityForName(jsonValue.GetString("RenewalEligibility"));
    m_renewalEligibilityHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RenewalSummary")) {
    m_renewalSummary = jsonValue.GetObject("RenewalSummary");
    m_renewalSummaryHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Options")) {
    m_options = jsonValue.GetObject("Options");
    m_optionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdateSummary")) {
    m_updateSummary = jsonValue.GetObject("UpdateSummary");
    m_updateSummaryHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CertificateKeyPairOrigin")) {
    m_certificateKeyPairOrigin =
        AcmCertificateKeyPairOriginMapper::GetAcmCertificateKeyPairOriginForName(jsonValue.GetString("CertificateKeyPairOrigin"));
    m_certificateKeyPairOriginHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ManagedBy")) {
    m_managedBy = AcmCertificateManagedByMapper::GetAcmCertificateManagedByForName(jsonValue.GetString("ManagedBy"));
    m_managedByHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IssuedAt")) {
    m_issuedAt = jsonValue.GetDouble("IssuedAt");
    m_issuedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ImportedAt")) {
    m_importedAt = jsonValue.GetDouble("ImportedAt");
    m_importedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RevokedAt")) {
    m_revokedAt = jsonValue.GetDouble("RevokedAt");
    m_revokedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RevocationReason")) {
    m_revocationReason = AcmMetadataRevocationReasonMapper::GetAcmMetadataRevocationReasonForName(jsonValue.GetString("RevocationReason"));
    m_revocationReasonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CertificateAuthorityArn")) {
    m_certificateAuthorityArn = jsonValue.GetString("CertificateAuthorityArn");
    m_certificateAuthorityArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AcmeEndpointArn")) {
    m_acmeEndpointArn = jsonValue.GetString("AcmeEndpointArn");
    m_acmeEndpointArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AcmeAccountId")) {
    m_acmeAccountId = jsonValue.GetString("AcmeAccountId");
    m_acmeAccountIdHasBeenSet = true;
  }
  return *this;
}

JsonValue AcmMetadataCertificate::Jsonize() const {
  JsonValue payload;

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("UpdatedAt", m_updatedAt.SecondsWithMSPrecision());
  }

  if (m_domainNameHasBeenSet) {
    payload.WithString("DomainName", m_domainName);
  }

  if (m_serialHasBeenSet) {
    payload.WithString("Serial", m_serial);
  }

  if (m_notAfterHasBeenSet) {
    payload.WithDouble("NotAfter", m_notAfter.SecondsWithMSPrecision());
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", AcmCertificateStatusMapper::GetNameForAcmCertificateStatus(m_status));
  }

  if (m_typeHasBeenSet) {
    payload.WithString("Type", AcmCertificateTypeMapper::GetNameForAcmCertificateType(m_type));
  }

  if (m_inUseByCountHasBeenSet) {
    payload.WithInt64("InUseByCount", m_inUseByCount);
  }

  if (m_renewalEligibilityHasBeenSet) {
    payload.WithString("RenewalEligibility", AcmRenewalEligibilityMapper::GetNameForAcmRenewalEligibility(m_renewalEligibility));
  }

  if (m_renewalSummaryHasBeenSet) {
    payload.WithObject("RenewalSummary", m_renewalSummary.Jsonize());
  }

  if (m_optionsHasBeenSet) {
    payload.WithObject("Options", m_options.Jsonize());
  }

  if (m_updateSummaryHasBeenSet) {
    payload.WithObject("UpdateSummary", m_updateSummary.Jsonize());
  }

  if (m_certificateKeyPairOriginHasBeenSet) {
    payload.WithString("CertificateKeyPairOrigin",
                       AcmCertificateKeyPairOriginMapper::GetNameForAcmCertificateKeyPairOrigin(m_certificateKeyPairOrigin));
  }

  if (m_managedByHasBeenSet) {
    payload.WithString("ManagedBy", AcmCertificateManagedByMapper::GetNameForAcmCertificateManagedBy(m_managedBy));
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("CreatedAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_issuedAtHasBeenSet) {
    payload.WithDouble("IssuedAt", m_issuedAt.SecondsWithMSPrecision());
  }

  if (m_importedAtHasBeenSet) {
    payload.WithDouble("ImportedAt", m_importedAt.SecondsWithMSPrecision());
  }

  if (m_revokedAtHasBeenSet) {
    payload.WithDouble("RevokedAt", m_revokedAt.SecondsWithMSPrecision());
  }

  if (m_revocationReasonHasBeenSet) {
    payload.WithString("RevocationReason", AcmMetadataRevocationReasonMapper::GetNameForAcmMetadataRevocationReason(m_revocationReason));
  }

  if (m_certificateAuthorityArnHasBeenSet) {
    payload.WithString("CertificateAuthorityArn", m_certificateAuthorityArn);
  }

  if (m_acmeEndpointArnHasBeenSet) {
    payload.WithString("AcmeEndpointArn", m_acmeEndpointArn);
  }

  if (m_acmeAccountIdHasBeenSet) {
    payload.WithString("AcmeAccountId", m_acmeAccountId);
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
