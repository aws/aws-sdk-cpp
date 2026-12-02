/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/PutExperimentRunResultsRequest.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::CloudWatchOmni::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String PutExperimentRunResultsRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_experimentIdHasBeenSet) {
    mapSize++;
  }
  if (m_runIdHasBeenSet) {
    mapSize++;
  }
  if (m_clientTokenHasBeenSet) {
    mapSize++;
  }
  if (m_runHasBeenSet) {
    mapSize++;
  }
  if (m_resultsHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_experimentIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("experimentId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_experimentId.c_str()));
  }

  if (m_runIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("runId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_runId.c_str()));
  }

  if (m_clientTokenHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("clientToken"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_clientToken.c_str()));
  }

  if (m_runHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("run"));
    m_run.CborEncode(encoder);
  }

  if (m_resultsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("results"));
    encoder.WriteArrayStart(m_results.size());
    for (const auto& item_0 : m_results) {
      item_0.CborEncode(encoder);
    }
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection PutExperimentRunResultsRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
