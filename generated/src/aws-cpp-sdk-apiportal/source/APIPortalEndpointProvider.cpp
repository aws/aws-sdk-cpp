/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/apiportal/APIPortalEndpointProvider.h>
#include <aws/apiportal/internal/APIPortalEndpointRules.h>

namespace Aws {
#ifndef AWS_APIPORTAL_EXPORTS  // Except for Windows DLL
namespace Endpoint {
/**
 * Instantiate endpoint providers
 */
template class Aws::Endpoint::EndpointProviderBase<APIPortal::Endpoint::APIPortalClientConfiguration,
                                                   APIPortal::Endpoint::APIPortalBuiltInParameters,
                                                   APIPortal::Endpoint::APIPortalClientContextParameters>;

template class Aws::Endpoint::BDDEndpointProvider<APIPortal::Endpoint::APIPortalClientConfiguration,
                                                  APIPortal::Endpoint::APIPortalBuiltInParameters,
                                                  APIPortal::Endpoint::APIPortalClientContextParameters>;
}  // namespace Endpoint
#endif

namespace APIPortal {
namespace Endpoint {
APIPortalEndpointProvider::APIPortalEndpointProvider()
    : APIPortalDefaultEpProviderBase(Aws::APIPortal::APIPortalEndpointRules::GetRulesBlob(),
                                     Aws::APIPortal::APIPortalEndpointRules::RulesBlobSize) {}

void APIPortalBuiltInParameters::SetFromClientConfiguration(const APIPortalClientConfiguration& config) {
  SetFromClientConfiguration(static_cast<const APIPortalClientConfiguration::BaseClientConfigClass&>(config));
  SetServiceSpecificParameters(config);
}

void APIPortalBuiltInParameters::SetFromClientConfiguration(const APIPortalClientConfiguration& config, const Aws::String& serviceName) {
  SetFromClientConfiguration(static_cast<const APIPortalClientConfiguration::BaseClientConfigClass&>(config), serviceName);
  SetServiceSpecificParameters(config);
}

void APIPortalBuiltInParameters::SetServiceSpecificParameters(const APIPortalClientConfiguration& config) {
  if (config.useFIPS) {
    SetBooleanParameter("UseFIPS", true);
  }
  if (config.useDualStack) {
    SetBooleanParameter("UseDualStack", true);
  }
}
}  // namespace Endpoint
}  // namespace APIPortal
}  // namespace Aws
