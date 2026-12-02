/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/credentialbroker/CredentialBrokerClientConfiguration.h>

namespace Aws {
namespace CredentialBroker {

void CredentialBrokerClientConfiguration::LoadCredentialBrokerSpecificConfig(const Aws::String& inputProfileName) {
  useFIPS = Aws::Client::ClientConfiguration::LoadConfigFromEnvOrProfile("AWS_USE_FIPS_ENDPOINT", this->profileName, "use_fips_endpoint",
                                                                         {"true", "false"}, "false") == "true";
#if defined(_MSC_VER)
  (&reinterpret_cast<const int&>(inputProfileName));
#else
  (void)(inputProfileName);
#endif
}

CredentialBrokerClientConfiguration::CredentialBrokerClientConfiguration(const Aws::Client::ClientConfigurationInitValues& configuration)
    : BaseClientConfigClass(configuration) {
  LoadCredentialBrokerSpecificConfig(this->profileName);
}

CredentialBrokerClientConfiguration::CredentialBrokerClientConfiguration(const char* inputProfileName, bool shouldDisableIMDS)
    : BaseClientConfigClass(inputProfileName, shouldDisableIMDS) {
  LoadCredentialBrokerSpecificConfig(Aws::String(inputProfileName));
}

CredentialBrokerClientConfiguration::CredentialBrokerClientConfiguration(bool useSmartDefaults, const char* defaultMode,
                                                                         bool shouldDisableIMDS)
    : BaseClientConfigClass(useSmartDefaults, defaultMode, shouldDisableIMDS) {
  LoadCredentialBrokerSpecificConfig(this->profileName);
}

CredentialBrokerClientConfiguration::CredentialBrokerClientConfiguration(const Aws::Client::ClientConfiguration& sharedConfig)
    : BaseClientConfigClass(sharedConfig) {
  LoadCredentialBrokerSpecificConfig(this->profileName);
}

}  // namespace CredentialBroker
}  // namespace Aws
