/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/agent-discovery/AgentDiscoveryEndpointProvider.h>
#include <aws/agent-discovery/internal/AgentDiscoveryEndpointRules.h>

namespace Aws {
#ifndef AWS_AGENTDISCOVERY_EXPORTS  // Except for Windows DLL
namespace Endpoint {
/**
 * Instantiate endpoint providers
 */
template class Aws::Endpoint::EndpointProviderBase<AgentDiscovery::Endpoint::AgentDiscoveryClientConfiguration,
                                                   AgentDiscovery::Endpoint::AgentDiscoveryBuiltInParameters,
                                                   AgentDiscovery::Endpoint::AgentDiscoveryClientContextParameters>;

template class Aws::Endpoint::BDDEndpointProvider<AgentDiscovery::Endpoint::AgentDiscoveryClientConfiguration,
                                                  AgentDiscovery::Endpoint::AgentDiscoveryBuiltInParameters,
                                                  AgentDiscovery::Endpoint::AgentDiscoveryClientContextParameters>;
}  // namespace Endpoint
#endif

namespace AgentDiscovery {
namespace Endpoint {
AgentDiscoveryEndpointProvider::AgentDiscoveryEndpointProvider()
    : AgentDiscoveryDefaultEpProviderBase(Aws::AgentDiscovery::AgentDiscoveryEndpointRules::GetRulesBlob(),
                                          Aws::AgentDiscovery::AgentDiscoveryEndpointRules::RulesBlobSize) {}

void AgentDiscoveryBuiltInParameters::SetFromClientConfiguration(const AgentDiscoveryClientConfiguration& config) {
  SetFromClientConfiguration(static_cast<const AgentDiscoveryClientConfiguration::BaseClientConfigClass&>(config));
  SetServiceSpecificParameters(config);
}

void AgentDiscoveryBuiltInParameters::SetFromClientConfiguration(const AgentDiscoveryClientConfiguration& config,
                                                                 const Aws::String& serviceName) {
  SetFromClientConfiguration(static_cast<const AgentDiscoveryClientConfiguration::BaseClientConfigClass&>(config), serviceName);
  SetServiceSpecificParameters(config);
}

void AgentDiscoveryBuiltInParameters::SetServiceSpecificParameters(const AgentDiscoveryClientConfiguration& config) {
  if (config.useFIPS) {
    SetBooleanParameter("UseFIPS", true);
  }
  if (config.useDualStack) {
    SetBooleanParameter("UseDualStack", true);
  }
}
}  // namespace Endpoint
}  // namespace AgentDiscovery
}  // namespace Aws
