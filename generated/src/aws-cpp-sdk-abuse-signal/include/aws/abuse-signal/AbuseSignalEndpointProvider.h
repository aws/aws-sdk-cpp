/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/abuse-signal/AbuseSignalClientConfiguration.h>
#include <aws/abuse-signal/AbuseSignal_EXPORTS.h>
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

namespace Aws {
namespace AbuseSignal {
namespace Endpoint {
using AbuseSignalClientConfiguration = Aws::AbuseSignal::AbuseSignalClientConfiguration;
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using AbuseSignalClientContextParameters = Aws::Endpoint::ClientContextParameters;

class AWS_ABUSESIGNAL_API AbuseSignalBuiltInParameters : public Aws::Endpoint::BuiltInParameters {
 public:
  virtual ~AbuseSignalBuiltInParameters() {};
  using Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration;
  virtual void SetFromClientConfiguration(const AbuseSignalClientConfiguration& config);
  virtual void SetFromClientConfiguration(const AbuseSignalClientConfiguration& config, const Aws::String& serviceName);

 private:
  void SetServiceSpecificParameters(const AbuseSignalClientConfiguration& config);
};

/**
 * The type for the AbuseSignal Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using AbuseSignalEndpointProviderBase =
    EndpointProviderBase<AbuseSignalClientConfiguration, AbuseSignalBuiltInParameters, AbuseSignalClientContextParameters>;

using AbuseSignalDefaultEpProviderBase =
    BDDEndpointProvider<AbuseSignalClientConfiguration, AbuseSignalBuiltInParameters, AbuseSignalClientContextParameters>;

}  // namespace Endpoint
}  // namespace AbuseSignal

namespace Endpoint {
/**
 * Export endpoint provider symbols for Windows DLL, otherwise declare as extern
 */
AWS_ABUSESIGNAL_EXTERN template class AWS_ABUSESIGNAL_API Aws::Endpoint::EndpointProviderBase<
    AbuseSignal::Endpoint::AbuseSignalClientConfiguration, AbuseSignal::Endpoint::AbuseSignalBuiltInParameters,
    AbuseSignal::Endpoint::AbuseSignalClientContextParameters>;

AWS_ABUSESIGNAL_EXTERN template class AWS_ABUSESIGNAL_API Aws::Endpoint::BDDEndpointProvider<
    AbuseSignal::Endpoint::AbuseSignalClientConfiguration, AbuseSignal::Endpoint::AbuseSignalBuiltInParameters,
    AbuseSignal::Endpoint::AbuseSignalClientContextParameters>;
}  // namespace Endpoint

namespace AbuseSignal {
namespace Endpoint {
/**
 * Default endpoint provider used for this service
 */
class AWS_ABUSESIGNAL_API AbuseSignalEndpointProvider : public AbuseSignalDefaultEpProviderBase {
 public:
  using AbuseSignalResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  AbuseSignalEndpointProvider();

  ~AbuseSignalEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace AbuseSignal
}  // namespace Aws
