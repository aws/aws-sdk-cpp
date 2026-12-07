/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/storagegateway/model/SMBLdapsCertificateInfo.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace StorageGateway {
namespace Model {

SMBLdapsCertificateInfo::SMBLdapsCertificateInfo(JsonView jsonValue) { *this = jsonValue; }

SMBLdapsCertificateInfo& SMBLdapsCertificateInfo::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CommonName")) {
    m_commonName = jsonValue.GetString("CommonName");
    m_commonNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Issuer")) {
    m_issuer = jsonValue.GetString("Issuer");
    m_issuerHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ExpiresAt")) {
    m_expiresAt = jsonValue.GetDouble("ExpiresAt");
    m_expiresAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ImportedAt")) {
    m_importedAt = jsonValue.GetDouble("ImportedAt");
    m_importedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue SMBLdapsCertificateInfo::Jsonize() const {
  JsonValue payload;

  if (m_commonNameHasBeenSet) {
    payload.WithString("CommonName", m_commonName);
  }

  if (m_issuerHasBeenSet) {
    payload.WithString("Issuer", m_issuer);
  }

  if (m_expiresAtHasBeenSet) {
    payload.WithDouble("ExpiresAt", m_expiresAt.SecondsWithMSPrecision());
  }

  if (m_importedAtHasBeenSet) {
    payload.WithDouble("ImportedAt", m_importedAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace StorageGateway
}  // namespace Aws
