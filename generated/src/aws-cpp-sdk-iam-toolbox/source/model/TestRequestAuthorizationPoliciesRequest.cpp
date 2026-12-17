/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/iam-toolbox/model/TestRequestAuthorizationPoliciesRequest.h>

#include <utility>

using namespace Aws::IAMToolbox::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String TestRequestAuthorizationPoliciesRequest::SerializePayload() const {
  JsonValue payload;

  if (m_policyOverridesHasBeenSet) {
    Aws::Utils::Array<JsonValue> policyOverridesJsonList(m_policyOverrides.size());
    for (unsigned policyOverridesIndex = 0; policyOverridesIndex < policyOverridesJsonList.GetLength(); ++policyOverridesIndex) {
      policyOverridesJsonList[policyOverridesIndex].AsObject(m_policyOverrides[policyOverridesIndex].Jsonize());
    }
    payload.WithArray("policyOverrides", std::move(policyOverridesJsonList));
  }

  return payload.View().WriteReadable();
}
