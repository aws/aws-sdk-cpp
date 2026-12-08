/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/client/GenericClientConfiguration.h>
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/startups/Startups_EXPORTS.h>

namespace Aws {
namespace Startups {
namespace Endpoint {
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using StartupsClientContextParameters = Aws::Endpoint::ClientContextParameters;

using StartupsClientConfiguration = Aws::Client::GenericClientConfiguration;
using StartupsBuiltInParameters = Aws::Endpoint::BuiltInParameters;

/**
 * The type for the Startups Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using StartupsEndpointProviderBase =
    EndpointProviderBase<StartupsClientConfiguration, StartupsBuiltInParameters, StartupsClientContextParameters>;

using StartupsDefaultEpProviderBase =
    BDDEndpointProvider<StartupsClientConfiguration, StartupsBuiltInParameters, StartupsClientContextParameters>;

/**
 * Default endpoint provider used for this service
 */
class AWS_STARTUPS_API StartupsEndpointProvider : public StartupsDefaultEpProviderBase {
 public:
  using StartupsResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  StartupsEndpointProvider();

  ~StartupsEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace Startups
}  // namespace Aws
