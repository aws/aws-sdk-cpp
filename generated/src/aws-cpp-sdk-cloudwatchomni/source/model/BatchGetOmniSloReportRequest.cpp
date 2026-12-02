/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/BatchGetOmniSloReportRequest.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::CloudWatchOmni::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String BatchGetOmniSloReportRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_spaceIdHasBeenSet) {
    mapSize++;
  }
  if (m_sloIdsHasBeenSet) {
    mapSize++;
  }
  if (m_burnRateHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_spaceIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("spaceId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_spaceId.c_str()));
  }

  if (m_sloIdsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("sloIds"));
    encoder.WriteArrayStart(m_sloIds.size());
    for (const auto& item_0 : m_sloIds) {
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(item_0.c_str()));
    }
  }

  if (m_burnRateHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("burnRate"));
    m_burnRate.CborEncode(encoder);
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection BatchGetOmniSloReportRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
