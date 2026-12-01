/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryRelatedResourceMetadata.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

InventoryRelatedResourceMetadata::InventoryRelatedResourceMetadata(JsonView jsonValue) { *this = jsonValue; }

InventoryRelatedResourceMetadata& InventoryRelatedResourceMetadata::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("AcmCertificate")) {
    m_acmCertificate = jsonValue.GetObject("AcmCertificate");
    m_acmCertificateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PcaCertificateAuthority")) {
    m_pcaCertificateAuthority = jsonValue.GetObject("PcaCertificateAuthority");
    m_pcaCertificateAuthorityHasBeenSet = true;
  }
  return *this;
}

JsonValue InventoryRelatedResourceMetadata::Jsonize() const {
  JsonValue payload;

  if (m_acmCertificateHasBeenSet) {
    payload.WithObject("AcmCertificate", m_acmCertificate.Jsonize());
  }

  if (m_pcaCertificateAuthorityHasBeenSet) {
    payload.WithObject("PcaCertificateAuthority", m_pcaCertificateAuthority.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
