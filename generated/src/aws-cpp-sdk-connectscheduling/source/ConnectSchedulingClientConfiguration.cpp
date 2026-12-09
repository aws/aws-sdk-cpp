/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connectscheduling/ConnectSchedulingClientConfiguration.h>

namespace Aws {
namespace ConnectScheduling {

void ConnectSchedulingClientConfiguration::LoadConnectSchedulingSpecificConfig(const Aws::String& inputProfileName) {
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

ConnectSchedulingClientConfiguration::ConnectSchedulingClientConfiguration(const Aws::Client::ClientConfigurationInitValues& configuration)
    : BaseClientConfigClass(configuration) {
  LoadConnectSchedulingSpecificConfig(this->profileName);
}

ConnectSchedulingClientConfiguration::ConnectSchedulingClientConfiguration(const char* inputProfileName, bool shouldDisableIMDS)
    : BaseClientConfigClass(inputProfileName, shouldDisableIMDS) {
  LoadConnectSchedulingSpecificConfig(Aws::String(inputProfileName));
}

ConnectSchedulingClientConfiguration::ConnectSchedulingClientConfiguration(bool useSmartDefaults, const char* defaultMode,
                                                                           bool shouldDisableIMDS)
    : BaseClientConfigClass(useSmartDefaults, defaultMode, shouldDisableIMDS) {
  LoadConnectSchedulingSpecificConfig(this->profileName);
}

ConnectSchedulingClientConfiguration::ConnectSchedulingClientConfiguration(const Aws::Client::ClientConfiguration& sharedConfig)
    : BaseClientConfigClass(sharedConfig) {
  LoadConnectSchedulingSpecificConfig(this->profileName);
}

}  // namespace ConnectScheduling
}  // namespace Aws
