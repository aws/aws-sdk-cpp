/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/ListExperimentsRequest.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::CloudWatchOmni::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String ListExperimentsRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_maxResultsHasBeenSet) {
    mapSize++;
  }
  if (m_nextTokenHasBeenSet) {
    mapSize++;
  }
  if (m_experimentTypeHasBeenSet) {
    mapSize++;
  }
  if (m_targetServiceNameHasBeenSet) {
    mapSize++;
  }
  if (m_createdAfterHasBeenSet) {
    mapSize++;
  }
  if (m_createdBeforeHasBeenSet) {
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

  if (m_experimentTypeHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("experimentType"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(ExperimentTypeMapper::GetNameForExperimentType(m_experimentType).c_str()));
  }

  if (m_targetServiceNameHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("targetServiceName"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_targetServiceName.c_str()));
  }

  if (m_createdAfterHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("createdAfter"));
    encoder.WriteTag(1);  // 1 represents Epoch-based date/time. See https://www.rfc-editor.org/rfc/rfc8949.html#tags
    encoder.WriteUInt(m_createdAfter.Seconds());
  }

  if (m_createdBeforeHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("createdBefore"));
    encoder.WriteTag(1);  // 1 represents Epoch-based date/time. See https://www.rfc-editor.org/rfc/rfc8949.html#tags
    encoder.WriteUInt(m_createdBefore.Seconds());
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection ListExperimentsRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
