/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/credentialbroker/CredentialBrokerEndpointProvider.h>
#include <aws/credentialbroker/internal/CredentialBrokerEndpointRules.h>

namespace Aws {
namespace CredentialBroker {
namespace Endpoint {
CredentialBrokerEndpointProvider::CredentialBrokerEndpointProvider()
    : CredentialBrokerDefaultEpProviderBase(Aws::CredentialBroker::CredentialBrokerEndpointRules::GetRulesBlob(),
                                            Aws::CredentialBroker::CredentialBrokerEndpointRules::RulesBlobSize) {}

}  // namespace Endpoint
}  // namespace CredentialBroker
}  // namespace Aws
