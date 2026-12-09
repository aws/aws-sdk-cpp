/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connectscheduling/ConnectSchedulingEndpointProvider.h>
#include <aws/connectscheduling/internal/ConnectSchedulingEndpointRules.h>

namespace Aws {
#ifndef AWS_CONNECTSCHEDULING_EXPORTS  // Except for Windows DLL
namespace Endpoint {
/**
 * Instantiate endpoint providers
 */
template class Aws::Endpoint::EndpointProviderBase<ConnectScheduling::Endpoint::ConnectSchedulingClientConfiguration,
                                                   ConnectScheduling::Endpoint::ConnectSchedulingBuiltInParameters,
                                                   ConnectScheduling::Endpoint::ConnectSchedulingClientContextParameters>;

template class Aws::Endpoint::BDDEndpointProvider<ConnectScheduling::Endpoint::ConnectSchedulingClientConfiguration,
                                                  ConnectScheduling::Endpoint::ConnectSchedulingBuiltInParameters,
                                                  ConnectScheduling::Endpoint::ConnectSchedulingClientContextParameters>;
}  // namespace Endpoint
#endif

namespace ConnectScheduling {
namespace Endpoint {
ConnectSchedulingEndpointProvider::ConnectSchedulingEndpointProvider()
    : ConnectSchedulingDefaultEpProviderBase(Aws::ConnectScheduling::ConnectSchedulingEndpointRules::GetRulesBlob(),
                                             Aws::ConnectScheduling::ConnectSchedulingEndpointRules::RulesBlobSize) {}

void ConnectSchedulingBuiltInParameters::SetFromClientConfiguration(const ConnectSchedulingClientConfiguration& config) {
  SetFromClientConfiguration(static_cast<const ConnectSchedulingClientConfiguration::BaseClientConfigClass&>(config));
  SetServiceSpecificParameters(config);
}

void ConnectSchedulingBuiltInParameters::SetFromClientConfiguration(const ConnectSchedulingClientConfiguration& config,
                                                                    const Aws::String& serviceName) {
  SetFromClientConfiguration(static_cast<const ConnectSchedulingClientConfiguration::BaseClientConfigClass&>(config), serviceName);
  SetServiceSpecificParameters(config);
}

void ConnectSchedulingBuiltInParameters::SetServiceSpecificParameters(const ConnectSchedulingClientConfiguration& config) {
  if (config.useFIPS) {
    SetBooleanParameter("UseFIPS", true);
  }
  if (config.useDualStack) {
    SetBooleanParameter("UseDualStack", true);
  }
}
}  // namespace Endpoint
}  // namespace ConnectScheduling
}  // namespace Aws
