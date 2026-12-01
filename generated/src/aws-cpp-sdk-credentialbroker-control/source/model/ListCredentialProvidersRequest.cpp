/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/ListCredentialProvidersRequest.h>

#include <utility>

using namespace Aws::CredentialBrokerControl::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String ListCredentialProvidersRequest::SerializePayload() const {
  JsonValue payload;

  if (m_credentialProviderPoolIdentifierHasBeenSet) {
    payload.WithString("credentialProviderPoolIdentifier", m_credentialProviderPoolIdentifier);
  }

  if (m_nameContainsHasBeenSet) {
    payload.WithString("nameContains", m_nameContains);
  }

  if (m_providerTypesHasBeenSet) {
    Aws::Utils::Array<JsonValue> providerTypesJsonList(m_providerTypes.size());
    for (unsigned providerTypesIndex = 0; providerTypesIndex < providerTypesJsonList.GetLength(); ++providerTypesIndex) {
      providerTypesJsonList[providerTypesIndex].AsString(ProviderTypeMapper::GetNameForProviderType(m_providerTypes[providerTypesIndex]));
    }
    payload.WithArray("providerTypes", std::move(providerTypesJsonList));
  }

  if (m_maxResultsHasBeenSet) {
    payload.WithInteger("maxResults", m_maxResults);
  }

  if (m_nextTokenHasBeenSet) {
    payload.WithString("nextToken", m_nextToken);
  }

  return payload.View().WriteReadable();
}
