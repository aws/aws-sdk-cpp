/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/DeletePermissionSetRequest.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Assurance::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String DeletePermissionSetRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_environmentArnHasBeenSet) {
    mapSize++;
  }
  if (m_permissionSetIdHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_environmentArnHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("environmentArn"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_environmentArn.c_str()));
  }

  if (m_permissionSetIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("permissionSetId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_permissionSetId.c_str()));
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection DeletePermissionSetRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
