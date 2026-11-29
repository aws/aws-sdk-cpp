/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/OAuthCredentialProviderConfigurationInput.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

OAuthCredentialProviderConfigurationInput::OAuthCredentialProviderConfigurationInput(JsonView jsonValue) { *this = jsonValue; }

OAuthCredentialProviderConfigurationInput& OAuthCredentialProviderConfigurationInput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("allowedGrantTypes")) {
    Aws::Utils::Array<JsonView> allowedGrantTypesJsonList = jsonValue.GetArray("allowedGrantTypes");
    for (unsigned allowedGrantTypesIndex = 0; allowedGrantTypesIndex < allowedGrantTypesJsonList.GetLength(); ++allowedGrantTypesIndex) {
      m_allowedGrantTypes.push_back(GrantTypeMapper::GetGrantTypeForName(allowedGrantTypesJsonList[allowedGrantTypesIndex].AsString()));
    }
    m_allowedGrantTypesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("vendorConfigurationInput")) {
    m_vendorConfigurationInput = jsonValue.GetObject("vendorConfigurationInput");
    m_vendorConfigurationInputHasBeenSet = true;
  }
  if (jsonValue.ValueExists("allowedSessionBindingUrls")) {
    Aws::Utils::Array<JsonView> allowedSessionBindingUrlsJsonList = jsonValue.GetArray("allowedSessionBindingUrls");
    for (unsigned allowedSessionBindingUrlsIndex = 0; allowedSessionBindingUrlsIndex < allowedSessionBindingUrlsJsonList.GetLength();
         ++allowedSessionBindingUrlsIndex) {
      m_allowedSessionBindingUrls.push_back(allowedSessionBindingUrlsJsonList[allowedSessionBindingUrlsIndex].AsString());
    }
    m_allowedSessionBindingUrlsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("providerEncryptionConfiguration")) {
    m_providerEncryptionConfiguration = jsonValue.GetObject("providerEncryptionConfiguration");
    m_providerEncryptionConfigurationHasBeenSet = true;
  }
  return *this;
}

JsonValue OAuthCredentialProviderConfigurationInput::Jsonize() const {
  JsonValue payload;

  if (m_allowedGrantTypesHasBeenSet) {
    Aws::Utils::Array<JsonValue> allowedGrantTypesJsonList(m_allowedGrantTypes.size());
    for (unsigned allowedGrantTypesIndex = 0; allowedGrantTypesIndex < allowedGrantTypesJsonList.GetLength(); ++allowedGrantTypesIndex) {
      allowedGrantTypesJsonList[allowedGrantTypesIndex].AsString(
          GrantTypeMapper::GetNameForGrantType(m_allowedGrantTypes[allowedGrantTypesIndex]));
    }
    payload.WithArray("allowedGrantTypes", std::move(allowedGrantTypesJsonList));
  }

  if (m_vendorConfigurationInputHasBeenSet) {
    payload.WithObject("vendorConfigurationInput", m_vendorConfigurationInput.Jsonize());
  }

  if (m_allowedSessionBindingUrlsHasBeenSet) {
    Aws::Utils::Array<JsonValue> allowedSessionBindingUrlsJsonList(m_allowedSessionBindingUrls.size());
    for (unsigned allowedSessionBindingUrlsIndex = 0; allowedSessionBindingUrlsIndex < allowedSessionBindingUrlsJsonList.GetLength();
         ++allowedSessionBindingUrlsIndex) {
      allowedSessionBindingUrlsJsonList[allowedSessionBindingUrlsIndex].AsString(
          m_allowedSessionBindingUrls[allowedSessionBindingUrlsIndex]);
    }
    payload.WithArray("allowedSessionBindingUrls", std::move(allowedSessionBindingUrlsJsonList));
  }

  if (m_providerEncryptionConfigurationHasBeenSet) {
    payload.WithObject("providerEncryptionConfiguration", m_providerEncryptionConfiguration.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
