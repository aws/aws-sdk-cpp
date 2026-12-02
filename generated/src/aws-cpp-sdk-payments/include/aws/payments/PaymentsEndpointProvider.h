/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/payments/PaymentsClientConfiguration.h>
#include <aws/payments/Payments_EXPORTS.h>

namespace Aws {
namespace Payments {
namespace Endpoint {
using PaymentsClientConfiguration = Aws::Payments::PaymentsClientConfiguration;
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using PaymentsClientContextParameters = Aws::Endpoint::ClientContextParameters;

class AWS_PAYMENTS_API PaymentsBuiltInParameters : public Aws::Endpoint::BuiltInParameters {
 public:
  virtual ~PaymentsBuiltInParameters() {};
  using Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration;
  virtual void SetFromClientConfiguration(const PaymentsClientConfiguration& config);
  virtual void SetFromClientConfiguration(const PaymentsClientConfiguration& config, const Aws::String& serviceName);

 private:
  void SetServiceSpecificParameters(const PaymentsClientConfiguration& config);
};

/**
 * The type for the Payments Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using PaymentsEndpointProviderBase =
    EndpointProviderBase<PaymentsClientConfiguration, PaymentsBuiltInParameters, PaymentsClientContextParameters>;

using PaymentsDefaultEpProviderBase =
    BDDEndpointProvider<PaymentsClientConfiguration, PaymentsBuiltInParameters, PaymentsClientContextParameters>;

}  // namespace Endpoint
}  // namespace Payments

namespace Endpoint {
/**
 * Export endpoint provider symbols for Windows DLL, otherwise declare as extern
 */
AWS_PAYMENTS_EXTERN template class AWS_PAYMENTS_API
    Aws::Endpoint::EndpointProviderBase<Payments::Endpoint::PaymentsClientConfiguration, Payments::Endpoint::PaymentsBuiltInParameters,
                                        Payments::Endpoint::PaymentsClientContextParameters>;

AWS_PAYMENTS_EXTERN template class AWS_PAYMENTS_API
    Aws::Endpoint::BDDEndpointProvider<Payments::Endpoint::PaymentsClientConfiguration, Payments::Endpoint::PaymentsBuiltInParameters,
                                       Payments::Endpoint::PaymentsClientContextParameters>;
}  // namespace Endpoint

namespace Payments {
namespace Endpoint {
/**
 * Default endpoint provider used for this service
 */
class AWS_PAYMENTS_API PaymentsEndpointProvider : public PaymentsDefaultEpProviderBase {
 public:
  using PaymentsResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  PaymentsEndpointProvider();

  ~PaymentsEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace Payments
}  // namespace Aws
