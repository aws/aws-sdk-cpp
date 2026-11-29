/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/glue/model/CredentialBrokerProperties.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Glue {
namespace Model {

CredentialBrokerProperties::CredentialBrokerProperties(JsonView jsonValue) { *this = jsonValue; }

CredentialBrokerProperties& CredentialBrokerProperties::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CredentialProviderArn")) {
    m_credentialProviderArn = jsonValue.GetString("CredentialProviderArn");
    m_credentialProviderArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OAuth2GrantType")) {
    m_oAuth2GrantType = OAuth2GrantTypeMapper::GetOAuth2GrantTypeForName(jsonValue.GetString("OAuth2GrantType"));
    m_oAuth2GrantTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Scopes")) {
    Aws::Utils::Array<JsonView> scopesJsonList = jsonValue.GetArray("Scopes");
    for (unsigned scopesIndex = 0; scopesIndex < scopesJsonList.GetLength(); ++scopesIndex) {
      m_scopes.push_back(scopesJsonList[scopesIndex].AsString());
    }
    m_scopesHasBeenSet = true;
  }
  return *this;
}

JsonValue CredentialBrokerProperties::Jsonize() const {
  JsonValue payload;

  if (m_credentialProviderArnHasBeenSet) {
    payload.WithString("CredentialProviderArn", m_credentialProviderArn);
  }

  if (m_oAuth2GrantTypeHasBeenSet) {
    payload.WithString("OAuth2GrantType", OAuth2GrantTypeMapper::GetNameForOAuth2GrantType(m_oAuth2GrantType));
  }

  if (m_scopesHasBeenSet) {
    Aws::Utils::Array<JsonValue> scopesJsonList(m_scopes.size());
    for (unsigned scopesIndex = 0; scopesIndex < scopesJsonList.GetLength(); ++scopesIndex) {
      scopesJsonList[scopesIndex].AsString(m_scopes[scopesIndex]);
    }
    payload.WithArray("Scopes", std::move(scopesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace Glue
}  // namespace Aws
