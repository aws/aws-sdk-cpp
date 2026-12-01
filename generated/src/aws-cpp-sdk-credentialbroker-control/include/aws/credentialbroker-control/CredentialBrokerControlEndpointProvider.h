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
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>

namespace Aws {
namespace CredentialBrokerControl {
namespace Endpoint {
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using CredentialBrokerControlClientContextParameters = Aws::Endpoint::ClientContextParameters;

using CredentialBrokerControlClientConfiguration = Aws::Client::GenericClientConfiguration;
using CredentialBrokerControlBuiltInParameters = Aws::Endpoint::BuiltInParameters;

/**
 * The type for the CredentialBrokerControl Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using CredentialBrokerControlEndpointProviderBase =
    EndpointProviderBase<CredentialBrokerControlClientConfiguration, CredentialBrokerControlBuiltInParameters,
                         CredentialBrokerControlClientContextParameters>;

using CredentialBrokerControlDefaultEpProviderBase =
    BDDEndpointProvider<CredentialBrokerControlClientConfiguration, CredentialBrokerControlBuiltInParameters,
                        CredentialBrokerControlClientContextParameters>;

/**
 * Default endpoint provider used for this service
 */
class AWS_CREDENTIALBROKERCONTROL_API CredentialBrokerControlEndpointProvider : public CredentialBrokerControlDefaultEpProviderBase {
 public:
  using CredentialBrokerControlResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  CredentialBrokerControlEndpointProvider();

  ~CredentialBrokerControlEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace CredentialBrokerControl
}  // namespace Aws
