/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/account-access-runtime/AccountAccessRuntimeEndpointProvider.h>
#include <aws/account-access-runtime/internal/AccountAccessRuntimeEndpointRules.h>

namespace Aws {
#ifndef AWS_ACCOUNTACCESSRUNTIME_EXPORTS  // Except for Windows DLL
namespace Endpoint {
/**
 * Instantiate endpoint providers
 */
template class Aws::Endpoint::EndpointProviderBase<AccountAccessRuntime::Endpoint::AccountAccessRuntimeClientConfiguration,
                                                   AccountAccessRuntime::Endpoint::AccountAccessRuntimeBuiltInParameters,
                                                   AccountAccessRuntime::Endpoint::AccountAccessRuntimeClientContextParameters>;

template class Aws::Endpoint::BDDEndpointProvider<AccountAccessRuntime::Endpoint::AccountAccessRuntimeClientConfiguration,
                                                  AccountAccessRuntime::Endpoint::AccountAccessRuntimeBuiltInParameters,
                                                  AccountAccessRuntime::Endpoint::AccountAccessRuntimeClientContextParameters>;
}  // namespace Endpoint
#endif

namespace AccountAccessRuntime {
namespace Endpoint {
AccountAccessRuntimeEndpointProvider::AccountAccessRuntimeEndpointProvider()
    : AccountAccessRuntimeDefaultEpProviderBase(Aws::AccountAccessRuntime::AccountAccessRuntimeEndpointRules::GetRulesBlob(),
                                                Aws::AccountAccessRuntime::AccountAccessRuntimeEndpointRules::RulesBlobSize) {}

void AccountAccessRuntimeBuiltInParameters::SetFromClientConfiguration(const AccountAccessRuntimeClientConfiguration& config) {
  SetFromClientConfiguration(static_cast<const AccountAccessRuntimeClientConfiguration::BaseClientConfigClass&>(config));
  SetServiceSpecificParameters(config);
}

void AccountAccessRuntimeBuiltInParameters::SetFromClientConfiguration(const AccountAccessRuntimeClientConfiguration& config,
                                                                       const Aws::String& serviceName) {
  SetFromClientConfiguration(static_cast<const AccountAccessRuntimeClientConfiguration::BaseClientConfigClass&>(config), serviceName);
  SetServiceSpecificParameters(config);
}

void AccountAccessRuntimeBuiltInParameters::SetServiceSpecificParameters(const AccountAccessRuntimeClientConfiguration& config) {
  if (config.useFIPS) {
    SetBooleanParameter("UseFIPS", true);
  }
}
}  // namespace Endpoint
}  // namespace AccountAccessRuntime
}  // namespace Aws
