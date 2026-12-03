/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/CreateEnvironmentRequest.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Assurance::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String CreateEnvironmentRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_environmentNameHasBeenSet) {
    mapSize++;
  }
  if (m_descriptionHasBeenSet) {
    mapSize++;
  }
  if (m_domainPrefixHasBeenSet) {
    mapSize++;
  }
  if (m_operatorRoleHasBeenSet) {
    mapSize++;
  }
  if (m_identityStoreHasBeenSet) {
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
  if (m_tagsHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_environmentNameHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("environmentName"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_environmentName.c_str()));
  }

  if (m_descriptionHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("description"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_description.c_str()));
  }

  if (m_domainPrefixHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("domainPrefix"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_domainPrefix.c_str()));
  }

  if (m_operatorRoleHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("operatorRole"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_operatorRole.c_str()));
  }

  if (m_identityStoreHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("identityStore"));
    m_identityStore.CborEncode(encoder);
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
    encoder.WriteArrayStart(m_organizationalUnitIds.size());
    for (const auto& item_0 : m_organizationalUnitIds) {
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(item_0.c_str()));
    }
  }

  if (m_tagsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("tags"));
    encoder.WriteArrayStart(m_tags.size());
    for (const auto& item_0 : m_tags) {
      item_0.CborEncode(encoder);
    }
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection CreateEnvironmentRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
