/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/OAuthDiscovery.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

OAuthDiscovery::OAuthDiscovery(JsonView jsonValue) { *this = jsonValue; }

OAuthDiscovery& OAuthDiscovery::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("discoveryUrl")) {
    m_discoveryUrl = jsonValue.GetString("discoveryUrl");
    m_discoveryUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("authorizationServerMetadata")) {
    m_authorizationServerMetadata = jsonValue.GetObject("authorizationServerMetadata");
    m_authorizationServerMetadataHasBeenSet = true;
  }
  return *this;
}

JsonValue OAuthDiscovery::Jsonize() const {
  JsonValue payload;

  if (m_discoveryUrlHasBeenSet) {
    payload.WithString("discoveryUrl", m_discoveryUrl);
  }

  if (m_authorizationServerMetadataHasBeenSet) {
    payload.WithObject("authorizationServerMetadata", m_authorizationServerMetadata.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
