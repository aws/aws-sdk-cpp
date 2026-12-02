/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/AssuranceEndpointProvider.h>
#include <aws/assurance/internal/AssuranceEndpointRules.h>

namespace Aws {
#ifndef AWS_ASSURANCE_EXPORTS  // Except for Windows DLL
namespace Endpoint {
/**
 * Instantiate endpoint providers
 */
template class Aws::Endpoint::EndpointProviderBase<Assurance::Endpoint::AssuranceClientConfiguration,
                                                   Assurance::Endpoint::AssuranceBuiltInParameters,
                                                   Assurance::Endpoint::AssuranceClientContextParameters>;

template class Aws::Endpoint::BDDEndpointProvider<Assurance::Endpoint::AssuranceClientConfiguration,
                                                  Assurance::Endpoint::AssuranceBuiltInParameters,
                                                  Assurance::Endpoint::AssuranceClientContextParameters>;
}  // namespace Endpoint
#endif

namespace Assurance {
namespace Endpoint {
AssuranceEndpointProvider::AssuranceEndpointProvider()
    : AssuranceDefaultEpProviderBase(Aws::Assurance::AssuranceEndpointRules::GetRulesBlob(),
                                     Aws::Assurance::AssuranceEndpointRules::RulesBlobSize) {}

void AssuranceBuiltInParameters::SetFromClientConfiguration(const AssuranceClientConfiguration& config) {
  SetFromClientConfiguration(static_cast<const AssuranceClientConfiguration::BaseClientConfigClass&>(config));
  SetServiceSpecificParameters(config);
}

void AssuranceBuiltInParameters::SetFromClientConfiguration(const AssuranceClientConfiguration& config, const Aws::String& serviceName) {
  SetFromClientConfiguration(static_cast<const AssuranceClientConfiguration::BaseClientConfigClass&>(config), serviceName);
  SetServiceSpecificParameters(config);
}

void AssuranceBuiltInParameters::SetServiceSpecificParameters(const AssuranceClientConfiguration& config) {
  if (config.useFIPS) {
    SetBooleanParameter("UseFIPS", true);
  }
}
}  // namespace Endpoint
}  // namespace Assurance
}  // namespace Aws
