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
#include <aws/partnercentral-analytics/PartnerCentralAnalytics_EXPORTS.h>

namespace Aws {
namespace PartnerCentralAnalytics {
namespace Endpoint {
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using PartnerCentralAnalyticsClientContextParameters = Aws::Endpoint::ClientContextParameters;

using PartnerCentralAnalyticsClientConfiguration = Aws::Client::GenericClientConfiguration;
using PartnerCentralAnalyticsBuiltInParameters = Aws::Endpoint::BuiltInParameters;

/**
 * The type for the PartnerCentralAnalytics Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using PartnerCentralAnalyticsEndpointProviderBase =
    EndpointProviderBase<PartnerCentralAnalyticsClientConfiguration, PartnerCentralAnalyticsBuiltInParameters,
                         PartnerCentralAnalyticsClientContextParameters>;

using PartnerCentralAnalyticsDefaultEpProviderBase =
    BDDEndpointProvider<PartnerCentralAnalyticsClientConfiguration, PartnerCentralAnalyticsBuiltInParameters,
                        PartnerCentralAnalyticsClientContextParameters>;

/**
 * Default endpoint provider used for this service
 */
class AWS_PARTNERCENTRALANALYTICS_API PartnerCentralAnalyticsEndpointProvider : public PartnerCentralAnalyticsDefaultEpProviderBase {
 public:
  using PartnerCentralAnalyticsResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  PartnerCentralAnalyticsEndpointProvider();

  ~PartnerCentralAnalyticsEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace PartnerCentralAnalytics
}  // namespace Aws
