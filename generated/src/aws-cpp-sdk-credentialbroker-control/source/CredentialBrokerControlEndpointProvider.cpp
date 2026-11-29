/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/credentialbroker-control/CredentialBrokerControlEndpointProvider.h>
#include <aws/credentialbroker-control/internal/CredentialBrokerControlEndpointRules.h>

namespace Aws {
namespace CredentialBrokerControl {
namespace Endpoint {
CredentialBrokerControlEndpointProvider::CredentialBrokerControlEndpointProvider()
    : CredentialBrokerControlDefaultEpProviderBase(Aws::CredentialBrokerControl::CredentialBrokerControlEndpointRules::GetRulesBlob(),
                                                   Aws::CredentialBrokerControl::CredentialBrokerControlEndpointRules::RulesBlobSize) {}

}  // namespace Endpoint
}  // namespace CredentialBrokerControl
}  // namespace Aws
