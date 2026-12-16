/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/UpdateTargetDomainRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Continuum::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateTargetDomainRequest::SerializePayload() const {
  JsonValue payload;

  if (m_verificationMethodHasBeenSet) {
    payload.WithString("verificationMethod", DomainVerificationMethodMapper::GetNameForDomainVerificationMethod(m_verificationMethod));
  }

  return payload.View().WriteReadable();
}
