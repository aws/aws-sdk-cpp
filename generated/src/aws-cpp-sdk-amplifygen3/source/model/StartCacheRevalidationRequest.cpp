/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/StartCacheRevalidationRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::AmplifyGen3::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String StartCacheRevalidationRequest::SerializePayload() const {
  JsonValue payload;

  if (m_appNameHasBeenSet) {
    payload.WithString("AppName", m_appName);
  }

  if (m_environmentNameHasBeenSet) {
    payload.WithString("EnvironmentName", m_environmentName);
  }

  if (m_deploymentIdHasBeenSet) {
    payload.WithString("DeploymentId", m_deploymentId);
  }

  if (m_cacheTagsHasBeenSet) {
    Aws::Utils::Array<JsonValue> cacheTagsJsonList(m_cacheTags.size());
    for (unsigned cacheTagsIndex = 0; cacheTagsIndex < cacheTagsJsonList.GetLength(); ++cacheTagsIndex) {
      cacheTagsJsonList[cacheTagsIndex].AsString(m_cacheTags[cacheTagsIndex]);
    }
    payload.WithArray("CacheTags", std::move(cacheTagsJsonList));
  }

  if (m_expirationPeriodSecondsHasBeenSet) {
    payload.WithInteger("ExpirationPeriodSeconds", m_expirationPeriodSeconds);
  }

  return payload.View().WriteReadable();
}
