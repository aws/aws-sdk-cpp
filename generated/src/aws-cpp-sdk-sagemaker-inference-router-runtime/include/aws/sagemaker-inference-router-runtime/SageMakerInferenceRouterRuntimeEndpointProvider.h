/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sagemaker-inference-router-runtime/SageMakerInferenceRouterRuntimeClientConfiguration.h>
#include <aws/sagemaker-inference-router-runtime/SageMakerInferenceRouterRuntime_EXPORTS.h>

namespace Aws {
namespace SageMakerInferenceRouterRuntime {
namespace Endpoint {
using SageMakerInferenceRouterRuntimeClientConfiguration =
    Aws::SageMakerInferenceRouterRuntime::SageMakerInferenceRouterRuntimeClientConfiguration;
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using SageMakerInferenceRouterRuntimeClientContextParameters = Aws::Endpoint::ClientContextParameters;

class AWS_SAGEMAKERINFERENCEROUTERRUNTIME_API SageMakerInferenceRouterRuntimeBuiltInParameters : public Aws::Endpoint::BuiltInParameters {
 public:
  virtual ~SageMakerInferenceRouterRuntimeBuiltInParameters() {};
  using Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration;
  virtual void SetFromClientConfiguration(const SageMakerInferenceRouterRuntimeClientConfiguration& config);
  virtual void SetFromClientConfiguration(const SageMakerInferenceRouterRuntimeClientConfiguration& config, const Aws::String& serviceName);

 private:
  void SetServiceSpecificParameters(const SageMakerInferenceRouterRuntimeClientConfiguration& config);
};

/**
 * The type for the SageMakerInferenceRouterRuntime Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using SageMakerInferenceRouterRuntimeEndpointProviderBase =
    EndpointProviderBase<SageMakerInferenceRouterRuntimeClientConfiguration, SageMakerInferenceRouterRuntimeBuiltInParameters,
                         SageMakerInferenceRouterRuntimeClientContextParameters>;

using SageMakerInferenceRouterRuntimeDefaultEpProviderBase =
    BDDEndpointProvider<SageMakerInferenceRouterRuntimeClientConfiguration, SageMakerInferenceRouterRuntimeBuiltInParameters,
                        SageMakerInferenceRouterRuntimeClientContextParameters>;

}  // namespace Endpoint
}  // namespace SageMakerInferenceRouterRuntime

namespace Endpoint {
/**
 * Export endpoint provider symbols for Windows DLL, otherwise declare as extern
 */
AWS_SAGEMAKERINFERENCEROUTERRUNTIME_EXTERN template class AWS_SAGEMAKERINFERENCEROUTERRUNTIME_API
    Aws::Endpoint::EndpointProviderBase<SageMakerInferenceRouterRuntime::Endpoint::SageMakerInferenceRouterRuntimeClientConfiguration,
                                        SageMakerInferenceRouterRuntime::Endpoint::SageMakerInferenceRouterRuntimeBuiltInParameters,
                                        SageMakerInferenceRouterRuntime::Endpoint::SageMakerInferenceRouterRuntimeClientContextParameters>;

AWS_SAGEMAKERINFERENCEROUTERRUNTIME_EXTERN template class AWS_SAGEMAKERINFERENCEROUTERRUNTIME_API
    Aws::Endpoint::BDDEndpointProvider<SageMakerInferenceRouterRuntime::Endpoint::SageMakerInferenceRouterRuntimeClientConfiguration,
                                       SageMakerInferenceRouterRuntime::Endpoint::SageMakerInferenceRouterRuntimeBuiltInParameters,
                                       SageMakerInferenceRouterRuntime::Endpoint::SageMakerInferenceRouterRuntimeClientContextParameters>;
}  // namespace Endpoint

namespace SageMakerInferenceRouterRuntime {
namespace Endpoint {
/**
 * Default endpoint provider used for this service
 */
class AWS_SAGEMAKERINFERENCEROUTERRUNTIME_API SageMakerInferenceRouterRuntimeEndpointProvider
    : public SageMakerInferenceRouterRuntimeDefaultEpProviderBase {
 public:
  using SageMakerInferenceRouterRuntimeResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  SageMakerInferenceRouterRuntimeEndpointProvider();

  ~SageMakerInferenceRouterRuntimeEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace SageMakerInferenceRouterRuntime
}  // namespace Aws
