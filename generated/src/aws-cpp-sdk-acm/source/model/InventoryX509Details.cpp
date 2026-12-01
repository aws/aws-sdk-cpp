/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryX509Details.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

InventoryX509Details::InventoryX509Details(JsonView jsonValue) { *this = jsonValue; }

InventoryX509Details& InventoryX509Details::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Issuer")) {
    m_issuer = jsonValue.GetString("Issuer");
    m_issuerHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SerialNumber")) {
    m_serialNumber = jsonValue.GetString("SerialNumber");
    m_serialNumberHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NotBefore")) {
    m_notBefore = jsonValue.GetDouble("NotBefore");
    m_notBeforeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NotAfter")) {
    m_notAfter = jsonValue.GetDouble("NotAfter");
    m_notAfterHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SubjectAlternativeNames")) {
    Aws::Utils::Array<JsonView> subjectAlternativeNamesJsonList = jsonValue.GetArray("SubjectAlternativeNames");
    for (unsigned subjectAlternativeNamesIndex = 0; subjectAlternativeNamesIndex < subjectAlternativeNamesJsonList.GetLength();
         ++subjectAlternativeNamesIndex) {
      m_subjectAlternativeNames.push_back(subjectAlternativeNamesJsonList[subjectAlternativeNamesIndex].AsString());
    }
    m_subjectAlternativeNamesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("KeyAlgorithm")) {
    m_keyAlgorithm = InventoryKeyAlgorithmMapper::GetInventoryKeyAlgorithmForName(jsonValue.GetString("KeyAlgorithm"));
    m_keyAlgorithmHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IssuanceType")) {
    m_issuanceType = IssuanceTypeMapper::GetIssuanceTypeForName(jsonValue.GetString("IssuanceType"));
    m_issuanceTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SignatureAlgorithm")) {
    m_signatureAlgorithm = jsonValue.GetString("SignatureAlgorithm");
    m_signatureAlgorithmHasBeenSet = true;
  }
  if (jsonValue.ValueExists("KeySizeBits")) {
    m_keySizeBits = jsonValue.GetInteger("KeySizeBits");
    m_keySizeBitsHasBeenSet = true;
  }
  return *this;
}

JsonValue InventoryX509Details::Jsonize() const {
  JsonValue payload;

  if (m_issuerHasBeenSet) {
    payload.WithString("Issuer", m_issuer);
  }

  if (m_serialNumberHasBeenSet) {
    payload.WithString("SerialNumber", m_serialNumber);
  }

  if (m_notBeforeHasBeenSet) {
    payload.WithDouble("NotBefore", m_notBefore.SecondsWithMSPrecision());
  }

  if (m_notAfterHasBeenSet) {
    payload.WithDouble("NotAfter", m_notAfter.SecondsWithMSPrecision());
  }

  if (m_subjectAlternativeNamesHasBeenSet) {
    Aws::Utils::Array<JsonValue> subjectAlternativeNamesJsonList(m_subjectAlternativeNames.size());
    for (unsigned subjectAlternativeNamesIndex = 0; subjectAlternativeNamesIndex < subjectAlternativeNamesJsonList.GetLength();
         ++subjectAlternativeNamesIndex) {
      subjectAlternativeNamesJsonList[subjectAlternativeNamesIndex].AsString(m_subjectAlternativeNames[subjectAlternativeNamesIndex]);
    }
    payload.WithArray("SubjectAlternativeNames", std::move(subjectAlternativeNamesJsonList));
  }

  if (m_keyAlgorithmHasBeenSet) {
    payload.WithString("KeyAlgorithm", InventoryKeyAlgorithmMapper::GetNameForInventoryKeyAlgorithm(m_keyAlgorithm));
  }

  if (m_issuanceTypeHasBeenSet) {
    payload.WithString("IssuanceType", IssuanceTypeMapper::GetNameForIssuanceType(m_issuanceType));
  }

  if (m_signatureAlgorithmHasBeenSet) {
    payload.WithString("SignatureAlgorithm", m_signatureAlgorithm);
  }

  if (m_keySizeBitsHasBeenSet) {
    payload.WithInteger("KeySizeBits", m_keySizeBits);
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
