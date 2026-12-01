/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/ListChangeSetsRequest.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Context::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String ListChangeSetsRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_agentContextIdHasBeenSet) {
    mapSize++;
  }
  if (m_statusHasBeenSet) {
    mapSize++;
  }
  if (m_accessControlHasBeenSet) {
    mapSize++;
  }
  if (m_generatedByHasBeenSet) {
    mapSize++;
  }
  if (m_maxResultsHasBeenSet) {
    mapSize++;
  }
  if (m_nextTokenHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_agentContextIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("agentContextId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_agentContextId.c_str()));
  }

  if (m_statusHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("status"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(ChangeSetStatusMapper::GetNameForChangeSetStatus(m_status).c_str()));
  }

  if (m_accessControlHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("accessControl"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(AccessControlMapper::GetNameForAccessControl(m_accessControl).c_str()));
  }

  if (m_generatedByHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("generatedBy"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(ActivityMapper::GetNameForActivity(m_generatedBy).c_str()));
  }

  if (m_maxResultsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("maxResults"));
    (m_maxResults >= 0) ? encoder.WriteUInt(m_maxResults) : encoder.WriteNegInt(m_maxResults);
  }

  if (m_nextTokenHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("nextToken"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_nextToken.c_str()));
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection ListChangeSetsRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
