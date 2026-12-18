/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/credentialbroker/CredentialBrokerEndpointProvider.h>
#include <aws/credentialbroker/internal/CredentialBrokerEndpointRules.h>

namespace Aws {
#ifndef AWS_CREDENTIALBROKER_EXPORTS  // Except for Windows DLL
namespace Endpoint {
/**
 * Instantiate endpoint providers
 */
template class Aws::Endpoint::EndpointProviderBase<CredentialBroker::Endpoint::CredentialBrokerClientConfiguration,
                                                   CredentialBroker::Endpoint::CredentialBrokerBuiltInParameters,
                                                   CredentialBroker::Endpoint::CredentialBrokerClientContextParameters>;

template class Aws::Endpoint::BDDEndpointProvider<CredentialBroker::Endpoint::CredentialBrokerClientConfiguration,
                                                  CredentialBroker::Endpoint::CredentialBrokerBuiltInParameters,
                                                  CredentialBroker::Endpoint::CredentialBrokerClientContextParameters>;
}  // namespace Endpoint
#endif

namespace CredentialBroker {
namespace Endpoint {
CredentialBrokerEndpointProvider::CredentialBrokerEndpointProvider()
    : CredentialBrokerDefaultEpProviderBase(Aws::CredentialBroker::CredentialBrokerEndpointRules::GetRulesBlob(),
                                            Aws::CredentialBroker::CredentialBrokerEndpointRules::RulesBlobSize) {}

void CredentialBrokerBuiltInParameters::SetFromClientConfiguration(const CredentialBrokerClientConfiguration& config) {
  SetFromClientConfiguration(static_cast<const CredentialBrokerClientConfiguration::BaseClientConfigClass&>(config));
  SetServiceSpecificParameters(config);
}

void CredentialBrokerBuiltInParameters::SetFromClientConfiguration(const CredentialBrokerClientConfiguration& config,
                                                                   const Aws::String& serviceName) {
  SetFromClientConfiguration(static_cast<const CredentialBrokerClientConfiguration::BaseClientConfigClass&>(config), serviceName);
  SetServiceSpecificParameters(config);
}

void CredentialBrokerBuiltInParameters::SetServiceSpecificParameters(const CredentialBrokerClientConfiguration& config) {
  if (config.useFIPS) {
    SetBooleanParameter("UseFIPS", true);
  }
}
}  // namespace Endpoint
}  // namespace CredentialBroker
}  // namespace Aws
