/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/ListAnomaliesRequest.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::CloudWatchOmni::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String ListAnomaliesRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_timeRangeHasBeenSet) {
    mapSize++;
  }
  if (m_servicesHasBeenSet) {
    mapSize++;
  }
  if (m_signalTypesHasBeenSet) {
    mapSize++;
  }
  if (m_maxResultsHasBeenSet) {
    mapSize++;
  }
  if (m_nextTokenHasBeenSet) {
    mapSize++;
  }
  if (m_severityHasBeenSet) {
    mapSize++;
  }
  if (m_sourceAccountIdHasBeenSet) {
    mapSize++;
  }
  if (m_anomalyIdsHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_timeRangeHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("timeRange"));
    m_timeRange.CborEncode(encoder);
  }

  if (m_servicesHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("services"));
    encoder.WriteArrayStart(m_services.size());
    for (const auto& item_0 : m_services) {
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(item_0.c_str()));
    }
  }

  if (m_signalTypesHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("signalTypes"));
    encoder.WriteArrayStart(m_signalTypes.size());
    for (const auto& item_0 : m_signalTypes) {
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(AnomalySignalTypeMapper::GetNameForAnomalySignalType(item_0).c_str()));
    }
  }

  if (m_maxResultsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("maxResults"));
    (m_maxResults >= 0) ? encoder.WriteUInt(m_maxResults) : encoder.WriteNegInt(m_maxResults);
  }

  if (m_nextTokenHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("nextToken"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_nextToken.c_str()));
  }

  if (m_severityHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("severity"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(SeverityMapper::GetNameForSeverity(m_severity).c_str()));
  }

  if (m_sourceAccountIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("sourceAccountId"));
    encoder.WriteArrayStart(m_sourceAccountId.size());
    for (const auto& item_0 : m_sourceAccountId) {
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(item_0.c_str()));
    }
  }

  if (m_anomalyIdsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("anomalyIds"));
    encoder.WriteArrayStart(m_anomalyIds.size());
    for (const auto& item_0 : m_anomalyIds) {
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(item_0.c_str()));
    }
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection ListAnomaliesRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
