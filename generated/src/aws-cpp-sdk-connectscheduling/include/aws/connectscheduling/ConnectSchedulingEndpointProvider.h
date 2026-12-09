/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connectscheduling/ConnectSchedulingClientConfiguration.h>
#include <aws/connectscheduling/ConnectScheduling_EXPORTS.h>
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

namespace Aws {
namespace ConnectScheduling {
namespace Endpoint {
using ConnectSchedulingClientConfiguration = Aws::ConnectScheduling::ConnectSchedulingClientConfiguration;
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using ConnectSchedulingClientContextParameters = Aws::Endpoint::ClientContextParameters;

class AWS_CONNECTSCHEDULING_API ConnectSchedulingBuiltInParameters : public Aws::Endpoint::BuiltInParameters {
 public:
  virtual ~ConnectSchedulingBuiltInParameters() {};
  using Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration;
  virtual void SetFromClientConfiguration(const ConnectSchedulingClientConfiguration& config);
  virtual void SetFromClientConfiguration(const ConnectSchedulingClientConfiguration& config, const Aws::String& serviceName);

 private:
  void SetServiceSpecificParameters(const ConnectSchedulingClientConfiguration& config);
};

/**
 * The type for the ConnectScheduling Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using ConnectSchedulingEndpointProviderBase = EndpointProviderBase<ConnectSchedulingClientConfiguration, ConnectSchedulingBuiltInParameters,
                                                                   ConnectSchedulingClientContextParameters>;

using ConnectSchedulingDefaultEpProviderBase =
    BDDEndpointProvider<ConnectSchedulingClientConfiguration, ConnectSchedulingBuiltInParameters, ConnectSchedulingClientContextParameters>;

}  // namespace Endpoint
}  // namespace ConnectScheduling

namespace Endpoint {
/**
 * Export endpoint provider symbols for Windows DLL, otherwise declare as extern
 */
AWS_CONNECTSCHEDULING_EXTERN template class AWS_CONNECTSCHEDULING_API Aws::Endpoint::EndpointProviderBase<
    ConnectScheduling::Endpoint::ConnectSchedulingClientConfiguration, ConnectScheduling::Endpoint::ConnectSchedulingBuiltInParameters,
    ConnectScheduling::Endpoint::ConnectSchedulingClientContextParameters>;

AWS_CONNECTSCHEDULING_EXTERN template class AWS_CONNECTSCHEDULING_API Aws::Endpoint::BDDEndpointProvider<
    ConnectScheduling::Endpoint::ConnectSchedulingClientConfiguration, ConnectScheduling::Endpoint::ConnectSchedulingBuiltInParameters,
    ConnectScheduling::Endpoint::ConnectSchedulingClientContextParameters>;
}  // namespace Endpoint

namespace ConnectScheduling {
namespace Endpoint {
/**
 * Default endpoint provider used for this service
 */
class AWS_CONNECTSCHEDULING_API ConnectSchedulingEndpointProvider : public ConnectSchedulingDefaultEpProviderBase {
 public:
  using ConnectSchedulingResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  ConnectSchedulingEndpointProvider();

  ~ConnectSchedulingEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace ConnectScheduling
}  // namespace Aws
