/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/CreateDelegationRenewalRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::CODA::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreateDelegationRenewalRequest::SerializePayload() const {
  JsonValue payload;

  if (m_clientTokenHasBeenSet) {
    payload.WithString("ClientToken", m_clientToken);
  }

  if (m_delegationArnHasBeenSet) {
    payload.WithString("DelegationArn", m_delegationArn);
  }

  if (m_proposedExpiresAtHasBeenSet) {
    payload.WithDouble("ProposedExpiresAt", m_proposedExpiresAt.SecondsWithMSPrecision());
  }

  if (m_messageHasBeenSet) {
    payload.WithString("Message", m_message);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection CreateDelegationRenewalRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "CODA_20261007.CreateDelegationRenewal"));
  return headers;
}
