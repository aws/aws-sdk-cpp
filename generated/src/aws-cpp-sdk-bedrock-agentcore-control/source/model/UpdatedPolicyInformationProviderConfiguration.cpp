/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/UpdatedPolicyInformationProviderConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

UpdatedPolicyInformationProviderConfiguration::UpdatedPolicyInformationProviderConfiguration(JsonView jsonValue) { *this = jsonValue; }

UpdatedPolicyInformationProviderConfiguration& UpdatedPolicyInformationProviderConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("providerConfiguration")) {
    m_providerConfiguration = jsonValue.GetObject("providerConfiguration");
    m_providerConfigurationHasBeenSet = true;
  }
  return *this;
}

JsonValue UpdatedPolicyInformationProviderConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_providerConfigurationHasBeenSet) {
    payload.WithObject("providerConfiguration", m_providerConfiguration.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
