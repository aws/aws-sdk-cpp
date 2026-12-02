/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/AmplifyGen3EndpointProvider.h>
#include <aws/amplifygen3/internal/AmplifyGen3EndpointRules.h>

namespace Aws {
#ifndef AWS_AMPLIFYGEN3_EXPORTS  // Except for Windows DLL
namespace Endpoint {
/**
 * Instantiate endpoint providers
 */
template class Aws::Endpoint::EndpointProviderBase<AmplifyGen3::Endpoint::AmplifyGen3ClientConfiguration,
                                                   AmplifyGen3::Endpoint::AmplifyGen3BuiltInParameters,
                                                   AmplifyGen3::Endpoint::AmplifyGen3ClientContextParameters>;

template class Aws::Endpoint::BDDEndpointProvider<AmplifyGen3::Endpoint::AmplifyGen3ClientConfiguration,
                                                  AmplifyGen3::Endpoint::AmplifyGen3BuiltInParameters,
                                                  AmplifyGen3::Endpoint::AmplifyGen3ClientContextParameters>;
}  // namespace Endpoint
#endif

namespace AmplifyGen3 {
namespace Endpoint {
AmplifyGen3EndpointProvider::AmplifyGen3EndpointProvider()
    : AmplifyGen3DefaultEpProviderBase(Aws::AmplifyGen3::AmplifyGen3EndpointRules::GetRulesBlob(),
                                       Aws::AmplifyGen3::AmplifyGen3EndpointRules::RulesBlobSize) {}

void AmplifyGen3BuiltInParameters::SetFromClientConfiguration(const AmplifyGen3ClientConfiguration& config) {
  SetFromClientConfiguration(static_cast<const AmplifyGen3ClientConfiguration::BaseClientConfigClass&>(config));
  SetServiceSpecificParameters(config);
}

void AmplifyGen3BuiltInParameters::SetFromClientConfiguration(const AmplifyGen3ClientConfiguration& config,
                                                              const Aws::String& serviceName) {
  SetFromClientConfiguration(static_cast<const AmplifyGen3ClientConfiguration::BaseClientConfigClass&>(config), serviceName);
  SetServiceSpecificParameters(config);
}

void AmplifyGen3BuiltInParameters::SetServiceSpecificParameters(const AmplifyGen3ClientConfiguration& config) {
  if (config.useFIPS) {
    SetBooleanParameter("UseFIPS", true);
  }
}
}  // namespace Endpoint
}  // namespace AmplifyGen3
}  // namespace Aws
