/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/OAuthCredentialProviderConfigurationOutput.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

OAuthCredentialProviderConfigurationOutput::OAuthCredentialProviderConfigurationOutput(JsonView jsonValue) { *this = jsonValue; }

OAuthCredentialProviderConfigurationOutput& OAuthCredentialProviderConfigurationOutput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("allowedGrantTypes")) {
    Aws::Utils::Array<JsonView> allowedGrantTypesJsonList = jsonValue.GetArray("allowedGrantTypes");
    for (unsigned allowedGrantTypesIndex = 0; allowedGrantTypesIndex < allowedGrantTypesJsonList.GetLength(); ++allowedGrantTypesIndex) {
      m_allowedGrantTypes.push_back(GrantTypeMapper::GetGrantTypeForName(allowedGrantTypesJsonList[allowedGrantTypesIndex].AsString()));
    }
    m_allowedGrantTypesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("vendorConfigurationOutput")) {
    m_vendorConfigurationOutput = jsonValue.GetObject("vendorConfigurationOutput");
    m_vendorConfigurationOutputHasBeenSet = true;
  }
  if (jsonValue.ValueExists("encryptionConfiguration")) {
    m_encryptionConfiguration = jsonValue.GetObject("encryptionConfiguration");
    m_encryptionConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("encryptionSource")) {
    m_encryptionSource = EncryptionSourceMapper::GetEncryptionSourceForName(jsonValue.GetString("encryptionSource"));
    m_encryptionSourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("identityCenterApplicationArn")) {
    m_identityCenterApplicationArn = jsonValue.GetString("identityCenterApplicationArn");
    m_identityCenterApplicationArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("idcInstanceArn")) {
    m_idcInstanceArn = jsonValue.GetString("idcInstanceArn");
    m_idcInstanceArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("allowedSessionBindingUrls")) {
    Aws::Utils::Array<JsonView> allowedSessionBindingUrlsJsonList = jsonValue.GetArray("allowedSessionBindingUrls");
    for (unsigned allowedSessionBindingUrlsIndex = 0; allowedSessionBindingUrlsIndex < allowedSessionBindingUrlsJsonList.GetLength();
         ++allowedSessionBindingUrlsIndex) {
      m_allowedSessionBindingUrls.push_back(allowedSessionBindingUrlsJsonList[allowedSessionBindingUrlsIndex].AsString());
    }
    m_allowedSessionBindingUrlsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("callbackUrls")) {
    Aws::Utils::Array<JsonView> callbackUrlsJsonList = jsonValue.GetArray("callbackUrls");
    for (unsigned callbackUrlsIndex = 0; callbackUrlsIndex < callbackUrlsJsonList.GetLength(); ++callbackUrlsIndex) {
      m_callbackUrls.push_back(callbackUrlsJsonList[callbackUrlsIndex].AsString());
    }
    m_callbackUrlsHasBeenSet = true;
  }
  return *this;
}

JsonValue OAuthCredentialProviderConfigurationOutput::Jsonize() const {
  JsonValue payload;

  if (m_allowedGrantTypesHasBeenSet) {
    Aws::Utils::Array<JsonValue> allowedGrantTypesJsonList(m_allowedGrantTypes.size());
    for (unsigned allowedGrantTypesIndex = 0; allowedGrantTypesIndex < allowedGrantTypesJsonList.GetLength(); ++allowedGrantTypesIndex) {
      allowedGrantTypesJsonList[allowedGrantTypesIndex].AsString(
          GrantTypeMapper::GetNameForGrantType(m_allowedGrantTypes[allowedGrantTypesIndex]));
    }
    payload.WithArray("allowedGrantTypes", std::move(allowedGrantTypesJsonList));
  }

  if (m_vendorConfigurationOutputHasBeenSet) {
    payload.WithObject("vendorConfigurationOutput", m_vendorConfigurationOutput.Jsonize());
  }

  if (m_encryptionConfigurationHasBeenSet) {
    payload.WithObject("encryptionConfiguration", m_encryptionConfiguration.Jsonize());
  }

  if (m_encryptionSourceHasBeenSet) {
    payload.WithString("encryptionSource", EncryptionSourceMapper::GetNameForEncryptionSource(m_encryptionSource));
  }

  if (m_identityCenterApplicationArnHasBeenSet) {
    payload.WithString("identityCenterApplicationArn", m_identityCenterApplicationArn);
  }

  if (m_idcInstanceArnHasBeenSet) {
    payload.WithString("idcInstanceArn", m_idcInstanceArn);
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

  if (m_callbackUrlsHasBeenSet) {
    Aws::Utils::Array<JsonValue> callbackUrlsJsonList(m_callbackUrls.size());
    for (unsigned callbackUrlsIndex = 0; callbackUrlsIndex < callbackUrlsJsonList.GetLength(); ++callbackUrlsIndex) {
      callbackUrlsJsonList[callbackUrlsIndex].AsString(m_callbackUrls[callbackUrlsIndex]);
    }
    payload.WithArray("callbackUrls", std::move(callbackUrlsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
