/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/core/client/GenericClientConfiguration.h>
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

namespace Aws {
namespace CODA {
namespace Endpoint {
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using CODAClientContextParameters = Aws::Endpoint::ClientContextParameters;

using CODAClientConfiguration = Aws::Client::GenericClientConfiguration;
using CODABuiltInParameters = Aws::Endpoint::BuiltInParameters;

/**
 * The type for the CODA Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using CODAEndpointProviderBase = EndpointProviderBase<CODAClientConfiguration, CODABuiltInParameters, CODAClientContextParameters>;

using CODADefaultEpProviderBase = BDDEndpointProvider<CODAClientConfiguration, CODABuiltInParameters, CODAClientContextParameters>;

/**
 * Default endpoint provider used for this service
 */
class AWS_CODA_API CODAEndpointProvider : public CODADefaultEpProviderBase {
 public:
  using CODAResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  CODAEndpointProvider();

  ~CODAEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace CODA
}  // namespace Aws
