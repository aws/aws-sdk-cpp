/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sagemaker-gateway-runtime/SageMakerGatewayRuntimeClientConfiguration.h>
#include <aws/sagemaker-gateway-runtime/SageMakerGatewayRuntime_EXPORTS.h>

namespace Aws {
namespace SageMakerGatewayRuntime {
namespace Endpoint {
using SageMakerGatewayRuntimeClientConfiguration = Aws::SageMakerGatewayRuntime::SageMakerGatewayRuntimeClientConfiguration;
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using SageMakerGatewayRuntimeClientContextParameters = Aws::Endpoint::ClientContextParameters;

class AWS_SAGEMAKERGATEWAYRUNTIME_API SageMakerGatewayRuntimeBuiltInParameters : public Aws::Endpoint::BuiltInParameters {
 public:
  virtual ~SageMakerGatewayRuntimeBuiltInParameters() {};
  using Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration;
  virtual void SetFromClientConfiguration(const SageMakerGatewayRuntimeClientConfiguration& config);
  virtual void SetFromClientConfiguration(const SageMakerGatewayRuntimeClientConfiguration& config, const Aws::String& serviceName);

 private:
  void SetServiceSpecificParameters(const SageMakerGatewayRuntimeClientConfiguration& config);
};

/**
 * The type for the SageMakerGatewayRuntime Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using SageMakerGatewayRuntimeEndpointProviderBase =
    EndpointProviderBase<SageMakerGatewayRuntimeClientConfiguration, SageMakerGatewayRuntimeBuiltInParameters,
                         SageMakerGatewayRuntimeClientContextParameters>;

using SageMakerGatewayRuntimeDefaultEpProviderBase =
    BDDEndpointProvider<SageMakerGatewayRuntimeClientConfiguration, SageMakerGatewayRuntimeBuiltInParameters,
                        SageMakerGatewayRuntimeClientContextParameters>;

}  // namespace Endpoint
}  // namespace SageMakerGatewayRuntime

namespace Endpoint {
/**
 * Export endpoint provider symbols for Windows DLL, otherwise declare as extern
 */
AWS_SAGEMAKERGATEWAYRUNTIME_EXTERN template class AWS_SAGEMAKERGATEWAYRUNTIME_API
    Aws::Endpoint::EndpointProviderBase<SageMakerGatewayRuntime::Endpoint::SageMakerGatewayRuntimeClientConfiguration,
                                        SageMakerGatewayRuntime::Endpoint::SageMakerGatewayRuntimeBuiltInParameters,
                                        SageMakerGatewayRuntime::Endpoint::SageMakerGatewayRuntimeClientContextParameters>;

AWS_SAGEMAKERGATEWAYRUNTIME_EXTERN template class AWS_SAGEMAKERGATEWAYRUNTIME_API
    Aws::Endpoint::BDDEndpointProvider<SageMakerGatewayRuntime::Endpoint::SageMakerGatewayRuntimeClientConfiguration,
                                       SageMakerGatewayRuntime::Endpoint::SageMakerGatewayRuntimeBuiltInParameters,
                                       SageMakerGatewayRuntime::Endpoint::SageMakerGatewayRuntimeClientContextParameters>;
}  // namespace Endpoint

namespace SageMakerGatewayRuntime {
namespace Endpoint {
/**
 * Default endpoint provider used for this service
 */
class AWS_SAGEMAKERGATEWAYRUNTIME_API SageMakerGatewayRuntimeEndpointProvider : public SageMakerGatewayRuntimeDefaultEpProviderBase {
 public:
  using SageMakerGatewayRuntimeResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  SageMakerGatewayRuntimeEndpointProvider();

  ~SageMakerGatewayRuntimeEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace SageMakerGatewayRuntime
}  // namespace Aws
