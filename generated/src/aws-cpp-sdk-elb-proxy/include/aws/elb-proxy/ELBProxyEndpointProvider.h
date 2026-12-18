/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/elb-proxy/ELBProxyClientConfiguration.h>
#include <aws/elb-proxy/ELBProxy_EXPORTS.h>

namespace Aws {
namespace ELBProxy {
namespace Endpoint {
using ELBProxyClientConfiguration = Aws::ELBProxy::ELBProxyClientConfiguration;
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using ELBProxyClientContextParameters = Aws::Endpoint::ClientContextParameters;

class AWS_ELBPROXY_API ELBProxyBuiltInParameters : public Aws::Endpoint::BuiltInParameters {
 public:
  virtual ~ELBProxyBuiltInParameters() {};
  using Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration;
  virtual void SetFromClientConfiguration(const ELBProxyClientConfiguration& config);
  virtual void SetFromClientConfiguration(const ELBProxyClientConfiguration& config, const Aws::String& serviceName);

 private:
  void SetServiceSpecificParameters(const ELBProxyClientConfiguration& config);
};

/**
 * The type for the ELBProxy Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using ELBProxyEndpointProviderBase =
    EndpointProviderBase<ELBProxyClientConfiguration, ELBProxyBuiltInParameters, ELBProxyClientContextParameters>;

using ELBProxyDefaultEpProviderBase =
    BDDEndpointProvider<ELBProxyClientConfiguration, ELBProxyBuiltInParameters, ELBProxyClientContextParameters>;

}  // namespace Endpoint
}  // namespace ELBProxy

namespace Endpoint {
/**
 * Export endpoint provider symbols for Windows DLL, otherwise declare as extern
 */
AWS_ELBPROXY_EXTERN template class AWS_ELBPROXY_API
    Aws::Endpoint::EndpointProviderBase<ELBProxy::Endpoint::ELBProxyClientConfiguration, ELBProxy::Endpoint::ELBProxyBuiltInParameters,
                                        ELBProxy::Endpoint::ELBProxyClientContextParameters>;

AWS_ELBPROXY_EXTERN template class AWS_ELBPROXY_API
    Aws::Endpoint::BDDEndpointProvider<ELBProxy::Endpoint::ELBProxyClientConfiguration, ELBProxy::Endpoint::ELBProxyBuiltInParameters,
                                       ELBProxy::Endpoint::ELBProxyClientContextParameters>;
}  // namespace Endpoint

namespace ELBProxy {
namespace Endpoint {
/**
 * Default endpoint provider used for this service
 */
class AWS_ELBPROXY_API ELBProxyEndpointProvider : public ELBProxyDefaultEpProviderBase {
 public:
  using ELBProxyResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  ELBProxyEndpointProvider();

  ~ELBProxyEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace ELBProxy
}  // namespace Aws
