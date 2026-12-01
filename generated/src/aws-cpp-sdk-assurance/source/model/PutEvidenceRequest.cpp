/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/PutEvidenceRequest.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Assurance::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String PutEvidenceRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_environmentArnHasBeenSet) {
    mapSize++;
  }
  if (m_contentHasBeenSet) {
    mapSize++;
  }
  if (m_titleHasBeenSet) {
    mapSize++;
  }
  if (m_descriptionHasBeenSet) {
    mapSize++;
  }
  if (m_evidenceIdHasBeenSet) {
    mapSize++;
  }
  if (m_contentMIMETypeHasBeenSet) {
    mapSize++;
  }
  if (m_projectHasBeenSet) {
    mapSize++;
  }
  if (m_referenceHasBeenSet) {
    mapSize++;
  }
  if (m_connectionIdHasBeenSet) {
    mapSize++;
  }
  if (m_controlReferencesHasBeenSet) {
    mapSize++;
  }
  if (m_linkModeHasBeenSet) {
    mapSize++;
  }
  if (m_purposeHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_environmentArnHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("environmentArn"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_environmentArn.c_str()));
  }

  if (m_contentHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("content"));
    encoder.WriteBytes(Aws::Crt::ByteCursorFromArray(m_content.GetUnderlyingData(), m_content.GetLength()));
  }

  if (m_titleHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("title"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_title.c_str()));
  }

  if (m_descriptionHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("description"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_description.c_str()));
  }

  if (m_evidenceIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("evidenceId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_evidenceId.c_str()));
  }

  if (m_contentMIMETypeHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("contentMIMEType"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_contentMIMEType.c_str()));
  }

  if (m_projectHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("project"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_project.c_str()));
  }

  if (m_referenceHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("reference"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_reference.c_str()));
  }

  if (m_connectionIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("connectionId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_connectionId.c_str()));
  }

  if (m_controlReferencesHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("controlReferences"));
    encoder.WriteArrayStart(m_controlReferences.size());
    for (const auto& item_0 : m_controlReferences) {
      item_0.CborEncode(encoder);
    }
  }

  if (m_linkModeHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("linkMode"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(LinkModeMapper::GetNameForLinkMode(m_linkMode).c_str()));
  }

  if (m_purposeHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("purpose"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(EvidencePurposeMapper::GetNameForEvidencePurpose(m_purpose).c_str()));
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection PutEvidenceRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
