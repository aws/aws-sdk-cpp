/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/AuthorizationServerMetadata.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

AuthorizationServerMetadata::AuthorizationServerMetadata(JsonView jsonValue) { *this = jsonValue; }

AuthorizationServerMetadata& AuthorizationServerMetadata::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("issuer")) {
    m_issuer = jsonValue.GetString("issuer");
    m_issuerHasBeenSet = true;
  }
  if (jsonValue.ValueExists("tokenEndpoint")) {
    m_tokenEndpoint = jsonValue.GetString("tokenEndpoint");
    m_tokenEndpointHasBeenSet = true;
  }
  if (jsonValue.ValueExists("authorizationEndpoint")) {
    m_authorizationEndpoint = jsonValue.GetString("authorizationEndpoint");
    m_authorizationEndpointHasBeenSet = true;
  }
  return *this;
}

JsonValue AuthorizationServerMetadata::Jsonize() const {
  JsonValue payload;

  if (m_issuerHasBeenSet) {
    payload.WithString("issuer", m_issuer);
  }

  if (m_tokenEndpointHasBeenSet) {
    payload.WithString("tokenEndpoint", m_tokenEndpoint);
  }

  if (m_authorizationEndpointHasBeenSet) {
    payload.WithString("authorizationEndpoint", m_authorizationEndpoint);
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
