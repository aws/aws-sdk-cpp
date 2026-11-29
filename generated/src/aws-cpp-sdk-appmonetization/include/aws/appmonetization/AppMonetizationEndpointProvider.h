/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/client/GenericClientConfiguration.h>
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

namespace Aws {
namespace AppMonetization {
namespace Endpoint {
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using AppMonetizationClientContextParameters = Aws::Endpoint::ClientContextParameters;

using AppMonetizationClientConfiguration = Aws::Client::GenericClientConfiguration;
using AppMonetizationBuiltInParameters = Aws::Endpoint::BuiltInParameters;

/**
 * The type for the AppMonetization Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using AppMonetizationEndpointProviderBase =
    EndpointProviderBase<AppMonetizationClientConfiguration, AppMonetizationBuiltInParameters, AppMonetizationClientContextParameters>;

using AppMonetizationDefaultEpProviderBase =
    BDDEndpointProvider<AppMonetizationClientConfiguration, AppMonetizationBuiltInParameters, AppMonetizationClientContextParameters>;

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
