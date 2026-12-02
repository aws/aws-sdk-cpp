/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/opensearchmemory/OpenSearchMemoryEndpointProvider.h>
#include <aws/opensearchmemory/internal/OpenSearchMemoryEndpointRules.h>

namespace Aws {
#ifndef AWS_OPENSEARCHMEMORY_EXPORTS  // Except for Windows DLL
namespace Endpoint {
/**
 * Instantiate endpoint providers
 */
template class Aws::Endpoint::EndpointProviderBase<OpenSearchMemory::Endpoint::OpenSearchMemoryClientConfiguration,
                                                   OpenSearchMemory::Endpoint::OpenSearchMemoryBuiltInParameters,
                                                   OpenSearchMemory::Endpoint::OpenSearchMemoryClientContextParameters>;

template class Aws::Endpoint::BDDEndpointProvider<OpenSearchMemory::Endpoint::OpenSearchMemoryClientConfiguration,
                                                  OpenSearchMemory::Endpoint::OpenSearchMemoryBuiltInParameters,
                                                  OpenSearchMemory::Endpoint::OpenSearchMemoryClientContextParameters>;
}  // namespace Endpoint
#endif

namespace OpenSearchMemory {
namespace Endpoint {
OpenSearchMemoryEndpointProvider::OpenSearchMemoryEndpointProvider()
    : OpenSearchMemoryDefaultEpProviderBase(Aws::OpenSearchMemory::OpenSearchMemoryEndpointRules::GetRulesBlob(),
                                            Aws::OpenSearchMemory::OpenSearchMemoryEndpointRules::RulesBlobSize) {}

void OpenSearchMemoryBuiltInParameters::SetFromClientConfiguration(const OpenSearchMemoryClientConfiguration& config) {
  SetFromClientConfiguration(static_cast<const OpenSearchMemoryClientConfiguration::BaseClientConfigClass&>(config));
  SetServiceSpecificParameters(config);
}

void OpenSearchMemoryBuiltInParameters::SetFromClientConfiguration(const OpenSearchMemoryClientConfiguration& config,
                                                                   const Aws::String& serviceName) {
  SetFromClientConfiguration(static_cast<const OpenSearchMemoryClientConfiguration::BaseClientConfigClass&>(config), serviceName);
  SetServiceSpecificParameters(config);
}

void OpenSearchMemoryBuiltInParameters::SetServiceSpecificParameters(const OpenSearchMemoryClientConfiguration& config) {
  if (config.useFIPS) {
    SetBooleanParameter("UseFIPS", true);
  }
}
}  // namespace Endpoint
}  // namespace OpenSearchMemory
}  // namespace Aws
