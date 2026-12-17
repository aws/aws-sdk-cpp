/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/opensearchmemory/OpenSearchMemoryClientConfiguration.h>

namespace Aws {
namespace OpenSearchMemory {

void OpenSearchMemoryClientConfiguration::LoadOpenSearchMemorySpecificConfig(const Aws::String& inputProfileName) {
  useFIPS = Aws::Client::ClientConfiguration::LoadConfigFromEnvOrProfile("AWS_USE_FIPS_ENDPOINT", this->profileName, "use_fips_endpoint",
                                                                         {"true", "false"}, "false") == "true";
#if defined(_MSC_VER)
  (&reinterpret_cast<const int&>(inputProfileName));
#else
  (void)(inputProfileName);
#endif
}

OpenSearchMemoryClientConfiguration::OpenSearchMemoryClientConfiguration(const Aws::Client::ClientConfigurationInitValues& configuration)
    : BaseClientConfigClass(configuration) {
  LoadOpenSearchMemorySpecificConfig(this->profileName);
}

OpenSearchMemoryClientConfiguration::OpenSearchMemoryClientConfiguration(const char* inputProfileName, bool shouldDisableIMDS)
    : BaseClientConfigClass(inputProfileName, shouldDisableIMDS) {
  LoadOpenSearchMemorySpecificConfig(Aws::String(inputProfileName));
}

OpenSearchMemoryClientConfiguration::OpenSearchMemoryClientConfiguration(bool useSmartDefaults, const char* defaultMode,
                                                                         bool shouldDisableIMDS)
    : BaseClientConfigClass(useSmartDefaults, defaultMode, shouldDisableIMDS) {
  LoadOpenSearchMemorySpecificConfig(this->profileName);
}

OpenSearchMemoryClientConfiguration::OpenSearchMemoryClientConfiguration(const Aws::Client::ClientConfiguration& sharedConfig)
    : BaseClientConfigClass(sharedConfig) {
  LoadOpenSearchMemorySpecificConfig(this->profileName);
}

}  // namespace OpenSearchMemory
}  // namespace Aws
