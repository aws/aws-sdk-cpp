/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/StartOntologyInductionRequest.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Context::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String StartOntologyInductionRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_clientTokenHasBeenSet) {
    mapSize++;
  }
  if (m_ontologyNameHasBeenSet) {
    mapSize++;
  }
  if (m_ontologyDescriptionHasBeenSet) {
    mapSize++;
  }
  if (m_inputConfigHasBeenSet) {
    mapSize++;
  }
  if (m_seedOntologyIdHasBeenSet) {
    mapSize++;
  }
  if (m_promptHasBeenSet) {
    mapSize++;
  }
  if (m_tagsHasBeenSet) {
    mapSize++;
  }
  if (m_ontologyTagsHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_clientTokenHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("clientToken"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_clientToken.c_str()));
  }

  if (m_ontologyNameHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("ontologyName"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_ontologyName.c_str()));
  }

  if (m_ontologyDescriptionHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("ontologyDescription"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_ontologyDescription.c_str()));
  }

  if (m_inputConfigHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("inputConfig"));
    m_inputConfig.CborEncode(encoder);
  }

  if (m_seedOntologyIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("seedOntologyId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_seedOntologyId.c_str()));
  }

  if (m_promptHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("prompt"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_prompt.c_str()));
  }

  if (m_tagsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("tags"));
    encoder.WriteMapStart(m_tags.size());
    for (const auto& item_0 : m_tags) {
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(item_0.first.c_str()));
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(item_0.second.c_str()));
    }
  }

  if (m_ontologyTagsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("ontologyTags"));
    encoder.WriteMapStart(m_ontologyTags.size());
    for (const auto& item_0 : m_ontologyTags) {
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(item_0.first.c_str()));
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(item_0.second.c_str()));
    }
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection StartOntologyInductionRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
