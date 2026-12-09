/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/apiportal/APIPortalClientConfiguration.h>
#include <aws/apiportal/APIPortal_EXPORTS.h>
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

namespace Aws {
namespace APIPortal {
namespace Endpoint {
using APIPortalClientConfiguration = Aws::APIPortal::APIPortalClientConfiguration;
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using APIPortalClientContextParameters = Aws::Endpoint::ClientContextParameters;

class AWS_APIPORTAL_API APIPortalBuiltInParameters : public Aws::Endpoint::BuiltInParameters {
 public:
  virtual ~APIPortalBuiltInParameters() {};
  using Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration;
  virtual void SetFromClientConfiguration(const APIPortalClientConfiguration& config);
  virtual void SetFromClientConfiguration(const APIPortalClientConfiguration& config, const Aws::String& serviceName);

 private:
  void SetServiceSpecificParameters(const APIPortalClientConfiguration& config);
};

/**
 * The type for the APIPortal Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using APIPortalEndpointProviderBase =
    EndpointProviderBase<APIPortalClientConfiguration, APIPortalBuiltInParameters, APIPortalClientContextParameters>;

using APIPortalDefaultEpProviderBase =
    BDDEndpointProvider<APIPortalClientConfiguration, APIPortalBuiltInParameters, APIPortalClientContextParameters>;

}  // namespace Endpoint
}  // namespace APIPortal

namespace Endpoint {
/**
 * Export endpoint provider symbols for Windows DLL, otherwise declare as extern
 */
AWS_APIPORTAL_EXTERN template class AWS_APIPORTAL_API
    Aws::Endpoint::EndpointProviderBase<APIPortal::Endpoint::APIPortalClientConfiguration, APIPortal::Endpoint::APIPortalBuiltInParameters,
                                        APIPortal::Endpoint::APIPortalClientContextParameters>;

AWS_APIPORTAL_EXTERN template class AWS_APIPORTAL_API
    Aws::Endpoint::BDDEndpointProvider<APIPortal::Endpoint::APIPortalClientConfiguration, APIPortal::Endpoint::APIPortalBuiltInParameters,
                                       APIPortal::Endpoint::APIPortalClientContextParameters>;
}  // namespace Endpoint

namespace APIPortal {
namespace Endpoint {
/**
 * Default endpoint provider used for this service
 */
class AWS_APIPORTAL_API APIPortalEndpointProvider : public APIPortalDefaultEpProviderBase {
 public:
  using APIPortalResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  APIPortalEndpointProvider();

  ~APIPortalEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace APIPortal
}  // namespace Aws
