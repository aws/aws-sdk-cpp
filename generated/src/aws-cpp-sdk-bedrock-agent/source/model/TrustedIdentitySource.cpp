/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agent/model/TrustedIdentitySource.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgent {
namespace Model {

TrustedIdentitySource::TrustedIdentitySource(JsonView jsonValue) { *this = jsonValue; }

TrustedIdentitySource& TrustedIdentitySource::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("identityStoreArn")) {
    m_identityStoreArn = jsonValue.GetString("identityStoreArn");
    m_identityStoreArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("identityProviderArn")) {
    m_identityProviderArn = jsonValue.GetString("identityProviderArn");
    m_identityProviderArnHasBeenSet = true;
  }
  return *this;
}

JsonValue TrustedIdentitySource::Jsonize() const {
  JsonValue payload;

  if (m_identityStoreArnHasBeenSet) {
    payload.WithString("identityStoreArn", m_identityStoreArn);
  }

  if (m_identityProviderArnHasBeenSet) {
    payload.WithString("identityProviderArn", m_identityProviderArn);
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgent
}  // namespace Aws
