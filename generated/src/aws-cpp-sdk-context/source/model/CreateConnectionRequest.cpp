/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/CreateConnectionRequest.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Context::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String CreateConnectionRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_clientTokenHasBeenSet) {
    mapSize++;
  }
  if (m_nameHasBeenSet) {
    mapSize++;
  }
  if (m_dataSourceHasBeenSet) {
    mapSize++;
  }
  if (m_scopeHasBeenSet) {
    mapSize++;
  }
  if (m_accessConfigHasBeenSet) {
    mapSize++;
  }
  if (m_syncScheduleHasBeenSet) {
    mapSize++;
  }
  if (m_ingestionConfigHasBeenSet) {
    mapSize++;
  }
  if (m_glueConnectionMappingsHasBeenSet) {
    mapSize++;
  }
  if (m_publishHasBeenSet) {
    mapSize++;
  }
  if (m_acknowledgementsHasBeenSet) {
    mapSize++;
  }
  if (m_tagsHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_clientTokenHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("clientToken"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_clientToken.c_str()));
  }

  if (m_nameHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("name"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_name.c_str()));
  }

  if (m_dataSourceHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("dataSource"));
    m_dataSource.CborEncode(encoder);
  }

  if (m_scopeHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("scope"));
    m_scope.CborEncode(encoder);
  }

  if (m_accessConfigHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("accessConfig"));
    m_accessConfig.CborEncode(encoder);
  }

  if (m_syncScheduleHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("syncSchedule"));
    m_syncSchedule.CborEncode(encoder);
  }

  if (m_ingestionConfigHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("ingestionConfig"));
    m_ingestionConfig.CborEncode(encoder);
  }

  if (m_glueConnectionMappingsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("glueConnectionMappings"));
    encoder.WriteArrayStart(m_glueConnectionMappings.size());
    for (const auto& item_0 : m_glueConnectionMappings) {
      item_0.CborEncode(encoder);
    }
  }

  if (m_publishHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("publish"));
    encoder.WriteBool(m_publish);
  }

  if (m_acknowledgementsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("acknowledgements"));
    encoder.WriteArrayStart(m_acknowledgements.size());
    for (const auto& item_0 : m_acknowledgements) {
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(item_0.c_str()));
    }
  }

  if (m_tagsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("tags"));
    encoder.WriteMapStart(m_tags.size());
    for (const auto& item_0 : m_tags) {
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(item_0.first.c_str()));
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(item_0.second.c_str()));
    }
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection CreateConnectionRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
