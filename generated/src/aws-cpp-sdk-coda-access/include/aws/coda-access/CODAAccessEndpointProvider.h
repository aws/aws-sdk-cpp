/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda-access/CODAAccess_EXPORTS.h>
#include <aws/core/client/GenericClientConfiguration.h>
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

namespace Aws {
namespace CODAAccess {
namespace Endpoint {
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using CODAAccessClientContextParameters = Aws::Endpoint::ClientContextParameters;

using CODAAccessClientConfiguration = Aws::Client::GenericClientConfiguration;
using CODAAccessBuiltInParameters = Aws::Endpoint::BuiltInParameters;

/**
 * The type for the CODAAccess Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using CODAAccessEndpointProviderBase =
    EndpointProviderBase<CODAAccessClientConfiguration, CODAAccessBuiltInParameters, CODAAccessClientContextParameters>;

using CODAAccessDefaultEpProviderBase =
    BDDEndpointProvider<CODAAccessClientConfiguration, CODAAccessBuiltInParameters, CODAAccessClientContextParameters>;

/**
 * Default endpoint provider used for this service
 */
class AWS_CODAACCESS_API CODAAccessEndpointProvider : public CODAAccessDefaultEpProviderBase {
 public:
  using CODAAccessResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  CODAAccessEndpointProvider();

  ~CODAAccessEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace CODAAccess
}  // namespace Aws
