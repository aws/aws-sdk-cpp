/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/PolicyInformationProviderCredentialProvider.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

PolicyInformationProviderCredentialProvider::PolicyInformationProviderCredentialProvider(JsonView jsonValue) { *this = jsonValue; }

PolicyInformationProviderCredentialProvider& PolicyInformationProviderCredentialProvider::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("apiKey")) {
    m_apiKey = jsonValue.GetObject("apiKey");
    m_apiKeyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("iam")) {
    m_iam = jsonValue.GetObject("iam");
    m_iamHasBeenSet = true;
  }
  return *this;
}

JsonValue PolicyInformationProviderCredentialProvider::Jsonize() const {
  JsonValue payload;

  if (m_apiKeyHasBeenSet) {
    payload.WithObject("apiKey", m_apiKey.Jsonize());
  }

  if (m_iamHasBeenSet) {
    payload.WithObject("iam", m_iam.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
