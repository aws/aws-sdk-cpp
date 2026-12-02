/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/AmplifyGen3ClientConfiguration.h>

namespace Aws {
namespace AmplifyGen3 {

void AmplifyGen3ClientConfiguration::LoadAmplifyGen3SpecificConfig(const Aws::String& inputProfileName) {
  useFIPS = Aws::Client::ClientConfiguration::LoadConfigFromEnvOrProfile("AWS_USE_FIPS_ENDPOINT", this->profileName, "use_fips_endpoint",
                                                                         {"true", "false"}, "false") == "true";
#if defined(_MSC_VER)
  (&reinterpret_cast<const int&>(inputProfileName));
#else
  (void)(inputProfileName);
#endif
}

AmplifyGen3ClientConfiguration::AmplifyGen3ClientConfiguration(const Aws::Client::ClientConfigurationInitValues& configuration)
    : BaseClientConfigClass(configuration) {
  LoadAmplifyGen3SpecificConfig(this->profileName);
}

AmplifyGen3ClientConfiguration::AmplifyGen3ClientConfiguration(const char* inputProfileName, bool shouldDisableIMDS)
    : BaseClientConfigClass(inputProfileName, shouldDisableIMDS) {
  LoadAmplifyGen3SpecificConfig(Aws::String(inputProfileName));
}

AmplifyGen3ClientConfiguration::AmplifyGen3ClientConfiguration(bool useSmartDefaults, const char* defaultMode, bool shouldDisableIMDS)
    : BaseClientConfigClass(useSmartDefaults, defaultMode, shouldDisableIMDS) {
  LoadAmplifyGen3SpecificConfig(this->profileName);
}

AmplifyGen3ClientConfiguration::AmplifyGen3ClientConfiguration(const Aws::Client::ClientConfiguration& sharedConfig)
    : BaseClientConfigClass(sharedConfig) {
  LoadAmplifyGen3SpecificConfig(this->profileName);
}

}  // namespace AmplifyGen3
}  // namespace Aws
