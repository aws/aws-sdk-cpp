/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/credentialbroker-control/CredentialBrokerControlClientConfiguration.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>

namespace Aws {
namespace CredentialBrokerControl {
namespace Endpoint {
using CredentialBrokerControlClientConfiguration = Aws::CredentialBrokerControl::CredentialBrokerControlClientConfiguration;
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using CredentialBrokerControlClientContextParameters = Aws::Endpoint::ClientContextParameters;

class AWS_CREDENTIALBROKERCONTROL_API CredentialBrokerControlBuiltInParameters : public Aws::Endpoint::BuiltInParameters {
 public:
  virtual ~CredentialBrokerControlBuiltInParameters() {};
  using Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration;
  virtual void SetFromClientConfiguration(const CredentialBrokerControlClientConfiguration& config);
  virtual void SetFromClientConfiguration(const CredentialBrokerControlClientConfiguration& config, const Aws::String& serviceName);

 private:
  void SetServiceSpecificParameters(const CredentialBrokerControlClientConfiguration& config);
};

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

}  // namespace Endpoint
}  // namespace CredentialBrokerControl

namespace Endpoint {
/**
 * Export endpoint provider symbols for Windows DLL, otherwise declare as extern
 */
AWS_CREDENTIALBROKERCONTROL_EXTERN template class AWS_CREDENTIALBROKERCONTROL_API
    Aws::Endpoint::EndpointProviderBase<CredentialBrokerControl::Endpoint::CredentialBrokerControlClientConfiguration,
                                        CredentialBrokerControl::Endpoint::CredentialBrokerControlBuiltInParameters,
                                        CredentialBrokerControl::Endpoint::CredentialBrokerControlClientContextParameters>;

AWS_CREDENTIALBROKERCONTROL_EXTERN template class AWS_CREDENTIALBROKERCONTROL_API
    Aws::Endpoint::BDDEndpointProvider<CredentialBrokerControl::Endpoint::CredentialBrokerControlClientConfiguration,
                                       CredentialBrokerControl::Endpoint::CredentialBrokerControlBuiltInParameters,
                                       CredentialBrokerControl::Endpoint::CredentialBrokerControlClientContextParameters>;
}  // namespace Endpoint

namespace CredentialBrokerControl {
namespace Endpoint {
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
