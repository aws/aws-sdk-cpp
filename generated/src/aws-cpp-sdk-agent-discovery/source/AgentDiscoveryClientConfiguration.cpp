/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/agent-discovery/AgentDiscoveryClientConfiguration.h>

namespace Aws {
namespace AgentDiscovery {

void AgentDiscoveryClientConfiguration::LoadAgentDiscoverySpecificConfig(const Aws::String& inputProfileName) {
  useFIPS = Aws::Client::ClientConfiguration::LoadConfigFromEnvOrProfile("AWS_USE_FIPS_ENDPOINT", this->profileName, "use_fips_endpoint",
                                                                         {"true", "false"}, "false") == "true";
  useDualStack = Aws::Client::ClientConfiguration::LoadConfigFromEnvOrProfile(
                     "AWS_USE_DUALSTACK_ENDPOINT", this->profileName, "use_dualstack_endpoint", {"true", "false"}, "false") == "true";
#if defined(_MSC_VER)
  (&reinterpret_cast<const int&>(inputProfileName));
#else
  (void)(inputProfileName);
#endif
}

AgentDiscoveryClientConfiguration::AgentDiscoveryClientConfiguration(const Aws::Client::ClientConfigurationInitValues& configuration)
    : BaseClientConfigClass(configuration) {
  LoadAgentDiscoverySpecificConfig(this->profileName);
}

AgentDiscoveryClientConfiguration::AgentDiscoveryClientConfiguration(const char* inputProfileName, bool shouldDisableIMDS)
    : BaseClientConfigClass(inputProfileName, shouldDisableIMDS) {
  LoadAgentDiscoverySpecificConfig(Aws::String(inputProfileName));
}

AgentDiscoveryClientConfiguration::AgentDiscoveryClientConfiguration(bool useSmartDefaults, const char* defaultMode, bool shouldDisableIMDS)
    : BaseClientConfigClass(useSmartDefaults, defaultMode, shouldDisableIMDS) {
  LoadAgentDiscoverySpecificConfig(this->profileName);
}

AgentDiscoveryClientConfiguration::AgentDiscoveryClientConfiguration(const Aws::Client::ClientConfiguration& sharedConfig)
    : BaseClientConfigClass(sharedConfig) {
  LoadAgentDiscoverySpecificConfig(this->profileName);
}

}  // namespace AgentDiscovery
}  // namespace Aws
