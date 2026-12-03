/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/GetOntologyRequest.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Context::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String GetOntologyRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_ontologyIdHasBeenSet) {
    mapSize++;
  }
  if (m_versionHasBeenSet) {
    mapSize++;
  }
  if (m_sourceFormatHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_ontologyIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("ontologyId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_ontologyId.c_str()));
  }

  if (m_versionHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("version"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_version.c_str()));
  }

  if (m_sourceFormatHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("sourceFormat"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(OntologySourceFormatMapper::GetNameForOntologySourceFormat(m_sourceFormat).c_str()));
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection GetOntologyRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
