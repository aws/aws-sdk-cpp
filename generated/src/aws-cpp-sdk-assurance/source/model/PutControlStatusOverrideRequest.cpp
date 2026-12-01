/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/PutControlStatusOverrideRequest.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Assurance::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String PutControlStatusOverrideRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_environmentArnHasBeenSet) {
    mapSize++;
  }
  if (m_projectHasBeenSet) {
    mapSize++;
  }
  if (m_frameworkHasBeenSet) {
    mapSize++;
  }
  if (m_frameworkVersionHasBeenSet) {
    mapSize++;
  }
  if (m_controlIdHasBeenSet) {
    mapSize++;
  }
  if (m_requirementIdHasBeenSet) {
    mapSize++;
  }
  if (m_typeHasBeenSet) {
    mapSize++;
  }
  if (m_justificationHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_environmentArnHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("environmentArn"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_environmentArn.c_str()));
  }

  if (m_projectHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("project"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_project.c_str()));
  }

  if (m_frameworkHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("framework"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_framework.c_str()));
  }

  if (m_frameworkVersionHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("frameworkVersion"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_frameworkVersion.c_str()));
  }

  if (m_controlIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("controlId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_controlId.c_str()));
  }

  if (m_requirementIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("requirementId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_requirementId.c_str()));
  }

  if (m_typeHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("type"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(StatusOverrideTypeMapper::GetNameForStatusOverrideType(m_type).c_str()));
  }

  if (m_justificationHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("justification"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_justification.c_str()));
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection PutControlStatusOverrideRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
