/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/CreatePolicyInformationProviderConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

CreatePolicyInformationProviderConfiguration::CreatePolicyInformationProviderConfiguration(JsonView jsonValue) { *this = jsonValue; }

CreatePolicyInformationProviderConfiguration& CreatePolicyInformationProviderConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("credentialProvider")) {
    m_credentialProvider = jsonValue.GetObject("credentialProvider");
    m_credentialProviderHasBeenSet = true;
  }
  if (jsonValue.ValueExists("url")) {
    m_url = jsonValue.GetString("url");
    m_urlHasBeenSet = true;
  }
  return *this;
}

JsonValue CreatePolicyInformationProviderConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_credentialProviderHasBeenSet) {
    payload.WithObject("credentialProvider", m_credentialProvider.Jsonize());
  }

  if (m_urlHasBeenSet) {
    payload.WithString("url", m_url);
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
