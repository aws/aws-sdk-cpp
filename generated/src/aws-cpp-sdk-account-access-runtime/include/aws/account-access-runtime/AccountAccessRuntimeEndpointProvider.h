/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/account-access-runtime/AccountAccessRuntimeClientConfiguration.h>
#include <aws/account-access-runtime/AccountAccessRuntime_EXPORTS.h>
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

namespace Aws {
namespace AccountAccessRuntime {
namespace Endpoint {
using AccountAccessRuntimeClientConfiguration = Aws::AccountAccessRuntime::AccountAccessRuntimeClientConfiguration;
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using AccountAccessRuntimeClientContextParameters = Aws::Endpoint::ClientContextParameters;

class AWS_ACCOUNTACCESSRUNTIME_API AccountAccessRuntimeBuiltInParameters : public Aws::Endpoint::BuiltInParameters {
 public:
  virtual ~AccountAccessRuntimeBuiltInParameters() {};
  using Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration;
  virtual void SetFromClientConfiguration(const AccountAccessRuntimeClientConfiguration& config);
  virtual void SetFromClientConfiguration(const AccountAccessRuntimeClientConfiguration& config, const Aws::String& serviceName);

 private:
  void SetServiceSpecificParameters(const AccountAccessRuntimeClientConfiguration& config);
};

/**
 * The type for the AccountAccessRuntime Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using AccountAccessRuntimeEndpointProviderBase =
    EndpointProviderBase<AccountAccessRuntimeClientConfiguration, AccountAccessRuntimeBuiltInParameters,
                         AccountAccessRuntimeClientContextParameters>;

using AccountAccessRuntimeDefaultEpProviderBase =
    BDDEndpointProvider<AccountAccessRuntimeClientConfiguration, AccountAccessRuntimeBuiltInParameters,
                        AccountAccessRuntimeClientContextParameters>;

}  // namespace Endpoint
}  // namespace AccountAccessRuntime

namespace Endpoint {
/**
 * Export endpoint provider symbols for Windows DLL, otherwise declare as extern
 */
AWS_ACCOUNTACCESSRUNTIME_EXTERN template class AWS_ACCOUNTACCESSRUNTIME_API
    Aws::Endpoint::EndpointProviderBase<AccountAccessRuntime::Endpoint::AccountAccessRuntimeClientConfiguration,
                                        AccountAccessRuntime::Endpoint::AccountAccessRuntimeBuiltInParameters,
                                        AccountAccessRuntime::Endpoint::AccountAccessRuntimeClientContextParameters>;

AWS_ACCOUNTACCESSRUNTIME_EXTERN template class AWS_ACCOUNTACCESSRUNTIME_API
    Aws::Endpoint::BDDEndpointProvider<AccountAccessRuntime::Endpoint::AccountAccessRuntimeClientConfiguration,
                                       AccountAccessRuntime::Endpoint::AccountAccessRuntimeBuiltInParameters,
                                       AccountAccessRuntime::Endpoint::AccountAccessRuntimeClientContextParameters>;
}  // namespace Endpoint

namespace AccountAccessRuntime {
namespace Endpoint {
/**
 * Default endpoint provider used for this service
 */
class AWS_ACCOUNTACCESSRUNTIME_API AccountAccessRuntimeEndpointProvider : public AccountAccessRuntimeDefaultEpProviderBase {
 public:
  using AccountAccessRuntimeResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  AccountAccessRuntimeEndpointProvider();

  ~AccountAccessRuntimeEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace AccountAccessRuntime
}  // namespace Aws
