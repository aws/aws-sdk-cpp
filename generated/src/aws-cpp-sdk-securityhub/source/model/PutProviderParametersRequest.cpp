/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/securityhub/model/PutProviderParametersRequest.h>

#include <utility>

using namespace Aws::SecurityHub::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String PutProviderParametersRequest::SerializePayload() const {
  JsonValue payload;

  if (m_customerAccountIdHasBeenSet) {
    payload.WithString("CustomerAccountId", m_customerAccountId);
  }

  if (m_provisioningStatusHasBeenSet) {
    payload.WithString("ProvisioningStatus", ProvisioningStatusMapper::GetNameForProvisioningStatus(m_provisioningStatus));
  }

  if (m_failedReasonHasBeenSet) {
    payload.WithString("FailedReason", m_failedReason);
  }

  if (m_providerParametersHasBeenSet) {
    Aws::Utils::Array<JsonValue> providerParametersJsonList(m_providerParameters.size());
    for (unsigned providerParametersIndex = 0; providerParametersIndex < providerParametersJsonList.GetLength();
         ++providerParametersIndex) {
      providerParametersJsonList[providerParametersIndex].AsObject(m_providerParameters[providerParametersIndex].Jsonize());
    }
    payload.WithArray("ProviderParameters", std::move(providerParametersJsonList));
  }

  if (m_clientTokenHasBeenSet) {
    payload.WithString("ClientToken", m_clientToken);
  }

  return payload.View().WriteReadable();
}
