/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/CloudExtensionsClientConfiguration.h>

namespace Aws {
namespace CloudExtensions {

void CloudExtensionsClientConfiguration::LoadCloudExtensionsSpecificConfig(const Aws::String& inputProfileName) {
  useFIPS = Aws::Client::ClientConfiguration::LoadConfigFromEnvOrProfile("AWS_USE_FIPS_ENDPOINT", this->profileName, "use_fips_endpoint",
                                                                         {"true", "false"}, "false") == "true";
#if defined(_MSC_VER)
  (&reinterpret_cast<const int&>(inputProfileName));
#else
  (void)(inputProfileName);
#endif
}

CloudExtensionsClientConfiguration::CloudExtensionsClientConfiguration(const Aws::Client::ClientConfigurationInitValues& configuration)
    : BaseClientConfigClass(configuration) {
  LoadCloudExtensionsSpecificConfig(this->profileName);
}

CloudExtensionsClientConfiguration::CloudExtensionsClientConfiguration(const char* inputProfileName, bool shouldDisableIMDS)
    : BaseClientConfigClass(inputProfileName, shouldDisableIMDS) {
  LoadCloudExtensionsSpecificConfig(Aws::String(inputProfileName));
}

CloudExtensionsClientConfiguration::CloudExtensionsClientConfiguration(bool useSmartDefaults, const char* defaultMode,
                                                                       bool shouldDisableIMDS)
    : BaseClientConfigClass(useSmartDefaults, defaultMode, shouldDisableIMDS) {
  LoadCloudExtensionsSpecificConfig(this->profileName);
}

CloudExtensionsClientConfiguration::CloudExtensionsClientConfiguration(const Aws::Client::ClientConfiguration& sharedConfig)
    : BaseClientConfigClass(sharedConfig) {
  LoadCloudExtensionsSpecificConfig(this->profileName);
}

}  // namespace CloudExtensions
}  // namespace Aws
