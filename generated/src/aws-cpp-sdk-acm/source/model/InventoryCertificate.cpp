/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryCertificate.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

InventoryCertificate::InventoryCertificate(JsonView jsonValue) { *this = jsonValue; }

InventoryCertificate& InventoryCertificate::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Identifier")) {
    m_identifier = jsonValue.GetString("Identifier");
    m_identifierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MaterialType")) {
    m_materialType = MaterialTypeMapper::GetMaterialTypeForName(jsonValue.GetString("MaterialType"));
    m_materialTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Validity")) {
    m_validity = jsonValue.GetObject("Validity");
    m_validityHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Identity")) {
    m_identity = jsonValue.GetObject("Identity");
    m_identityHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UsageCount")) {
    m_usageCount = jsonValue.GetInt64("UsageCount");
    m_usageCountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("FindingCounts")) {
    m_findingCounts = jsonValue.GetObject("FindingCounts");
    m_findingCountsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("X509Details")) {
    m_x509Details = jsonValue.GetObject("X509Details");
    m_x509DetailsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("HighestFindingSeverity")) {
    m_highestFindingSeverity =
        CertificateHealthSeverityMapper::GetCertificateHealthSeverityForName(jsonValue.GetString("HighestFindingSeverity"));
    m_highestFindingSeverityHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RelatedResourceCount")) {
    m_relatedResourceCount = jsonValue.GetInt64("RelatedResourceCount");
    m_relatedResourceCountHasBeenSet = true;
  }
  return *this;
}

JsonValue InventoryCertificate::Jsonize() const {
  JsonValue payload;

  if (m_identifierHasBeenSet) {
    payload.WithString("Identifier", m_identifier);
  }

  if (m_materialTypeHasBeenSet) {
    payload.WithString("MaterialType", MaterialTypeMapper::GetNameForMaterialType(m_materialType));
  }

  if (m_validityHasBeenSet) {
    payload.WithObject("Validity", m_validity.Jsonize());
  }

  if (m_identityHasBeenSet) {
    payload.WithObject("Identity", m_identity.Jsonize());
  }

  if (m_usageCountHasBeenSet) {
    payload.WithInt64("UsageCount", m_usageCount);
  }

  if (m_findingCountsHasBeenSet) {
    payload.WithObject("FindingCounts", m_findingCounts.Jsonize());
  }

  if (m_x509DetailsHasBeenSet) {
    payload.WithObject("X509Details", m_x509Details.Jsonize());
  }

  if (m_highestFindingSeverityHasBeenSet) {
    payload.WithString("HighestFindingSeverity",
                       CertificateHealthSeverityMapper::GetNameForCertificateHealthSeverity(m_highestFindingSeverity));
  }

  if (m_relatedResourceCountHasBeenSet) {
    payload.WithInt64("RelatedResourceCount", m_relatedResourceCount);
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
