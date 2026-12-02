/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/CloudExtensionsEndpointProvider.h>
#include <aws/cloudextensions/internal/CloudExtensionsEndpointRules.h>

namespace Aws {
#ifndef AWS_CLOUDEXTENSIONS_EXPORTS  // Except for Windows DLL
namespace Endpoint {
/**
 * Instantiate endpoint providers
 */
template class Aws::Endpoint::EndpointProviderBase<CloudExtensions::Endpoint::CloudExtensionsClientConfiguration,
                                                   CloudExtensions::Endpoint::CloudExtensionsBuiltInParameters,
                                                   CloudExtensions::Endpoint::CloudExtensionsClientContextParameters>;

template class Aws::Endpoint::BDDEndpointProvider<CloudExtensions::Endpoint::CloudExtensionsClientConfiguration,
                                                  CloudExtensions::Endpoint::CloudExtensionsBuiltInParameters,
                                                  CloudExtensions::Endpoint::CloudExtensionsClientContextParameters>;
}  // namespace Endpoint
#endif

namespace CloudExtensions {
namespace Endpoint {
CloudExtensionsEndpointProvider::CloudExtensionsEndpointProvider()
    : CloudExtensionsDefaultEpProviderBase(Aws::CloudExtensions::CloudExtensionsEndpointRules::GetRulesBlob(),
                                           Aws::CloudExtensions::CloudExtensionsEndpointRules::RulesBlobSize) {}

void CloudExtensionsBuiltInParameters::SetFromClientConfiguration(const CloudExtensionsClientConfiguration& config) {
  SetFromClientConfiguration(static_cast<const CloudExtensionsClientConfiguration::BaseClientConfigClass&>(config));
  SetServiceSpecificParameters(config);
}

void CloudExtensionsBuiltInParameters::SetFromClientConfiguration(const CloudExtensionsClientConfiguration& config,
                                                                  const Aws::String& serviceName) {
  SetFromClientConfiguration(static_cast<const CloudExtensionsClientConfiguration::BaseClientConfigClass&>(config), serviceName);
  SetServiceSpecificParameters(config);
}

void CloudExtensionsBuiltInParameters::SetServiceSpecificParameters(const CloudExtensionsClientConfiguration& config) {
  if (config.useFIPS) {
    SetBooleanParameter("UseFIPS", true);
  }
}
}  // namespace Endpoint
}  // namespace CloudExtensions
}  // namespace Aws
