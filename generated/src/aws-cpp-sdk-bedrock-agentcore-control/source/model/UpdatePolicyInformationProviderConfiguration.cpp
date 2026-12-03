/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/UpdatePolicyInformationProviderConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

UpdatePolicyInformationProviderConfiguration::UpdatePolicyInformationProviderConfiguration(JsonView jsonValue) { *this = jsonValue; }

UpdatePolicyInformationProviderConfiguration& UpdatePolicyInformationProviderConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("credentialProvider")) {
    m_credentialProvider = jsonValue.GetObject("credentialProvider");
    m_credentialProviderHasBeenSet = true;
  }
  if (jsonValue.ValueExists("url")) {
    m_url = jsonValue.GetObject("url");
    m_urlHasBeenSet = true;
  }
  return *this;
}

JsonValue UpdatePolicyInformationProviderConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_credentialProviderHasBeenSet) {
    payload.WithObject("credentialProvider", m_credentialProvider.Jsonize());
  }

  if (m_urlHasBeenSet) {
    payload.WithObject("url", m_url.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
