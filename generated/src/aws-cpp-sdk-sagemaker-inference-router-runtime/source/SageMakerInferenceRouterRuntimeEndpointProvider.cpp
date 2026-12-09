/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/sagemaker-inference-router-runtime/SageMakerInferenceRouterRuntimeEndpointProvider.h>
#include <aws/sagemaker-inference-router-runtime/internal/SageMakerInferenceRouterRuntimeEndpointRules.h>

namespace Aws {
#ifndef AWS_SAGEMAKERINFERENCEROUTERRUNTIME_EXPORTS  // Except for Windows DLL
namespace Endpoint {
/**
 * Instantiate endpoint providers
 */
template class Aws::Endpoint::EndpointProviderBase<
    SageMakerInferenceRouterRuntime::Endpoint::SageMakerInferenceRouterRuntimeClientConfiguration,
    SageMakerInferenceRouterRuntime::Endpoint::SageMakerInferenceRouterRuntimeBuiltInParameters,
    SageMakerInferenceRouterRuntime::Endpoint::SageMakerInferenceRouterRuntimeClientContextParameters>;

template class Aws::Endpoint::BDDEndpointProvider<
    SageMakerInferenceRouterRuntime::Endpoint::SageMakerInferenceRouterRuntimeClientConfiguration,
    SageMakerInferenceRouterRuntime::Endpoint::SageMakerInferenceRouterRuntimeBuiltInParameters,
    SageMakerInferenceRouterRuntime::Endpoint::SageMakerInferenceRouterRuntimeClientContextParameters>;
}  // namespace Endpoint
#endif

namespace SageMakerInferenceRouterRuntime {
namespace Endpoint {
SageMakerInferenceRouterRuntimeEndpointProvider::SageMakerInferenceRouterRuntimeEndpointProvider()
    : SageMakerInferenceRouterRuntimeDefaultEpProviderBase(
          Aws::SageMakerInferenceRouterRuntime::SageMakerInferenceRouterRuntimeEndpointRules::GetRulesBlob(),
          Aws::SageMakerInferenceRouterRuntime::SageMakerInferenceRouterRuntimeEndpointRules::RulesBlobSize) {}

void SageMakerInferenceRouterRuntimeBuiltInParameters::SetFromClientConfiguration(
    const SageMakerInferenceRouterRuntimeClientConfiguration& config) {
  SetFromClientConfiguration(static_cast<const SageMakerInferenceRouterRuntimeClientConfiguration::BaseClientConfigClass&>(config));
  SetServiceSpecificParameters(config);
}

void SageMakerInferenceRouterRuntimeBuiltInParameters::SetFromClientConfiguration(
    const SageMakerInferenceRouterRuntimeClientConfiguration& config, const Aws::String& serviceName) {
  SetFromClientConfiguration(static_cast<const SageMakerInferenceRouterRuntimeClientConfiguration::BaseClientConfigClass&>(config),
                             serviceName);
  SetServiceSpecificParameters(config);
}

void SageMakerInferenceRouterRuntimeBuiltInParameters::SetServiceSpecificParameters(
    const SageMakerInferenceRouterRuntimeClientConfiguration& config) {
  if (config.useFIPS) {
    SetBooleanParameter("UseFIPS", true);
  }
  if (config.useDualStack) {
    SetBooleanParameter("UseDualStack", true);
  }
}
}  // namespace Endpoint
}  // namespace SageMakerInferenceRouterRuntime
}  // namespace Aws
