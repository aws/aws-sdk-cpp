/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/ecr-public/model/SetPremiumRepositoryPolicyRequest.h>

#include <utility>

using namespace Aws::ECRPublic::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String SetPremiumRepositoryPolicyRequest::SerializePayload() const {
  JsonValue payload;

  if (m_registryIdHasBeenSet) {
    payload.WithString("registryId", m_registryId);
  }

  if (m_repositoryNameHasBeenSet) {
    payload.WithString("repositoryName", m_repositoryName);
  }

  if (m_policyTextHasBeenSet) {
    payload.WithString("policyText", m_policyText);
  }

  if (m_forceHasBeenSet) {
    payload.WithBool("force", m_force);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection SetPremiumRepositoryPolicyRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "SpencerFrontendService.SetPremiumRepositoryPolicy"));
  return headers;
}
