/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/partnercentral-marketing/PartnerCentralMarketingClientConfiguration.h>
#include <aws/partnercentral-marketing/PartnerCentralMarketing_EXPORTS.h>

namespace Aws {
namespace PartnerCentralMarketing {
namespace Endpoint {
using PartnerCentralMarketingClientConfiguration = Aws::PartnerCentralMarketing::PartnerCentralMarketingClientConfiguration;
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using PartnerCentralMarketingClientContextParameters = Aws::Endpoint::ClientContextParameters;

class AWS_PARTNERCENTRALMARKETING_API PartnerCentralMarketingBuiltInParameters : public Aws::Endpoint::BuiltInParameters {
 public:
  virtual ~PartnerCentralMarketingBuiltInParameters() {};
  using Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration;
  virtual void SetFromClientConfiguration(const PartnerCentralMarketingClientConfiguration& config);
  virtual void SetFromClientConfiguration(const PartnerCentralMarketingClientConfiguration& config, const Aws::String& serviceName);

 private:
  void SetServiceSpecificParameters(const PartnerCentralMarketingClientConfiguration& config);
};

/**
 * The type for the PartnerCentralMarketing Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using PartnerCentralMarketingEndpointProviderBase =
    EndpointProviderBase<PartnerCentralMarketingClientConfiguration, PartnerCentralMarketingBuiltInParameters,
                         PartnerCentralMarketingClientContextParameters>;

using PartnerCentralMarketingDefaultEpProviderBase =
    BDDEndpointProvider<PartnerCentralMarketingClientConfiguration, PartnerCentralMarketingBuiltInParameters,
                        PartnerCentralMarketingClientContextParameters>;

}  // namespace Endpoint
}  // namespace PartnerCentralMarketing

namespace Endpoint {
/**
 * Export endpoint provider symbols for Windows DLL, otherwise declare as extern
 */
AWS_PARTNERCENTRALMARKETING_EXTERN template class AWS_PARTNERCENTRALMARKETING_API
    Aws::Endpoint::EndpointProviderBase<PartnerCentralMarketing::Endpoint::PartnerCentralMarketingClientConfiguration,
                                        PartnerCentralMarketing::Endpoint::PartnerCentralMarketingBuiltInParameters,
                                        PartnerCentralMarketing::Endpoint::PartnerCentralMarketingClientContextParameters>;

AWS_PARTNERCENTRALMARKETING_EXTERN template class AWS_PARTNERCENTRALMARKETING_API
    Aws::Endpoint::BDDEndpointProvider<PartnerCentralMarketing::Endpoint::PartnerCentralMarketingClientConfiguration,
                                       PartnerCentralMarketing::Endpoint::PartnerCentralMarketingBuiltInParameters,
                                       PartnerCentralMarketing::Endpoint::PartnerCentralMarketingClientContextParameters>;
}  // namespace Endpoint

namespace PartnerCentralMarketing {
namespace Endpoint {
/**
 * Default endpoint provider used for this service
 */
class AWS_PARTNERCENTRALMARKETING_API PartnerCentralMarketingEndpointProvider : public PartnerCentralMarketingDefaultEpProviderBase {
 public:
  using PartnerCentralMarketingResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  PartnerCentralMarketingEndpointProvider();

  ~PartnerCentralMarketingEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace PartnerCentralMarketing
}  // namespace Aws
