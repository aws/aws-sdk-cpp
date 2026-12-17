/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/credentialbroker-control/CredentialBrokerControlClientConfiguration.h>

namespace Aws {
namespace CredentialBrokerControl {

void CredentialBrokerControlClientConfiguration::LoadCredentialBrokerControlSpecificConfig(const Aws::String& inputProfileName) {
  useFIPS = Aws::Client::ClientConfiguration::LoadConfigFromEnvOrProfile("AWS_USE_FIPS_ENDPOINT", this->profileName, "use_fips_endpoint",
                                                                         {"true", "false"}, "false") == "true";
#if defined(_MSC_VER)
  (&reinterpret_cast<const int&>(inputProfileName));
#else
  (void)(inputProfileName);
#endif
}

CredentialBrokerControlClientConfiguration::CredentialBrokerControlClientConfiguration(
    const Aws::Client::ClientConfigurationInitValues& configuration)
    : BaseClientConfigClass(configuration) {
  LoadCredentialBrokerControlSpecificConfig(this->profileName);
}

CredentialBrokerControlClientConfiguration::CredentialBrokerControlClientConfiguration(const char* inputProfileName, bool shouldDisableIMDS)
    : BaseClientConfigClass(inputProfileName, shouldDisableIMDS) {
  LoadCredentialBrokerControlSpecificConfig(Aws::String(inputProfileName));
}

CredentialBrokerControlClientConfiguration::CredentialBrokerControlClientConfiguration(bool useSmartDefaults, const char* defaultMode,
                                                                                       bool shouldDisableIMDS)
    : BaseClientConfigClass(useSmartDefaults, defaultMode, shouldDisableIMDS) {
  LoadCredentialBrokerControlSpecificConfig(this->profileName);
}

CredentialBrokerControlClientConfiguration::CredentialBrokerControlClientConfiguration(const Aws::Client::ClientConfiguration& sharedConfig)
    : BaseClientConfigClass(sharedConfig) {
  LoadCredentialBrokerControlSpecificConfig(this->profileName);
}

}  // namespace CredentialBrokerControl
}  // namespace Aws
