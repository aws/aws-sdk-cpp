/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/UpdateEnvironmentRequest.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Assurance::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String UpdateEnvironmentRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_environmentArnHasBeenSet) {
    mapSize++;
  }
  if (m_descriptionHasBeenSet) {
    mapSize++;
  }
  if (m_identityStoreHasBeenSet) {
    mapSize++;
  }
  if (m_operatorRoleHasBeenSet) {
    mapSize++;
  }
  if (m_kmsKeyArnHasBeenSet) {
    mapSize++;
  }
  if (m_regionsHasBeenSet) {
    mapSize++;
  }
  if (m_environmentScopeHasBeenSet) {
    mapSize++;
  }
  if (m_organizationalUnitIdsHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_environmentArnHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("environmentArn"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_environmentArn.c_str()));
  }

  if (m_descriptionHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("description"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_description.c_str()));
  }

  if (m_identityStoreHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("identityStore"));
    m_identityStore.CborEncode(encoder);
  }

  if (m_operatorRoleHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("operatorRole"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_operatorRole.c_str()));
  }

  if (m_kmsKeyArnHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("kmsKeyArn"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_kmsKeyArn.c_str()));
  }

  if (m_regionsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("regions"));
    encoder.WriteArrayStart(m_regions.size());
    for (const auto& item_0 : m_regions) {
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(item_0.c_str()));
    }
  }

  if (m_environmentScopeHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("environmentScope"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(EnvironmentScopeMapper::GetNameForEnvironmentScope(m_environmentScope).c_str()));
  }

  if (m_organizationalUnitIdsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("organizationalUnitIds"));
    m_organizationalUnitIds.CborEncode(encoder);
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection UpdateEnvironmentRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
