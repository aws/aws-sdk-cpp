/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/CreateTargetDomainRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Continuum::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreateTargetDomainRequest::SerializePayload() const {
  JsonValue payload;

  if (m_targetDomainNameHasBeenSet) {
    payload.WithString("targetDomainName", m_targetDomainName);
  }

  if (m_verificationMethodHasBeenSet) {
    payload.WithString("verificationMethod", DomainVerificationMethodMapper::GetNameForDomainVerificationMethod(m_verificationMethod));
  }

  if (m_tagsHasBeenSet) {
    JsonValue tagsJsonMap;
    for (auto& tagsItem : m_tags) {
      tagsJsonMap.WithString(tagsItem.first, tagsItem.second);
    }
    payload.WithObject("tags", std::move(tagsJsonMap));
  }

  return payload.View().WriteReadable();
}
