/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/PutIntelligenceConfigurationRequest.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::CloudWatchOmni::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String PutIntelligenceConfigurationRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_intelligenceEnabledHasBeenSet) {
    mapSize++;
  }
  if (m_kmsKeyArnHasBeenSet) {
    mapSize++;
  }
  if (m_removeKmsKeyHasBeenSet) {
    mapSize++;
  }
  if (m_clientTokenHasBeenSet) {
    mapSize++;
  }
  if (m_notificationTargetsHasBeenSet) {
    mapSize++;
  }
  if (m_autoInvestigationsHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_intelligenceEnabledHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("intelligenceEnabled"));
    encoder.WriteBool(m_intelligenceEnabled);
  }

  if (m_kmsKeyArnHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("kmsKeyArn"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_kmsKeyArn.c_str()));
  }

  if (m_removeKmsKeyHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("removeKmsKey"));
    encoder.WriteBool(m_removeKmsKey);
  }

  if (m_clientTokenHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("clientToken"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_clientToken.c_str()));
  }

  if (m_notificationTargetsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("notificationTargets"));
    encoder.WriteArrayStart(m_notificationTargets.size());
    for (const auto& item_0 : m_notificationTargets) {
      item_0.CborEncode(encoder);
    }
  }

  if (m_autoInvestigationsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("autoInvestigations"));
    encoder.WriteArrayStart(m_autoInvestigations.size());
    for (const auto& item_0 : m_autoInvestigations) {
      item_0.CborEncode(encoder);
    }
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection PutIntelligenceConfigurationRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
