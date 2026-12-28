/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/crt/cbor/Cbor.h>
#include <aws/kiro-admin/model/DeleteAssignmentRequest.h>

#include <utility>

using namespace Aws::KiroAdmin::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String DeleteAssignmentRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_principalIdHasBeenSet) {
    mapSize++;
  }
  if (m_principalTypeHasBeenSet) {
    mapSize++;
  }
  if (m_deletionModeHasBeenSet) {
    mapSize++;
  }
  if (m_subscriptionTypeHasBeenSet) {
    mapSize++;
  }
  if (m_deletionScopeHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_principalIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("principalId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_principalId.c_str()));
  }

  if (m_principalTypeHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("principalType"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(PrincipalTypeMapper::GetNameForPrincipalType(m_principalType).c_str()));
  }

  if (m_deletionModeHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("deletionMode"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(DeletionModeMapper::GetNameForDeletionMode(m_deletionMode).c_str()));
  }

  if (m_subscriptionTypeHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("subscriptionType"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(SubscriptionTypeMapper::GetNameForSubscriptionType(m_subscriptionType).c_str()));
  }

  if (m_deletionScopeHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("deletionScope"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(DeletionScopeMapper::GetNameForDeletionScope(m_deletionScope).c_str()));
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection DeleteAssignmentRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
