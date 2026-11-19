/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/sagemaker-gateway-runtime/SageMakerGatewayRuntimeEndpointProvider.h>
#include <aws/sagemaker-gateway-runtime/internal/SageMakerGatewayRuntimeEndpointRules.h>

namespace Aws {
#ifndef AWS_SAGEMAKERGATEWAYRUNTIME_EXPORTS  // Except for Windows DLL
namespace Endpoint {
/**
 * Instantiate endpoint providers
 */
template class Aws::Endpoint::EndpointProviderBase<SageMakerGatewayRuntime::Endpoint::SageMakerGatewayRuntimeClientConfiguration,
                                                   SageMakerGatewayRuntime::Endpoint::SageMakerGatewayRuntimeBuiltInParameters,
                                                   SageMakerGatewayRuntime::Endpoint::SageMakerGatewayRuntimeClientContextParameters>;

template class Aws::Endpoint::BDDEndpointProvider<SageMakerGatewayRuntime::Endpoint::SageMakerGatewayRuntimeClientConfiguration,
                                                  SageMakerGatewayRuntime::Endpoint::SageMakerGatewayRuntimeBuiltInParameters,
                                                  SageMakerGatewayRuntime::Endpoint::SageMakerGatewayRuntimeClientContextParameters>;
}  // namespace Endpoint
#endif

namespace SageMakerGatewayRuntime {
namespace Endpoint {
SageMakerGatewayRuntimeEndpointProvider::SageMakerGatewayRuntimeEndpointProvider()
    : SageMakerGatewayRuntimeDefaultEpProviderBase(Aws::SageMakerGatewayRuntime::SageMakerGatewayRuntimeEndpointRules::GetRulesBlob(),
                                                   Aws::SageMakerGatewayRuntime::SageMakerGatewayRuntimeEndpointRules::RulesBlobSize) {}

void SageMakerGatewayRuntimeBuiltInParameters::SetFromClientConfiguration(const SageMakerGatewayRuntimeClientConfiguration& config) {
  SetFromClientConfiguration(static_cast<const SageMakerGatewayRuntimeClientConfiguration::BaseClientConfigClass&>(config));
  SetServiceSpecificParameters(config);
}

void SageMakerGatewayRuntimeBuiltInParameters::SetFromClientConfiguration(const SageMakerGatewayRuntimeClientConfiguration& config,
                                                                          const Aws::String& serviceName) {
  SetFromClientConfiguration(static_cast<const SageMakerGatewayRuntimeClientConfiguration::BaseClientConfigClass&>(config), serviceName);
  SetServiceSpecificParameters(config);
}

void SageMakerGatewayRuntimeBuiltInParameters::SetServiceSpecificParameters(const SageMakerGatewayRuntimeClientConfiguration& config) {
  if (config.useFIPS) {
    SetBooleanParameter("UseFIPS", true);
  }
  if (config.useDualStack) {
    SetBooleanParameter("UseDualStack", true);
  }
}
}  // namespace Endpoint
}  // namespace SageMakerGatewayRuntime
}  // namespace Aws
