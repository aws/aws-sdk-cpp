/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/credentialbroker/CredentialBrokerClientConfiguration.h>
#include <aws/credentialbroker/CredentialBroker_EXPORTS.h>

namespace Aws {
namespace CredentialBroker {
namespace Endpoint {
using CredentialBrokerClientConfiguration = Aws::CredentialBroker::CredentialBrokerClientConfiguration;
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using CredentialBrokerClientContextParameters = Aws::Endpoint::ClientContextParameters;

class AWS_CREDENTIALBROKER_API CredentialBrokerBuiltInParameters : public Aws::Endpoint::BuiltInParameters {
 public:
  virtual ~CredentialBrokerBuiltInParameters() {};
  using Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration;
  virtual void SetFromClientConfiguration(const CredentialBrokerClientConfiguration& config);
  virtual void SetFromClientConfiguration(const CredentialBrokerClientConfiguration& config, const Aws::String& serviceName);

 private:
  void SetServiceSpecificParameters(const CredentialBrokerClientConfiguration& config);
};

/**
 * The type for the CredentialBroker Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using CredentialBrokerEndpointProviderBase =
    EndpointProviderBase<CredentialBrokerClientConfiguration, CredentialBrokerBuiltInParameters, CredentialBrokerClientContextParameters>;

using CredentialBrokerDefaultEpProviderBase =
    BDDEndpointProvider<CredentialBrokerClientConfiguration, CredentialBrokerBuiltInParameters, CredentialBrokerClientContextParameters>;

}  // namespace Endpoint
}  // namespace CredentialBroker

namespace Endpoint {
/**
 * Export endpoint provider symbols for Windows DLL, otherwise declare as extern
 */
AWS_CREDENTIALBROKER_EXTERN template class AWS_CREDENTIALBROKER_API Aws::Endpoint::EndpointProviderBase<
    CredentialBroker::Endpoint::CredentialBrokerClientConfiguration, CredentialBroker::Endpoint::CredentialBrokerBuiltInParameters,
    CredentialBroker::Endpoint::CredentialBrokerClientContextParameters>;

AWS_CREDENTIALBROKER_EXTERN template class AWS_CREDENTIALBROKER_API Aws::Endpoint::BDDEndpointProvider<
    CredentialBroker::Endpoint::CredentialBrokerClientConfiguration, CredentialBroker::Endpoint::CredentialBrokerBuiltInParameters,
    CredentialBroker::Endpoint::CredentialBrokerClientContextParameters>;
}  // namespace Endpoint

namespace CredentialBroker {
namespace Endpoint {
/**
 * Default endpoint provider used for this service
 */
class AWS_CREDENTIALBROKER_API CredentialBrokerEndpointProvider : public CredentialBrokerDefaultEpProviderBase {
 public:
  using CredentialBrokerResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  CredentialBrokerEndpointProvider();

  ~CredentialBrokerEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace CredentialBroker
}  // namespace Aws
