/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/partnercentral-marketing/PartnerCentralMarketingEndpointProvider.h>
#include <aws/partnercentral-marketing/internal/PartnerCentralMarketingEndpointRules.h>

namespace Aws {
#ifndef AWS_PARTNERCENTRALMARKETING_EXPORTS  // Except for Windows DLL
namespace Endpoint {
/**
 * Instantiate endpoint providers
 */
template class Aws::Endpoint::EndpointProviderBase<PartnerCentralMarketing::Endpoint::PartnerCentralMarketingClientConfiguration,
                                                   PartnerCentralMarketing::Endpoint::PartnerCentralMarketingBuiltInParameters,
                                                   PartnerCentralMarketing::Endpoint::PartnerCentralMarketingClientContextParameters>;

template class Aws::Endpoint::BDDEndpointProvider<PartnerCentralMarketing::Endpoint::PartnerCentralMarketingClientConfiguration,
                                                  PartnerCentralMarketing::Endpoint::PartnerCentralMarketingBuiltInParameters,
                                                  PartnerCentralMarketing::Endpoint::PartnerCentralMarketingClientContextParameters>;
}  // namespace Endpoint
#endif

namespace PartnerCentralMarketing {
namespace Endpoint {
PartnerCentralMarketingEndpointProvider::PartnerCentralMarketingEndpointProvider()
    : PartnerCentralMarketingDefaultEpProviderBase(Aws::PartnerCentralMarketing::PartnerCentralMarketingEndpointRules::GetRulesBlob(),
                                                   Aws::PartnerCentralMarketing::PartnerCentralMarketingEndpointRules::RulesBlobSize) {}

void PartnerCentralMarketingBuiltInParameters::SetFromClientConfiguration(const PartnerCentralMarketingClientConfiguration& config) {
  SetFromClientConfiguration(static_cast<const PartnerCentralMarketingClientConfiguration::BaseClientConfigClass&>(config));
  SetServiceSpecificParameters(config);
}

void PartnerCentralMarketingBuiltInParameters::SetFromClientConfiguration(const PartnerCentralMarketingClientConfiguration& config,
                                                                          const Aws::String& serviceName) {
  SetFromClientConfiguration(static_cast<const PartnerCentralMarketingClientConfiguration::BaseClientConfigClass&>(config), serviceName);
  SetServiceSpecificParameters(config);
}

void PartnerCentralMarketingBuiltInParameters::SetServiceSpecificParameters(const PartnerCentralMarketingClientConfiguration& config) {
  if (config.useFIPS) {
    SetBooleanParameter("UseFIPS", true);
  }
}
}  // namespace Endpoint
}  // namespace PartnerCentralMarketing
}  // namespace Aws
