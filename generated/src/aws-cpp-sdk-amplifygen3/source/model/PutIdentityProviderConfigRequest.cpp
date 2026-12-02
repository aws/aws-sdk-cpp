/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/PutIdentityProviderConfigRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::AmplifyGen3::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String PutIdentityProviderConfigRequest::SerializePayload() const {
  JsonValue payload;

  if (m_identityProviderNameHasBeenSet) {
    payload.WithString("IdentityProviderName", m_identityProviderName);
  }

  if (m_identityProviderConfigHasBeenSet) {
    payload.WithObject("IdentityProviderConfig", m_identityProviderConfig.Jsonize());
  }

  if (m_clientTokenHasBeenSet) {
    payload.WithString("ClientToken", m_clientToken);
  }

  return payload.View().WriteReadable();
}
