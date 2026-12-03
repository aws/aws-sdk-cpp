/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/UpdateChangeSetRequest.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Context::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String UpdateChangeSetRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_changeSetIdHasBeenSet) {
    mapSize++;
  }
  if (m_agentContextIdHasBeenSet) {
    mapSize++;
  }
  if (m_changeSetVersionHasBeenSet) {
    mapSize++;
  }
  if (m_clientTokenHasBeenSet) {
    mapSize++;
  }
  if (m_operationsToRemoveHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_changeSetIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("changeSetId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_changeSetId.c_str()));
  }

  if (m_agentContextIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("agentContextId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_agentContextId.c_str()));
  }

  if (m_changeSetVersionHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("changeSetVersion"));
    (m_changeSetVersion >= 0) ? encoder.WriteUInt(m_changeSetVersion) : encoder.WriteNegInt(m_changeSetVersion);
  }

  if (m_clientTokenHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("clientToken"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_clientToken.c_str()));
  }

  if (m_operationsToRemoveHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("operationsToRemove"));
    encoder.WriteArrayStart(m_operationsToRemove.size());
    for (const auto& item_0 : m_operationsToRemove) {
      item_0.CborEncode(encoder);
    }
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection UpdateChangeSetRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
