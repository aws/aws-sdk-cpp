/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/AppMonetizationClientConfiguration.h>

namespace Aws {
namespace AppMonetization {

void AppMonetizationClientConfiguration::LoadAppMonetizationSpecificConfig(const Aws::String& inputProfileName) {
  useFIPS = Aws::Client::ClientConfiguration::LoadConfigFromEnvOrProfile("AWS_USE_FIPS_ENDPOINT", this->profileName, "use_fips_endpoint",
                                                                         {"true", "false"}, "false") == "true";
#if defined(_MSC_VER)
  (&reinterpret_cast<const int&>(inputProfileName));
#else
  (void)(inputProfileName);
#endif
}

AppMonetizationClientConfiguration::AppMonetizationClientConfiguration(const Aws::Client::ClientConfigurationInitValues& configuration)
    : BaseClientConfigClass(configuration) {
  LoadAppMonetizationSpecificConfig(this->profileName);
}

AppMonetizationClientConfiguration::AppMonetizationClientConfiguration(const char* inputProfileName, bool shouldDisableIMDS)
    : BaseClientConfigClass(inputProfileName, shouldDisableIMDS) {
  LoadAppMonetizationSpecificConfig(Aws::String(inputProfileName));
}

AppMonetizationClientConfiguration::AppMonetizationClientConfiguration(bool useSmartDefaults, const char* defaultMode,
                                                                       bool shouldDisableIMDS)
    : BaseClientConfigClass(useSmartDefaults, defaultMode, shouldDisableIMDS) {
  LoadAppMonetizationSpecificConfig(this->profileName);
}

AppMonetizationClientConfiguration::AppMonetizationClientConfiguration(const Aws::Client::ClientConfiguration& sharedConfig)
    : BaseClientConfigClass(sharedConfig) {
  LoadAppMonetizationSpecificConfig(this->profileName);
}

}  // namespace AppMonetization
}  // namespace Aws
