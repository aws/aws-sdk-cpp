/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/payments/PaymentsClientConfiguration.h>

namespace Aws {
namespace Payments {

void PaymentsClientConfiguration::LoadPaymentsSpecificConfig(const Aws::String& inputProfileName) {
  useFIPS = Aws::Client::ClientConfiguration::LoadConfigFromEnvOrProfile("AWS_USE_FIPS_ENDPOINT", this->profileName, "use_fips_endpoint",
                                                                         {"true", "false"}, "false") == "true";
#if defined(_MSC_VER)
  (&reinterpret_cast<const int&>(inputProfileName));
#else
  (void)(inputProfileName);
#endif
}

PaymentsClientConfiguration::PaymentsClientConfiguration(const Aws::Client::ClientConfigurationInitValues& configuration)
    : BaseClientConfigClass(configuration) {
  LoadPaymentsSpecificConfig(this->profileName);
}

PaymentsClientConfiguration::PaymentsClientConfiguration(const char* inputProfileName, bool shouldDisableIMDS)
    : BaseClientConfigClass(inputProfileName, shouldDisableIMDS) {
  LoadPaymentsSpecificConfig(Aws::String(inputProfileName));
}

PaymentsClientConfiguration::PaymentsClientConfiguration(bool useSmartDefaults, const char* defaultMode, bool shouldDisableIMDS)
    : BaseClientConfigClass(useSmartDefaults, defaultMode, shouldDisableIMDS) {
  LoadPaymentsSpecificConfig(this->profileName);
}

PaymentsClientConfiguration::PaymentsClientConfiguration(const Aws::Client::ClientConfiguration& sharedConfig)
    : BaseClientConfigClass(sharedConfig) {
  LoadPaymentsSpecificConfig(this->profileName);
}

}  // namespace Payments
}  // namespace Aws
