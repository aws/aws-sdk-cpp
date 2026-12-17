/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3ClientConfiguration.h>
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

namespace Aws {
namespace AmplifyGen3 {
namespace Endpoint {
using AmplifyGen3ClientConfiguration = Aws::AmplifyGen3::AmplifyGen3ClientConfiguration;
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using AmplifyGen3ClientContextParameters = Aws::Endpoint::ClientContextParameters;

class AWS_AMPLIFYGEN3_API AmplifyGen3BuiltInParameters : public Aws::Endpoint::BuiltInParameters {
 public:
  virtual ~AmplifyGen3BuiltInParameters() {};
  using Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration;
  virtual void SetFromClientConfiguration(const AmplifyGen3ClientConfiguration& config);
  virtual void SetFromClientConfiguration(const AmplifyGen3ClientConfiguration& config, const Aws::String& serviceName);

 private:
  void SetServiceSpecificParameters(const AmplifyGen3ClientConfiguration& config);
};

/**
 * The type for the AmplifyGen3 Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using AmplifyGen3EndpointProviderBase =
    EndpointProviderBase<AmplifyGen3ClientConfiguration, AmplifyGen3BuiltInParameters, AmplifyGen3ClientContextParameters>;

using AmplifyGen3DefaultEpProviderBase =
    BDDEndpointProvider<AmplifyGen3ClientConfiguration, AmplifyGen3BuiltInParameters, AmplifyGen3ClientContextParameters>;

}  // namespace Endpoint
}  // namespace AmplifyGen3

namespace Endpoint {
/**
 * Export endpoint provider symbols for Windows DLL, otherwise declare as extern
 */
AWS_AMPLIFYGEN3_EXTERN template class AWS_AMPLIFYGEN3_API Aws::Endpoint::EndpointProviderBase<
    AmplifyGen3::Endpoint::AmplifyGen3ClientConfiguration, AmplifyGen3::Endpoint::AmplifyGen3BuiltInParameters,
    AmplifyGen3::Endpoint::AmplifyGen3ClientContextParameters>;

AWS_AMPLIFYGEN3_EXTERN template class AWS_AMPLIFYGEN3_API Aws::Endpoint::BDDEndpointProvider<
    AmplifyGen3::Endpoint::AmplifyGen3ClientConfiguration, AmplifyGen3::Endpoint::AmplifyGen3BuiltInParameters,
    AmplifyGen3::Endpoint::AmplifyGen3ClientContextParameters>;
}  // namespace Endpoint

namespace AmplifyGen3 {
namespace Endpoint {
/**
 * Default endpoint provider used for this service
 */
class AWS_AMPLIFYGEN3_API AmplifyGen3EndpointProvider : public AmplifyGen3DefaultEpProviderBase {
 public:
  using AmplifyGen3ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  AmplifyGen3EndpointProvider();

  ~AmplifyGen3EndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace AmplifyGen3
}  // namespace Aws
