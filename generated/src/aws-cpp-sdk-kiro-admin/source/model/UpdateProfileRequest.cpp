/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/crt/cbor/Cbor.h>
#include <aws/kiro-admin/model/UpdateProfileRequest.h>

#include <utility>

using namespace Aws::KiroAdmin::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String UpdateProfileRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_profileArnHasBeenSet) {
    mapSize++;
  }
  if (m_profileNameHasBeenSet) {
    mapSize++;
  }
  if (m_descriptionHasBeenSet) {
    mapSize++;
  }
  if (m_referenceTrackerConfigurationHasBeenSet) {
    mapSize++;
  }
  if (m_kmsKeyArnHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_profileArnHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("profileArn"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_profileArn.c_str()));
  }

  if (m_profileNameHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("profileName"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_profileName.c_str()));
  }

  if (m_descriptionHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("description"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_description.c_str()));
  }

  if (m_referenceTrackerConfigurationHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("referenceTrackerConfiguration"));
    m_referenceTrackerConfiguration.CborEncode(encoder);
  }

  if (m_kmsKeyArnHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("kmsKeyArn"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_kmsKeyArn.c_str()));
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection UpdateProfileRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
