/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/AcceptDelegationRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::CODA::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String AcceptDelegationRequest::SerializePayload() const {
  JsonValue payload;

  if (m_clientTokenHasBeenSet) {
    payload.WithString("ClientToken", m_clientToken);
  }

  if (m_delegationArnHasBeenSet) {
    payload.WithString("DelegationArn", m_delegationArn);
  }

  if (m_acknowledgmentsHasBeenSet) {
    Aws::Utils::Array<JsonValue> acknowledgmentsJsonList(m_acknowledgments.size());
    for (unsigned acknowledgmentsIndex = 0; acknowledgmentsIndex < acknowledgmentsJsonList.GetLength(); ++acknowledgmentsIndex) {
      acknowledgmentsJsonList[acknowledgmentsIndex].AsString(
          DelegationAcknowledgmentMapper::GetNameForDelegationAcknowledgment(m_acknowledgments[acknowledgmentsIndex]));
    }
    payload.WithArray("Acknowledgments", std::move(acknowledgmentsJsonList));
  }

  if (m_capabilityParametersHasBeenSet) {
    Aws::Utils::Array<JsonValue> capabilityParametersJsonList(m_capabilityParameters.size());
    for (unsigned capabilityParametersIndex = 0; capabilityParametersIndex < capabilityParametersJsonList.GetLength();
         ++capabilityParametersIndex) {
      capabilityParametersJsonList[capabilityParametersIndex].AsObject(m_capabilityParameters[capabilityParametersIndex].Jsonize());
    }
    payload.WithArray("CapabilityParameters", std::move(capabilityParametersJsonList));
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection AcceptDelegationRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "CODA_20261007.AcceptDelegation"));
  return headers;
}
