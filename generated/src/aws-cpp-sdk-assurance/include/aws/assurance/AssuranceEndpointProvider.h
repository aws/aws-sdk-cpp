/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/AssuranceClientConfiguration.h>
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

namespace Aws {
namespace Assurance {
namespace Endpoint {
using AssuranceClientConfiguration = Aws::Assurance::AssuranceClientConfiguration;
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using AssuranceClientContextParameters = Aws::Endpoint::ClientContextParameters;

class AWS_ASSURANCE_API AssuranceBuiltInParameters : public Aws::Endpoint::BuiltInParameters {
 public:
  virtual ~AssuranceBuiltInParameters() {};
  using Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration;
  virtual void SetFromClientConfiguration(const AssuranceClientConfiguration& config);
  virtual void SetFromClientConfiguration(const AssuranceClientConfiguration& config, const Aws::String& serviceName);

 private:
  void SetServiceSpecificParameters(const AssuranceClientConfiguration& config);
};

/**
 * The type for the Assurance Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using AssuranceEndpointProviderBase =
    EndpointProviderBase<AssuranceClientConfiguration, AssuranceBuiltInParameters, AssuranceClientContextParameters>;

using AssuranceDefaultEpProviderBase =
    BDDEndpointProvider<AssuranceClientConfiguration, AssuranceBuiltInParameters, AssuranceClientContextParameters>;

}  // namespace Endpoint
}  // namespace Assurance

namespace Endpoint {
/**
 * Export endpoint provider symbols for Windows DLL, otherwise declare as extern
 */
AWS_ASSURANCE_EXTERN template class AWS_ASSURANCE_API
    Aws::Endpoint::EndpointProviderBase<Assurance::Endpoint::AssuranceClientConfiguration, Assurance::Endpoint::AssuranceBuiltInParameters,
                                        Assurance::Endpoint::AssuranceClientContextParameters>;

AWS_ASSURANCE_EXTERN template class AWS_ASSURANCE_API
    Aws::Endpoint::BDDEndpointProvider<Assurance::Endpoint::AssuranceClientConfiguration, Assurance::Endpoint::AssuranceBuiltInParameters,
                                       Assurance::Endpoint::AssuranceClientContextParameters>;
}  // namespace Endpoint

namespace Assurance {
namespace Endpoint {
/**
 * Default endpoint provider used for this service
 */
class AWS_ASSURANCE_API AssuranceEndpointProvider : public AssuranceDefaultEpProviderBase {
 public:
  using AssuranceResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  AssuranceEndpointProvider();

  ~AssuranceEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace Assurance
}  // namespace Aws
