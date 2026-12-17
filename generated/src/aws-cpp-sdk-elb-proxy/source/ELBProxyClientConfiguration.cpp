/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/elb-proxy/ELBProxyClientConfiguration.h>

namespace Aws {
namespace ELBProxy {

void ELBProxyClientConfiguration::LoadELBProxySpecificConfig(const Aws::String& inputProfileName) {
  useFIPS = Aws::Client::ClientConfiguration::LoadConfigFromEnvOrProfile("AWS_USE_FIPS_ENDPOINT", this->profileName, "use_fips_endpoint",
                                                                         {"true", "false"}, "false") == "true";
#if defined(_MSC_VER)
  (&reinterpret_cast<const int&>(inputProfileName));
#else
  (void)(inputProfileName);
#endif
}

ELBProxyClientConfiguration::ELBProxyClientConfiguration(const Aws::Client::ClientConfigurationInitValues& configuration)
    : BaseClientConfigClass(configuration) {
  LoadELBProxySpecificConfig(this->profileName);
}

ELBProxyClientConfiguration::ELBProxyClientConfiguration(const char* inputProfileName, bool shouldDisableIMDS)
    : BaseClientConfigClass(inputProfileName, shouldDisableIMDS) {
  LoadELBProxySpecificConfig(Aws::String(inputProfileName));
}

ELBProxyClientConfiguration::ELBProxyClientConfiguration(bool useSmartDefaults, const char* defaultMode, bool shouldDisableIMDS)
    : BaseClientConfigClass(useSmartDefaults, defaultMode, shouldDisableIMDS) {
  LoadELBProxySpecificConfig(this->profileName);
}

ELBProxyClientConfiguration::ELBProxyClientConfiguration(const Aws::Client::ClientConfiguration& sharedConfig)
    : BaseClientConfigClass(sharedConfig) {
  LoadELBProxySpecificConfig(this->profileName);
}

}  // namespace ELBProxy
}  // namespace Aws
