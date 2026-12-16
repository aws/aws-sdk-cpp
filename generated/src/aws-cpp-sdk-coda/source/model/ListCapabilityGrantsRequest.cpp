/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/ListCapabilityGrantsRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::CODA::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String ListCapabilityGrantsRequest::SerializePayload() const {
  JsonValue payload;

  if (m_maxResultsHasBeenSet) {
    payload.WithInteger("MaxResults", m_maxResults);
  }

  if (m_nextTokenHasBeenSet) {
    payload.WithString("NextToken", m_nextToken);
  }

  if (m_accessGroupArnHasBeenSet) {
    Aws::Utils::Array<JsonValue> accessGroupArnJsonList(m_accessGroupArn.size());
    for (unsigned accessGroupArnIndex = 0; accessGroupArnIndex < accessGroupArnJsonList.GetLength(); ++accessGroupArnIndex) {
      accessGroupArnJsonList[accessGroupArnIndex].AsObject(m_accessGroupArn[accessGroupArnIndex].Jsonize());
    }
    payload.WithArray("AccessGroupArn", std::move(accessGroupArnJsonList));
  }

  if (m_capabilityArnHasBeenSet) {
    Aws::Utils::Array<JsonValue> capabilityArnJsonList(m_capabilityArn.size());
    for (unsigned capabilityArnIndex = 0; capabilityArnIndex < capabilityArnJsonList.GetLength(); ++capabilityArnIndex) {
      capabilityArnJsonList[capabilityArnIndex].AsObject(m_capabilityArn[capabilityArnIndex].Jsonize());
    }
    payload.WithArray("CapabilityArn", std::move(capabilityArnJsonList));
  }

  if (m_delegationArnHasBeenSet) {
    Aws::Utils::Array<JsonValue> delegationArnJsonList(m_delegationArn.size());
    for (unsigned delegationArnIndex = 0; delegationArnIndex < delegationArnJsonList.GetLength(); ++delegationArnIndex) {
      delegationArnJsonList[delegationArnIndex].AsObject(m_delegationArn[delegationArnIndex].Jsonize());
    }
    payload.WithArray("DelegationArn", std::move(delegationArnJsonList));
  }

  if (m_linkedAccountArnHasBeenSet) {
    Aws::Utils::Array<JsonValue> linkedAccountArnJsonList(m_linkedAccountArn.size());
    for (unsigned linkedAccountArnIndex = 0; linkedAccountArnIndex < linkedAccountArnJsonList.GetLength(); ++linkedAccountArnIndex) {
      linkedAccountArnJsonList[linkedAccountArnIndex].AsObject(m_linkedAccountArn[linkedAccountArnIndex].Jsonize());
    }
    payload.WithArray("LinkedAccountArn", std::move(linkedAccountArnJsonList));
  }

  if (m_statusHasBeenSet) {
    Aws::Utils::Array<JsonValue> statusJsonList(m_status.size());
    for (unsigned statusIndex = 0; statusIndex < statusJsonList.GetLength(); ++statusIndex) {
      statusJsonList[statusIndex].AsObject(m_status[statusIndex].Jsonize());
    }
    payload.WithArray("Status", std::move(statusJsonList));
  }

  if (m_typeHasBeenSet) {
    Aws::Utils::Array<JsonValue> typeJsonList(m_type.size());
    for (unsigned typeIndex = 0; typeIndex < typeJsonList.GetLength(); ++typeIndex) {
      typeJsonList[typeIndex].AsObject(m_type[typeIndex].Jsonize());
    }
    payload.WithArray("Type", std::move(typeJsonList));
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection ListCapabilityGrantsRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "CODA_20261007.ListCapabilityGrants"));
  return headers;
}
