/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/ContextEndpointProvider.h>
#include <aws/context/internal/ContextEndpointRules.h>

namespace Aws {
#ifndef AWS_CONTEXT_EXPORTS  // Except for Windows DLL
namespace Endpoint {
/**
 * Instantiate endpoint providers
 */
template class Aws::Endpoint::EndpointProviderBase<Context::Endpoint::ContextClientConfiguration,
                                                   Context::Endpoint::ContextBuiltInParameters,
                                                   Context::Endpoint::ContextClientContextParameters>;

template class Aws::Endpoint::BDDEndpointProvider<Context::Endpoint::ContextClientConfiguration,
                                                  Context::Endpoint::ContextBuiltInParameters,
                                                  Context::Endpoint::ContextClientContextParameters>;
}  // namespace Endpoint
#endif

namespace Context {
namespace Endpoint {
ContextEndpointProvider::ContextEndpointProvider()
    : ContextDefaultEpProviderBase(Aws::Context::ContextEndpointRules::GetRulesBlob(), Aws::Context::ContextEndpointRules::RulesBlobSize) {}

void ContextBuiltInParameters::SetFromClientConfiguration(const ContextClientConfiguration& config) {
  SetFromClientConfiguration(static_cast<const ContextClientConfiguration::BaseClientConfigClass&>(config));
  SetServiceSpecificParameters(config);
}

void ContextBuiltInParameters::SetFromClientConfiguration(const ContextClientConfiguration& config, const Aws::String& serviceName) {
  SetFromClientConfiguration(static_cast<const ContextClientConfiguration::BaseClientConfigClass&>(config), serviceName);
  SetServiceSpecificParameters(config);
}

void ContextBuiltInParameters::SetServiceSpecificParameters(const ContextClientConfiguration& config) {
  if (config.useFIPS) {
    SetBooleanParameter("UseFIPS", true);
  }
}
}  // namespace Endpoint
}  // namespace Context
}  // namespace Aws
