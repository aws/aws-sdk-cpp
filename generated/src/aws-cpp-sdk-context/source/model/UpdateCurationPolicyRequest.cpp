/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/UpdateCurationPolicyRequest.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Context::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String UpdateCurationPolicyRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_clientTokenHasBeenSet) {
    mapSize++;
  }
  if (m_curationPolicyIdHasBeenSet) {
    mapSize++;
  }
  if (m_revisionIdHasBeenSet) {
    mapSize++;
  }
  if (m_nameHasBeenSet) {
    mapSize++;
  }
  if (m_descriptionHasBeenSet) {
    mapSize++;
  }
  if (m_policyDocumentHasBeenSet) {
    mapSize++;
  }
  if (m_autoRejectAfterSecondsHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_clientTokenHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("clientToken"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_clientToken.c_str()));
  }

  if (m_curationPolicyIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("curationPolicyId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_curationPolicyId.c_str()));
  }

  if (m_revisionIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("revisionId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_revisionId.c_str()));
  }

  if (m_nameHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("name"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_name.c_str()));
  }

  if (m_descriptionHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("description"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_description.c_str()));
  }

  if (m_policyDocumentHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("policyDocument"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_policyDocument.c_str()));
  }

  if (m_autoRejectAfterSecondsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("autoRejectAfterSeconds"));
    (m_autoRejectAfterSeconds >= 0) ? encoder.WriteUInt(m_autoRejectAfterSeconds) : encoder.WriteNegInt(m_autoRejectAfterSeconds);
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection UpdateCurationPolicyRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
