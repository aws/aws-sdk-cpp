/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/crt/cbor/Cbor.h>
#include <aws/kiro-admin/model/SetUsageLimitRequest.h>

#include <utility>

using namespace Aws::KiroAdmin::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String SetUsageLimitRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_scopeHasBeenSet) {
    mapSize++;
  }
  if (m_scopeIdHasBeenSet) {
    mapSize++;
  }
  if (m_resourceTypeHasBeenSet) {
    mapSize++;
  }
  if (m_usageLimitHasBeenSet) {
    mapSize++;
  }
  if (m_clientTokenHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_scopeHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("scope"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(UsageLimitScopeMapper::GetNameForUsageLimitScope(m_scope).c_str()));
  }

  if (m_scopeIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("scopeId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_scopeId.c_str()));
  }

  if (m_resourceTypeHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("resourceType"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(ResourceTypeMapper::GetNameForResourceType(m_resourceType).c_str()));
  }

  if (m_usageLimitHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("usageLimit"));
    encoder.WriteFloat(m_usageLimit);
  }

  if (m_clientTokenHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("clientToken"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_clientToken.c_str()));
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection SetUsageLimitRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
