/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextClientConfiguration.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

namespace Aws {
namespace Context {
namespace Endpoint {
using ContextClientConfiguration = Aws::Context::ContextClientConfiguration;
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using ContextClientContextParameters = Aws::Endpoint::ClientContextParameters;

class AWS_CONTEXT_API ContextBuiltInParameters : public Aws::Endpoint::BuiltInParameters {
 public:
  virtual ~ContextBuiltInParameters() {};
  using Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration;
  virtual void SetFromClientConfiguration(const ContextClientConfiguration& config);
  virtual void SetFromClientConfiguration(const ContextClientConfiguration& config, const Aws::String& serviceName);

 private:
  void SetServiceSpecificParameters(const ContextClientConfiguration& config);
};

/**
 * The type for the Context Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using ContextEndpointProviderBase =
    EndpointProviderBase<ContextClientConfiguration, ContextBuiltInParameters, ContextClientContextParameters>;

using ContextDefaultEpProviderBase =
    BDDEndpointProvider<ContextClientConfiguration, ContextBuiltInParameters, ContextClientContextParameters>;

}  // namespace Endpoint
}  // namespace Context

namespace Endpoint {
/**
 * Export endpoint provider symbols for Windows DLL, otherwise declare as extern
 */
AWS_CONTEXT_EXTERN template class AWS_CONTEXT_API
    Aws::Endpoint::EndpointProviderBase<Context::Endpoint::ContextClientConfiguration, Context::Endpoint::ContextBuiltInParameters,
                                        Context::Endpoint::ContextClientContextParameters>;

AWS_CONTEXT_EXTERN template class AWS_CONTEXT_API
    Aws::Endpoint::BDDEndpointProvider<Context::Endpoint::ContextClientConfiguration, Context::Endpoint::ContextBuiltInParameters,
                                       Context::Endpoint::ContextClientContextParameters>;
}  // namespace Endpoint

namespace Context {
namespace Endpoint {
/**
 * Default endpoint provider used for this service
 */
class AWS_CONTEXT_API ContextEndpointProvider : public ContextDefaultEpProviderBase {
 public:
  using ContextResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  ContextEndpointProvider();

  ~ContextEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace Context
}  // namespace Aws
