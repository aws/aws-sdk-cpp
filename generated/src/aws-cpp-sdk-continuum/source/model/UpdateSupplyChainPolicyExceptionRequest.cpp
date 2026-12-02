/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/UpdateSupplyChainPolicyExceptionRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Continuum::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateSupplyChainPolicyExceptionRequest::SerializePayload() const {
  JsonValue payload;

  if (m_exceptionHasBeenSet) {
    payload.WithObject("exception", m_exception.Jsonize());
  }

  return payload.View().WriteReadable();
}
