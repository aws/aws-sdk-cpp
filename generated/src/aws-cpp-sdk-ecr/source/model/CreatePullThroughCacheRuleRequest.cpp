/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/ecr/model/CreatePullThroughCacheRuleRequest.h>

#include <utility>

using namespace Aws::ECR::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreatePullThroughCacheRuleRequest::SerializePayload() const {
  JsonValue payload;

  if (m_ecrRepositoryPrefixHasBeenSet) {
    payload.WithString("ecrRepositoryPrefix", m_ecrRepositoryPrefix);
  }

  if (m_upstreamRegistryUrlHasBeenSet) {
    payload.WithString("upstreamRegistryUrl", m_upstreamRegistryUrl);
  }

  if (m_registryIdHasBeenSet) {
    payload.WithString("registryId", m_registryId);
  }

  if (m_upstreamRegistryHasBeenSet) {
    payload.WithString("upstreamRegistry", UpstreamRegistryMapper::GetNameForUpstreamRegistry(m_upstreamRegistry));
  }

  if (m_credentialArnHasBeenSet) {
    payload.WithString("credentialArn", m_credentialArn);
  }

  if (m_customRoleArnHasBeenSet) {
    payload.WithString("customRoleArn", m_customRoleArn);
  }

  if (m_upstreamRoleArnHasBeenSet) {
    payload.WithString("upstreamRoleArn", m_upstreamRoleArn);
  }

  if (m_upstreamRepositoryPrefixHasBeenSet) {
    payload.WithString("upstreamRepositoryPrefix", m_upstreamRepositoryPrefix);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection CreatePullThroughCacheRuleRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "AmazonEC2ContainerRegistry_V20150921.CreatePullThroughCacheRule"));
  return headers;
}
