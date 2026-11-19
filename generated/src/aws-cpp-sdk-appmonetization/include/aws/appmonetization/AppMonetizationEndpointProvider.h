/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetizationClientConfiguration.h>
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

namespace Aws {
namespace AppMonetization {
namespace Endpoint {
using AppMonetizationClientConfiguration = Aws::AppMonetization::AppMonetizationClientConfiguration;
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using AppMonetizationClientContextParameters = Aws::Endpoint::ClientContextParameters;

class AWS_APPMONETIZATION_API AppMonetizationBuiltInParameters : public Aws::Endpoint::BuiltInParameters {
 public:
  virtual ~AppMonetizationBuiltInParameters() {};
  using Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration;
  virtual void SetFromClientConfiguration(const AppMonetizationClientConfiguration& config);
  virtual void SetFromClientConfiguration(const AppMonetizationClientConfiguration& config, const Aws::String& serviceName);

 private:
  void SetServiceSpecificParameters(const AppMonetizationClientConfiguration& config);
};

/**
 * The type for the AppMonetization Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using AppMonetizationEndpointProviderBase =
    EndpointProviderBase<AppMonetizationClientConfiguration, AppMonetizationBuiltInParameters, AppMonetizationClientContextParameters>;

using AppMonetizationDefaultEpProviderBase =
    BDDEndpointProvider<AppMonetizationClientConfiguration, AppMonetizationBuiltInParameters, AppMonetizationClientContextParameters>;

}  // namespace Endpoint
}  // namespace AppMonetization

namespace Endpoint {
/**
 * Export endpoint provider symbols for Windows DLL, otherwise declare as extern
 */
AWS_APPMONETIZATION_EXTERN template class AWS_APPMONETIZATION_API Aws::Endpoint::EndpointProviderBase<
    AppMonetization::Endpoint::AppMonetizationClientConfiguration, AppMonetization::Endpoint::AppMonetizationBuiltInParameters,
    AppMonetization::Endpoint::AppMonetizationClientContextParameters>;

AWS_APPMONETIZATION_EXTERN template class AWS_APPMONETIZATION_API Aws::Endpoint::BDDEndpointProvider<
    AppMonetization::Endpoint::AppMonetizationClientConfiguration, AppMonetization::Endpoint::AppMonetizationBuiltInParameters,
    AppMonetization::Endpoint::AppMonetizationClientContextParameters>;
}  // namespace Endpoint

namespace AppMonetization {
namespace Endpoint {
/**
 * Default endpoint provider used for this service
 */
class AWS_APPMONETIZATION_API AppMonetizationEndpointProvider : public AppMonetizationDefaultEpProviderBase {
 public:
  using AppMonetizationResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  AppMonetizationEndpointProvider();

  ~AppMonetizationEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace AppMonetization
}  // namespace Aws
