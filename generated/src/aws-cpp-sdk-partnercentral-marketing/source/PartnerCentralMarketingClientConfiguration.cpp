/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/partnercentral-marketing/PartnerCentralMarketingClientConfiguration.h>

namespace Aws {
namespace PartnerCentralMarketing {

void PartnerCentralMarketingClientConfiguration::LoadPartnerCentralMarketingSpecificConfig(const Aws::String& inputProfileName) {
  useFIPS = Aws::Client::ClientConfiguration::LoadConfigFromEnvOrProfile("AWS_USE_FIPS_ENDPOINT", this->profileName, "use_fips_endpoint",
                                                                         {"true", "false"}, "false") == "true";
#if defined(_MSC_VER)
  (&reinterpret_cast<const int&>(inputProfileName));
#else
  (void)(inputProfileName);
#endif
}

PartnerCentralMarketingClientConfiguration::PartnerCentralMarketingClientConfiguration(
    const Aws::Client::ClientConfigurationInitValues& configuration)
    : BaseClientConfigClass(configuration) {
  LoadPartnerCentralMarketingSpecificConfig(this->profileName);
}

PartnerCentralMarketingClientConfiguration::PartnerCentralMarketingClientConfiguration(const char* inputProfileName, bool shouldDisableIMDS)
    : BaseClientConfigClass(inputProfileName, shouldDisableIMDS) {
  LoadPartnerCentralMarketingSpecificConfig(Aws::String(inputProfileName));
}

PartnerCentralMarketingClientConfiguration::PartnerCentralMarketingClientConfiguration(bool useSmartDefaults, const char* defaultMode,
                                                                                       bool shouldDisableIMDS)
    : BaseClientConfigClass(useSmartDefaults, defaultMode, shouldDisableIMDS) {
  LoadPartnerCentralMarketingSpecificConfig(this->profileName);
}

PartnerCentralMarketingClientConfiguration::PartnerCentralMarketingClientConfiguration(const Aws::Client::ClientConfiguration& sharedConfig)
    : BaseClientConfigClass(sharedConfig) {
  LoadPartnerCentralMarketingSpecificConfig(this->profileName);
}

}  // namespace PartnerCentralMarketing
}  // namespace Aws
