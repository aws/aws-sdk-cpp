/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker/model/GetOAuthTokenRequest.h>

#include <utility>

using namespace Aws::CredentialBroker::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String GetOAuthTokenRequest::SerializePayload() const {
  JsonValue payload;

  if (m_credentialProviderArnHasBeenSet) {
    payload.WithString("credentialProviderArn", m_credentialProviderArn);
  }

  if (m_grantTypeHasBeenSet) {
    payload.WithString("grantType", GrantTypeMapper::GetNameForGrantType(m_grantType));
  }

  if (m_scopesHasBeenSet) {
    Aws::Utils::Array<JsonValue> scopesJsonList(m_scopes.size());
    for (unsigned scopesIndex = 0; scopesIndex < scopesJsonList.GetLength(); ++scopesIndex) {
      scopesJsonList[scopesIndex].AsString(m_scopes[scopesIndex]);
    }
    payload.WithArray("scopes", std::move(scopesJsonList));
  }

  if (m_resourcesHasBeenSet) {
    Aws::Utils::Array<JsonValue> resourcesJsonList(m_resources.size());
    for (unsigned resourcesIndex = 0; resourcesIndex < resourcesJsonList.GetLength(); ++resourcesIndex) {
      resourcesJsonList[resourcesIndex].AsString(m_resources[resourcesIndex]);
    }
    payload.WithArray("resources", std::move(resourcesJsonList));
  }

  if (m_audiencesHasBeenSet) {
    Aws::Utils::Array<JsonValue> audiencesJsonList(m_audiences.size());
    for (unsigned audiencesIndex = 0; audiencesIndex < audiencesJsonList.GetLength(); ++audiencesIndex) {
      audiencesJsonList[audiencesIndex].AsString(m_audiences[audiencesIndex]);
    }
    payload.WithArray("audiences", std::move(audiencesJsonList));
  }

  if (m_customParametersHasBeenSet) {
    JsonValue customParametersJsonMap;
    for (auto& customParametersItem : m_customParameters) {
      customParametersJsonMap.WithString(customParametersItem.first, customParametersItem.second);
    }
    payload.WithObject("customParameters", std::move(customParametersJsonMap));
  }

  if (m_forceAuthenticationHasBeenSet) {
    payload.WithBool("forceAuthentication", m_forceAuthentication);
  }

  if (m_sessionUriHasBeenSet) {
    payload.WithString("sessionUri", m_sessionUri);
  }

  return payload.View().WriteReadable();
}
