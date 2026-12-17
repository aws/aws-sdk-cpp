/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/credentialbroker-control/CredentialBrokerControlEndpointProvider.h>
#include <aws/credentialbroker-control/internal/CredentialBrokerControlEndpointRules.h>

namespace Aws {
#ifndef AWS_CREDENTIALBROKERCONTROL_EXPORTS  // Except for Windows DLL
namespace Endpoint {
/**
 * Instantiate endpoint providers
 */
template class Aws::Endpoint::EndpointProviderBase<CredentialBrokerControl::Endpoint::CredentialBrokerControlClientConfiguration,
                                                   CredentialBrokerControl::Endpoint::CredentialBrokerControlBuiltInParameters,
                                                   CredentialBrokerControl::Endpoint::CredentialBrokerControlClientContextParameters>;

template class Aws::Endpoint::BDDEndpointProvider<CredentialBrokerControl::Endpoint::CredentialBrokerControlClientConfiguration,
                                                  CredentialBrokerControl::Endpoint::CredentialBrokerControlBuiltInParameters,
                                                  CredentialBrokerControl::Endpoint::CredentialBrokerControlClientContextParameters>;
}  // namespace Endpoint
#endif

namespace CredentialBrokerControl {
namespace Endpoint {
CredentialBrokerControlEndpointProvider::CredentialBrokerControlEndpointProvider()
    : CredentialBrokerControlDefaultEpProviderBase(Aws::CredentialBrokerControl::CredentialBrokerControlEndpointRules::GetRulesBlob(),
                                                   Aws::CredentialBrokerControl::CredentialBrokerControlEndpointRules::RulesBlobSize) {}

void CredentialBrokerControlBuiltInParameters::SetFromClientConfiguration(const CredentialBrokerControlClientConfiguration& config) {
  SetFromClientConfiguration(static_cast<const CredentialBrokerControlClientConfiguration::BaseClientConfigClass&>(config));
  SetServiceSpecificParameters(config);
}

void CredentialBrokerControlBuiltInParameters::SetFromClientConfiguration(const CredentialBrokerControlClientConfiguration& config,
                                                                          const Aws::String& serviceName) {
  SetFromClientConfiguration(static_cast<const CredentialBrokerControlClientConfiguration::BaseClientConfigClass&>(config), serviceName);
  SetServiceSpecificParameters(config);
}

void CredentialBrokerControlBuiltInParameters::SetServiceSpecificParameters(const CredentialBrokerControlClientConfiguration& config) {
  if (config.useFIPS) {
    SetBooleanParameter("UseFIPS", true);
  }
}
}  // namespace Endpoint
}  // namespace CredentialBrokerControl
}  // namespace Aws
