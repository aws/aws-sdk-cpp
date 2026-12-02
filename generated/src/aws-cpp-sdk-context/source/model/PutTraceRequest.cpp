/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/PutTraceRequest.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Context::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String PutTraceRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_sessionIdHasBeenSet) {
    mapSize++;
  }
  if (m_clientTokenHasBeenSet) {
    mapSize++;
  }
  if (m_formatHasBeenSet) {
    mapSize++;
  }
  if (m_traceDocumentsHasBeenSet) {
    mapSize++;
  }
  if (m_agentContextArnsHasBeenSet) {
    mapSize++;
  }
  if (m_traceMetadataHasBeenSet) {
    mapSize++;
  }
  if (m_accessControlConfigHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_sessionIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("sessionId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_sessionId.c_str()));
  }

  if (m_clientTokenHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("clientToken"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_clientToken.c_str()));
  }

  if (m_formatHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("format"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(TraceFormatMapper::GetNameForTraceFormat(m_format).c_str()));
  }

  if (m_traceDocumentsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("traceDocuments"));
    encoder.WriteArrayStart(m_traceDocuments.size());
    for (const auto& item_0 : m_traceDocuments) {
      encoder.WriteBytes(Aws::Crt::ByteCursorFromArray(item_0.GetUnderlyingData(), item_0.GetLength()));
    }
  }

  if (m_agentContextArnsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("agentContextArns"));
    encoder.WriteArrayStart(m_agentContextArns.size());
    for (const auto& item_0 : m_agentContextArns) {
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(item_0.c_str()));
    }
  }

  if (m_traceMetadataHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("traceMetadata"));
    encoder.WriteMapStart(m_traceMetadata.size());
    for (const auto& item_0 : m_traceMetadata) {
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(item_0.first.c_str()));
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(item_0.second.c_str()));
    }
  }

  if (m_accessControlConfigHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("accessControlConfig"));
    m_accessControlConfig.CborEncode(encoder);
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection PutTraceRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
