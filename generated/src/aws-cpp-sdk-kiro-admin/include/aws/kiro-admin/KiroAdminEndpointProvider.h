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
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>

namespace Aws {
namespace KiroAdmin {
namespace Endpoint {
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using KiroAdminClientContextParameters = Aws::Endpoint::ClientContextParameters;

using KiroAdminClientConfiguration = Aws::Client::GenericClientConfiguration;
using KiroAdminBuiltInParameters = Aws::Endpoint::BuiltInParameters;

/**
 * The type for the KiroAdmin Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using KiroAdminEndpointProviderBase =
    EndpointProviderBase<KiroAdminClientConfiguration, KiroAdminBuiltInParameters, KiroAdminClientContextParameters>;

using KiroAdminDefaultEpProviderBase =
    BDDEndpointProvider<KiroAdminClientConfiguration, KiroAdminBuiltInParameters, KiroAdminClientContextParameters>;

/**
 * Default endpoint provider used for this service
 */
class AWS_KIROADMIN_API KiroAdminEndpointProvider : public KiroAdminDefaultEpProviderBase {
 public:
  using KiroAdminResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  KiroAdminEndpointProvider();

  ~KiroAdminEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace KiroAdmin
}  // namespace Aws
