/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/client/GenericClientConfiguration.h>
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

namespace Aws {
namespace Assurance {
namespace Endpoint {
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using AssuranceClientContextParameters = Aws::Endpoint::ClientContextParameters;

using AssuranceClientConfiguration = Aws::Client::GenericClientConfiguration;
using AssuranceBuiltInParameters = Aws::Endpoint::BuiltInParameters;

/**
 * The type for the Assurance Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using AssuranceEndpointProviderBase =
    EndpointProviderBase<AssuranceClientConfiguration, AssuranceBuiltInParameters, AssuranceClientContextParameters>;

using AssuranceDefaultEpProviderBase =
    BDDEndpointProvider<AssuranceClientConfiguration, AssuranceBuiltInParameters, AssuranceClientContextParameters>;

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
