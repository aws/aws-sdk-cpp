/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/abuse-signal/AbuseSignalEndpointProvider.h>
#include <aws/abuse-signal/internal/AbuseSignalEndpointRules.h>

namespace Aws {
#ifndef AWS_ABUSESIGNAL_EXPORTS  // Except for Windows DLL
namespace Endpoint {
/**
 * Instantiate endpoint providers
 */
template class Aws::Endpoint::EndpointProviderBase<AbuseSignal::Endpoint::AbuseSignalClientConfiguration,
                                                   AbuseSignal::Endpoint::AbuseSignalBuiltInParameters,
                                                   AbuseSignal::Endpoint::AbuseSignalClientContextParameters>;

template class Aws::Endpoint::BDDEndpointProvider<AbuseSignal::Endpoint::AbuseSignalClientConfiguration,
                                                  AbuseSignal::Endpoint::AbuseSignalBuiltInParameters,
                                                  AbuseSignal::Endpoint::AbuseSignalClientContextParameters>;
}  // namespace Endpoint
#endif

namespace AbuseSignal {
namespace Endpoint {
AbuseSignalEndpointProvider::AbuseSignalEndpointProvider()
    : AbuseSignalDefaultEpProviderBase(Aws::AbuseSignal::AbuseSignalEndpointRules::GetRulesBlob(),
                                       Aws::AbuseSignal::AbuseSignalEndpointRules::RulesBlobSize) {}

void AbuseSignalBuiltInParameters::SetFromClientConfiguration(const AbuseSignalClientConfiguration& config) {
  SetFromClientConfiguration(static_cast<const AbuseSignalClientConfiguration::BaseClientConfigClass&>(config));
  SetServiceSpecificParameters(config);
}

void AbuseSignalBuiltInParameters::SetFromClientConfiguration(const AbuseSignalClientConfiguration& config,
                                                              const Aws::String& serviceName) {
  SetFromClientConfiguration(static_cast<const AbuseSignalClientConfiguration::BaseClientConfigClass&>(config), serviceName);
  SetServiceSpecificParameters(config);
}

void AbuseSignalBuiltInParameters::SetServiceSpecificParameters(const AbuseSignalClientConfiguration& config) {
  if (config.useFIPS) {
    SetBooleanParameter("UseFIPS", true);
  }
  if (config.useDualStack) {
    SetBooleanParameter("UseDualStack", true);
  }
}
}  // namespace Endpoint
}  // namespace AbuseSignal
}  // namespace Aws
