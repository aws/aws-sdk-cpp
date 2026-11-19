/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/elb-proxy/ELBProxyEndpointProvider.h>
#include <aws/elb-proxy/internal/ELBProxyEndpointRules.h>

namespace Aws {
#ifndef AWS_ELBPROXY_EXPORTS  // Except for Windows DLL
namespace Endpoint {
/**
 * Instantiate endpoint providers
 */
template class Aws::Endpoint::EndpointProviderBase<ELBProxy::Endpoint::ELBProxyClientConfiguration,
                                                   ELBProxy::Endpoint::ELBProxyBuiltInParameters,
                                                   ELBProxy::Endpoint::ELBProxyClientContextParameters>;

template class Aws::Endpoint::BDDEndpointProvider<ELBProxy::Endpoint::ELBProxyClientConfiguration,
                                                  ELBProxy::Endpoint::ELBProxyBuiltInParameters,
                                                  ELBProxy::Endpoint::ELBProxyClientContextParameters>;
}  // namespace Endpoint
#endif

namespace ELBProxy {
namespace Endpoint {
ELBProxyEndpointProvider::ELBProxyEndpointProvider()
    : ELBProxyDefaultEpProviderBase(Aws::ELBProxy::ELBProxyEndpointRules::GetRulesBlob(),
                                    Aws::ELBProxy::ELBProxyEndpointRules::RulesBlobSize) {}

void ELBProxyBuiltInParameters::SetFromClientConfiguration(const ELBProxyClientConfiguration& config) {
  SetFromClientConfiguration(static_cast<const ELBProxyClientConfiguration::BaseClientConfigClass&>(config));
  SetServiceSpecificParameters(config);
}

void ELBProxyBuiltInParameters::SetFromClientConfiguration(const ELBProxyClientConfiguration& config, const Aws::String& serviceName) {
  SetFromClientConfiguration(static_cast<const ELBProxyClientConfiguration::BaseClientConfigClass&>(config), serviceName);
  SetServiceSpecificParameters(config);
}

void ELBProxyBuiltInParameters::SetServiceSpecificParameters(const ELBProxyClientConfiguration& config) {
  if (config.useFIPS) {
    SetBooleanParameter("UseFIPS", true);
  }
}
}  // namespace Endpoint
}  // namespace ELBProxy
}  // namespace Aws
