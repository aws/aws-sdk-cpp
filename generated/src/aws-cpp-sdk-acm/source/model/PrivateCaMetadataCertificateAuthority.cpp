/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/PrivateCaMetadataCertificateAuthority.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

PrivateCaMetadataCertificateAuthority::PrivateCaMetadataCertificateAuthority(JsonView jsonValue) { *this = jsonValue; }

PrivateCaMetadataCertificateAuthority& PrivateCaMetadataCertificateAuthority::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetDouble("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = PrivateCaMetadataCertificateAuthorityStatusMapper::GetPrivateCaMetadataCertificateAuthorityStatusForName(
        jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Type")) {
    m_type = PrivateCaCertificateAuthorityTypeMapper::GetPrivateCaCertificateAuthorityTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UsageMode")) {
    m_usageMode =
        PrivateCaCertificateAuthorityUsageModeMapper::GetPrivateCaCertificateAuthorityUsageModeForName(jsonValue.GetString("UsageMode"));
    m_usageModeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("KeyStorageSecurityStandard")) {
    m_keyStorageSecurityStandard = PrivateCaKeyStorageSecurityStandardMapper::GetPrivateCaKeyStorageSecurityStandardForName(
        jsonValue.GetString("KeyStorageSecurityStandard"));
    m_keyStorageSecurityStandardHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Serial")) {
    m_serial = jsonValue.GetString("Serial");
    m_serialHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NotBefore")) {
    m_notBefore = jsonValue.GetDouble("NotBefore");
    m_notBeforeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NotAfter")) {
    m_notAfter = jsonValue.GetDouble("NotAfter");
    m_notAfterHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastStateChangeAt")) {
    m_lastStateChangeAt = jsonValue.GetDouble("LastStateChangeAt");
    m_lastStateChangeAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RestorableUntil")) {
    m_restorableUntil = jsonValue.GetDouble("RestorableUntil");
    m_restorableUntilHasBeenSet = true;
  }
  return *this;
}

JsonValue PrivateCaMetadataCertificateAuthority::Jsonize() const {
  JsonValue payload;

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("UpdatedAt", m_updatedAt.SecondsWithMSPrecision());
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status",
                       PrivateCaMetadataCertificateAuthorityStatusMapper::GetNameForPrivateCaMetadataCertificateAuthorityStatus(m_status));
  }

  if (m_typeHasBeenSet) {
    payload.WithString("Type", PrivateCaCertificateAuthorityTypeMapper::GetNameForPrivateCaCertificateAuthorityType(m_type));
  }

  if (m_usageModeHasBeenSet) {
    payload.WithString("UsageMode",
                       PrivateCaCertificateAuthorityUsageModeMapper::GetNameForPrivateCaCertificateAuthorityUsageMode(m_usageMode));
  }

  if (m_keyStorageSecurityStandardHasBeenSet) {
    payload.WithString(
        "KeyStorageSecurityStandard",
        PrivateCaKeyStorageSecurityStandardMapper::GetNameForPrivateCaKeyStorageSecurityStandard(m_keyStorageSecurityStandard));
  }

  if (m_serialHasBeenSet) {
    payload.WithString("Serial", m_serial);
  }

  if (m_notBeforeHasBeenSet) {
    payload.WithDouble("NotBefore", m_notBefore.SecondsWithMSPrecision());
  }

  if (m_notAfterHasBeenSet) {
    payload.WithDouble("NotAfter", m_notAfter.SecondsWithMSPrecision());
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("CreatedAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_lastStateChangeAtHasBeenSet) {
    payload.WithDouble("LastStateChangeAt", m_lastStateChangeAt.SecondsWithMSPrecision());
  }

  if (m_restorableUntilHasBeenSet) {
    payload.WithDouble("RestorableUntil", m_restorableUntil.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
