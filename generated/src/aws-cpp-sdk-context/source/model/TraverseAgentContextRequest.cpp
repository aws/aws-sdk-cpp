/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/TraverseAgentContextRequest.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Context::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String TraverseAgentContextRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_maxResultsHasBeenSet) {
    mapSize++;
  }
  if (m_nextTokenHasBeenSet) {
    mapSize++;
  }
  if (m_agentContextIdHasBeenSet) {
    mapSize++;
  }
  if (m_nodeIdHasBeenSet) {
    mapSize++;
  }
  if (m_traversalStrategyHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_maxResultsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("maxResults"));
    (m_maxResults >= 0) ? encoder.WriteUInt(m_maxResults) : encoder.WriteNegInt(m_maxResults);
  }

  if (m_nextTokenHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("nextToken"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_nextToken.c_str()));
  }

  if (m_agentContextIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("agentContextId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_agentContextId.c_str()));
  }

  if (m_nodeIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("nodeId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_nodeId.c_str()));
  }

  if (m_traversalStrategyHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("traversalStrategy"));
    m_traversalStrategy.CborEncode(encoder);
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection TraverseAgentContextRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
