/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/payments/PaymentsEndpointProvider.h>
#include <aws/payments/internal/PaymentsEndpointRules.h>

namespace Aws {
#ifndef AWS_PAYMENTS_EXPORTS  // Except for Windows DLL
namespace Endpoint {
/**
 * Instantiate endpoint providers
 */
template class Aws::Endpoint::EndpointProviderBase<Payments::Endpoint::PaymentsClientConfiguration,
                                                   Payments::Endpoint::PaymentsBuiltInParameters,
                                                   Payments::Endpoint::PaymentsClientContextParameters>;

template class Aws::Endpoint::BDDEndpointProvider<Payments::Endpoint::PaymentsClientConfiguration,
                                                  Payments::Endpoint::PaymentsBuiltInParameters,
                                                  Payments::Endpoint::PaymentsClientContextParameters>;
}  // namespace Endpoint
#endif

namespace Payments {
namespace Endpoint {
PaymentsEndpointProvider::PaymentsEndpointProvider()
    : PaymentsDefaultEpProviderBase(Aws::Payments::PaymentsEndpointRules::GetRulesBlob(),
                                    Aws::Payments::PaymentsEndpointRules::RulesBlobSize) {}

void PaymentsBuiltInParameters::SetFromClientConfiguration(const PaymentsClientConfiguration& config) {
  SetFromClientConfiguration(static_cast<const PaymentsClientConfiguration::BaseClientConfigClass&>(config));
  SetServiceSpecificParameters(config);
}

void PaymentsBuiltInParameters::SetFromClientConfiguration(const PaymentsClientConfiguration& config, const Aws::String& serviceName) {
  SetFromClientConfiguration(static_cast<const PaymentsClientConfiguration::BaseClientConfigClass&>(config), serviceName);
  SetServiceSpecificParameters(config);
}

void PaymentsBuiltInParameters::SetServiceSpecificParameters(const PaymentsClientConfiguration& config) {
  if (config.useFIPS) {
    SetBooleanParameter("UseFIPS", true);
  }
}
}  // namespace Endpoint
}  // namespace Payments
}  // namespace Aws
