/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACMClientConfiguration.h>
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

namespace Aws {
namespace ACM {
namespace Endpoint {
using ACMClientConfiguration = Aws::ACM::ACMClientConfiguration;
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

class AWS_ACM_API ACMClientContextParameters : public Aws::Endpoint::ClientContextParameters {
 public:
  virtual ~ACMClientContextParameters() {};

  /**
   * The service type: ACM, ACM-ACME or ACM-INVENTORY. Injected via @staticContextParams.
   */
  void SetServiceType(Aws::String value);
  const ClientContextParameters::EndpointParameter& GetServiceType() const;
};

class AWS_ACM_API ACMBuiltInParameters : public Aws::Endpoint::BuiltInParameters {
 public:
  virtual ~ACMBuiltInParameters() {};
  using Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration;
  virtual void SetFromClientConfiguration(const ACMClientConfiguration& config);
  virtual void SetFromClientConfiguration(const ACMClientConfiguration& config, const Aws::String& serviceName);

 private:
  void SetServiceSpecificParameters(const ACMClientConfiguration& config);
};

/**
 * The type for the ACM Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using ACMEndpointProviderBase = EndpointProviderBase<ACMClientConfiguration, ACMBuiltInParameters, ACMClientContextParameters>;

using ACMDefaultEpProviderBase = BDDEndpointProvider<ACMClientConfiguration, ACMBuiltInParameters, ACMClientContextParameters>;

}  // namespace Endpoint
}  // namespace ACM

namespace Endpoint {
/**
 * Export endpoint provider symbols for Windows DLL, otherwise declare as extern
 */
AWS_ACM_EXTERN template class AWS_ACM_API Aws::Endpoint::EndpointProviderBase<
    ACM::Endpoint::ACMClientConfiguration, ACM::Endpoint::ACMBuiltInParameters, ACM::Endpoint::ACMClientContextParameters>;

AWS_ACM_EXTERN template class AWS_ACM_API Aws::Endpoint::BDDEndpointProvider<
    ACM::Endpoint::ACMClientConfiguration, ACM::Endpoint::ACMBuiltInParameters, ACM::Endpoint::ACMClientContextParameters>;
}  // namespace Endpoint

namespace ACM {
namespace Endpoint {
/**
 * Default endpoint provider used for this service
 */
class AWS_ACM_API ACMEndpointProvider : public ACMDefaultEpProviderBase {
 public:
  using ACMResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  ACMEndpointProvider();

  ~ACMEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace ACM
}  // namespace Aws
