/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/UpdateAgentContextRequest.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Context::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String UpdateAgentContextRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_agentContextIdHasBeenSet) {
    mapSize++;
  }
  if (m_nameHasBeenSet) {
    mapSize++;
  }
  if (m_descriptionHasBeenSet) {
    mapSize++;
  }
  if (m_connectionMappingsHasBeenSet) {
    mapSize++;
  }
  if (m_traceAnalysisConfigHasBeenSet) {
    mapSize++;
  }
  if (m_workforceSignInConfigHasBeenSet) {
    mapSize++;
  }
  if (m_entityResolutionConfigHasBeenSet) {
    mapSize++;
  }
  if (m_trustedIdentitySourcesHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_agentContextIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("agentContextId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_agentContextId.c_str()));
  }

  if (m_nameHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("name"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_name.c_str()));
  }

  if (m_descriptionHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("description"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_description.c_str()));
  }

  if (m_connectionMappingsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("connectionMappings"));
    encoder.WriteArrayStart(m_connectionMappings.size());
    for (const auto& item_0 : m_connectionMappings) {
      item_0.CborEncode(encoder);
    }
  }

  if (m_traceAnalysisConfigHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("traceAnalysisConfig"));
    m_traceAnalysisConfig.CborEncode(encoder);
  }

  if (m_workforceSignInConfigHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("workforceSignInConfig"));
    m_workforceSignInConfig.CborEncode(encoder);
  }

  if (m_entityResolutionConfigHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("entityResolutionConfig"));
    m_entityResolutionConfig.CborEncode(encoder);
  }

  if (m_trustedIdentitySourcesHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("trustedIdentitySources"));
    encoder.WriteArrayStart(m_trustedIdentitySources.size());
    for (const auto& item_0 : m_trustedIdentitySources) {
      item_0.CborEncode(encoder);
    }
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection UpdateAgentContextRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
