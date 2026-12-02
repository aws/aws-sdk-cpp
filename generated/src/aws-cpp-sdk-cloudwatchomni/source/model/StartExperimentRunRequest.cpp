/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/StartExperimentRunRequest.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::CloudWatchOmni::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String StartExperimentRunRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_experimentIdHasBeenSet) {
    mapSize++;
  }
  if (m_clientTokenHasBeenSet) {
    mapSize++;
  }
  if (m_ruleHasBeenSet) {
    mapSize++;
  }
  if (m_evaluatorsHasBeenSet) {
    mapSize++;
  }
  if (m_targetHasBeenSet) {
    mapSize++;
  }
  if (m_datasetHasBeenSet) {
    mapSize++;
  }
  if (m_controlHasBeenSet) {
    mapSize++;
  }
  if (m_metadataHasBeenSet) {
    mapSize++;
  }
  if (m_descriptionHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_experimentIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("experimentId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_experimentId.c_str()));
  }

  if (m_clientTokenHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("clientToken"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_clientToken.c_str()));
  }

  if (m_ruleHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("rule"));
    m_rule.CborEncode(encoder);
  }

  if (m_evaluatorsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("evaluators"));
    encoder.WriteArrayStart(m_evaluators.size());
    for (const auto& item_0 : m_evaluators) {
      item_0.CborEncode(encoder);
    }
  }

  if (m_targetHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("target"));
    m_target.CborEncode(encoder);
  }

  if (m_datasetHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("dataset"));
    m_dataset.CborEncode(encoder);
  }

  if (m_controlHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("control"));
    m_control.CborEncode(encoder);
  }

  if (m_metadataHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("metadata"));
    encoder.WriteMapStart(m_metadata.size());
    for (const auto& item_0 : m_metadata) {
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(item_0.first.c_str()));
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(item_0.second.c_str()));
    }
  }

  if (m_descriptionHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("description"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_description.c_str()));
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection StartExperimentRunRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
