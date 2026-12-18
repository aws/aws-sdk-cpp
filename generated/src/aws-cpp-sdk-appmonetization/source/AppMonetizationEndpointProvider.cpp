/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/AppMonetizationEndpointProvider.h>
#include <aws/appmonetization/internal/AppMonetizationEndpointRules.h>

namespace Aws {
#ifndef AWS_APPMONETIZATION_EXPORTS  // Except for Windows DLL
namespace Endpoint {
/**
 * Instantiate endpoint providers
 */
template class Aws::Endpoint::EndpointProviderBase<AppMonetization::Endpoint::AppMonetizationClientConfiguration,
                                                   AppMonetization::Endpoint::AppMonetizationBuiltInParameters,
                                                   AppMonetization::Endpoint::AppMonetizationClientContextParameters>;

template class Aws::Endpoint::BDDEndpointProvider<AppMonetization::Endpoint::AppMonetizationClientConfiguration,
                                                  AppMonetization::Endpoint::AppMonetizationBuiltInParameters,
                                                  AppMonetization::Endpoint::AppMonetizationClientContextParameters>;
}  // namespace Endpoint
#endif

namespace AppMonetization {
namespace Endpoint {
AppMonetizationEndpointProvider::AppMonetizationEndpointProvider()
    : AppMonetizationDefaultEpProviderBase(Aws::AppMonetization::AppMonetizationEndpointRules::GetRulesBlob(),
                                           Aws::AppMonetization::AppMonetizationEndpointRules::RulesBlobSize) {}

void AppMonetizationBuiltInParameters::SetFromClientConfiguration(const AppMonetizationClientConfiguration& config) {
  SetFromClientConfiguration(static_cast<const AppMonetizationClientConfiguration::BaseClientConfigClass&>(config));
  SetServiceSpecificParameters(config);
}

void AppMonetizationBuiltInParameters::SetFromClientConfiguration(const AppMonetizationClientConfiguration& config,
                                                                  const Aws::String& serviceName) {
  SetFromClientConfiguration(static_cast<const AppMonetizationClientConfiguration::BaseClientConfigClass&>(config), serviceName);
  SetServiceSpecificParameters(config);
}

void AppMonetizationBuiltInParameters::SetServiceSpecificParameters(const AppMonetizationClientConfiguration& config) {
  if (config.useFIPS) {
    SetBooleanParameter("UseFIPS", true);
  }
}
}  // namespace Endpoint
}  // namespace AppMonetization
}  // namespace Aws
