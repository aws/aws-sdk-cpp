/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryFilterPredicate.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

InventoryFilterPredicate::InventoryFilterPredicate(JsonView jsonValue) { *this = jsonValue; }

InventoryFilterPredicate& InventoryFilterPredicate::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Identifier")) {
    m_identifier = jsonValue.GetString("Identifier");
    m_identifierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MaterialType")) {
    m_materialType = MaterialTypeMapper::GetMaterialTypeForName(jsonValue.GetString("MaterialType"));
    m_materialTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AccountId")) {
    m_accountId = jsonValue.GetString("AccountId");
    m_accountIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Region")) {
    m_region = jsonValue.GetString("Region");
    m_regionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IssuanceType")) {
    m_issuanceType = IssuanceTypeMapper::GetIssuanceTypeForName(jsonValue.GetString("IssuanceType"));
    m_issuanceTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("KeyAlgorithm")) {
    m_keyAlgorithm = InventoryKeyAlgorithmMapper::GetInventoryKeyAlgorithmForName(jsonValue.GetString("KeyAlgorithm"));
    m_keyAlgorithmHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UsageStatus")) {
    m_usageStatus = InventoryUsageStatusMapper::GetInventoryUsageStatusForName(jsonValue.GetString("UsageStatus"));
    m_usageStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Issuer")) {
    m_issuer = jsonValue.GetString("Issuer");
    m_issuerHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Domain")) {
    m_domain = jsonValue.GetObject("Domain");
    m_domainHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NotAfter")) {
    m_notAfter = jsonValue.GetObject("NotAfter");
    m_notAfterHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RelatedResourceType")) {
    m_relatedResourceType = RelatedResourceTypeMapper::GetRelatedResourceTypeForName(jsonValue.GetString("RelatedResourceType"));
    m_relatedResourceTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("HighestFindingSeverity")) {
    m_highestFindingSeverity =
        CertificateHealthSeverityMapper::GetCertificateHealthSeverityForName(jsonValue.GetString("HighestFindingSeverity"));
    m_highestFindingSeverityHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AcmCertificateArn")) {
    m_acmCertificateArn = jsonValue.GetObject("AcmCertificateArn");
    m_acmCertificateArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PcaCertificateArn")) {
    m_pcaCertificateArn = jsonValue.GetString("PcaCertificateArn");
    m_pcaCertificateArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PcaCertificateAuthorityArn")) {
    m_pcaCertificateAuthorityArn = jsonValue.GetObject("PcaCertificateAuthorityArn");
    m_pcaCertificateAuthorityArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IssuerWords")) {
    m_issuerWords = jsonValue.GetString("IssuerWords");
    m_issuerWordsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SignatureAlgorithm")) {
    m_signatureAlgorithm = jsonValue.GetString("SignatureAlgorithm");
    m_signatureAlgorithmHasBeenSet = true;
  }
  return *this;
}

JsonValue InventoryFilterPredicate::Jsonize() const {
  JsonValue payload;

  if (m_identifierHasBeenSet) {
    payload.WithString("Identifier", m_identifier);
  }

  if (m_materialTypeHasBeenSet) {
    payload.WithString("MaterialType", MaterialTypeMapper::GetNameForMaterialType(m_materialType));
  }

  if (m_accountIdHasBeenSet) {
    payload.WithString("AccountId", m_accountId);
  }

  if (m_regionHasBeenSet) {
    payload.WithString("Region", m_region);
  }

  if (m_issuanceTypeHasBeenSet) {
    payload.WithString("IssuanceType", IssuanceTypeMapper::GetNameForIssuanceType(m_issuanceType));
  }

  if (m_keyAlgorithmHasBeenSet) {
    payload.WithString("KeyAlgorithm", InventoryKeyAlgorithmMapper::GetNameForInventoryKeyAlgorithm(m_keyAlgorithm));
  }

  if (m_usageStatusHasBeenSet) {
    payload.WithString("UsageStatus", InventoryUsageStatusMapper::GetNameForInventoryUsageStatus(m_usageStatus));
  }

  if (m_issuerHasBeenSet) {
    payload.WithString("Issuer", m_issuer);
  }

  if (m_domainHasBeenSet) {
    payload.WithObject("Domain", m_domain.Jsonize());
  }

  if (m_notAfterHasBeenSet) {
    payload.WithObject("NotAfter", m_notAfter.Jsonize());
  }

  if (m_relatedResourceTypeHasBeenSet) {
    payload.WithString("RelatedResourceType", RelatedResourceTypeMapper::GetNameForRelatedResourceType(m_relatedResourceType));
  }

  if (m_highestFindingSeverityHasBeenSet) {
    payload.WithString("HighestFindingSeverity",
                       CertificateHealthSeverityMapper::GetNameForCertificateHealthSeverity(m_highestFindingSeverity));
  }

  if (m_acmCertificateArnHasBeenSet) {
    payload.WithObject("AcmCertificateArn", m_acmCertificateArn.Jsonize());
  }

  if (m_pcaCertificateArnHasBeenSet) {
    payload.WithString("PcaCertificateArn", m_pcaCertificateArn);
  }

  if (m_pcaCertificateAuthorityArnHasBeenSet) {
    payload.WithObject("PcaCertificateAuthorityArn", m_pcaCertificateAuthorityArn.Jsonize());
  }

  if (m_issuerWordsHasBeenSet) {
    payload.WithString("IssuerWords", m_issuerWords);
  }

  if (m_signatureAlgorithmHasBeenSet) {
    payload.WithString("SignatureAlgorithm", m_signatureAlgorithm);
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
