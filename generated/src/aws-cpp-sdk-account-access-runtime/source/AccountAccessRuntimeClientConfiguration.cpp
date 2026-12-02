/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/account-access-runtime/AccountAccessRuntimeClientConfiguration.h>

namespace Aws {
namespace AccountAccessRuntime {

void AccountAccessRuntimeClientConfiguration::LoadAccountAccessRuntimeSpecificConfig(const Aws::String& inputProfileName) {
  useFIPS = Aws::Client::ClientConfiguration::LoadConfigFromEnvOrProfile("AWS_USE_FIPS_ENDPOINT", this->profileName, "use_fips_endpoint",
                                                                         {"true", "false"}, "false") == "true";
#if defined(_MSC_VER)
  (&reinterpret_cast<const int&>(inputProfileName));
#else
  (void)(inputProfileName);
#endif
}

AccountAccessRuntimeClientConfiguration::AccountAccessRuntimeClientConfiguration(
    const Aws::Client::ClientConfigurationInitValues& configuration)
    : BaseClientConfigClass(configuration) {
  LoadAccountAccessRuntimeSpecificConfig(this->profileName);
}

AccountAccessRuntimeClientConfiguration::AccountAccessRuntimeClientConfiguration(const char* inputProfileName, bool shouldDisableIMDS)
    : BaseClientConfigClass(inputProfileName, shouldDisableIMDS) {
  LoadAccountAccessRuntimeSpecificConfig(Aws::String(inputProfileName));
}

AccountAccessRuntimeClientConfiguration::AccountAccessRuntimeClientConfiguration(bool useSmartDefaults, const char* defaultMode,
                                                                                 bool shouldDisableIMDS)
    : BaseClientConfigClass(useSmartDefaults, defaultMode, shouldDisableIMDS) {
  LoadAccountAccessRuntimeSpecificConfig(this->profileName);
}

AccountAccessRuntimeClientConfiguration::AccountAccessRuntimeClientConfiguration(const Aws::Client::ClientConfiguration& sharedConfig)
    : BaseClientConfigClass(sharedConfig) {
  LoadAccountAccessRuntimeSpecificConfig(this->profileName);
}

}  // namespace AccountAccessRuntime
}  // namespace Aws
