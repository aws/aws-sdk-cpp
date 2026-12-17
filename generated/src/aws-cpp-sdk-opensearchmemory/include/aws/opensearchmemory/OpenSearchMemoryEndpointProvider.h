/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/opensearchmemory/OpenSearchMemoryClientConfiguration.h>
#include <aws/opensearchmemory/OpenSearchMemory_EXPORTS.h>

namespace Aws {
namespace OpenSearchMemory {
namespace Endpoint {
using OpenSearchMemoryClientConfiguration = Aws::OpenSearchMemory::OpenSearchMemoryClientConfiguration;
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using OpenSearchMemoryClientContextParameters = Aws::Endpoint::ClientContextParameters;

class AWS_OPENSEARCHMEMORY_API OpenSearchMemoryBuiltInParameters : public Aws::Endpoint::BuiltInParameters {
 public:
  virtual ~OpenSearchMemoryBuiltInParameters() {};
  using Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration;
  virtual void SetFromClientConfiguration(const OpenSearchMemoryClientConfiguration& config);
  virtual void SetFromClientConfiguration(const OpenSearchMemoryClientConfiguration& config, const Aws::String& serviceName);

 private:
  void SetServiceSpecificParameters(const OpenSearchMemoryClientConfiguration& config);
};

/**
 * The type for the OpenSearchMemory Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using OpenSearchMemoryEndpointProviderBase =
    EndpointProviderBase<OpenSearchMemoryClientConfiguration, OpenSearchMemoryBuiltInParameters, OpenSearchMemoryClientContextParameters>;

using OpenSearchMemoryDefaultEpProviderBase =
    BDDEndpointProvider<OpenSearchMemoryClientConfiguration, OpenSearchMemoryBuiltInParameters, OpenSearchMemoryClientContextParameters>;

}  // namespace Endpoint
}  // namespace OpenSearchMemory

namespace Endpoint {
/**
 * Export endpoint provider symbols for Windows DLL, otherwise declare as extern
 */
AWS_OPENSEARCHMEMORY_EXTERN template class AWS_OPENSEARCHMEMORY_API Aws::Endpoint::EndpointProviderBase<
    OpenSearchMemory::Endpoint::OpenSearchMemoryClientConfiguration, OpenSearchMemory::Endpoint::OpenSearchMemoryBuiltInParameters,
    OpenSearchMemory::Endpoint::OpenSearchMemoryClientContextParameters>;

AWS_OPENSEARCHMEMORY_EXTERN template class AWS_OPENSEARCHMEMORY_API Aws::Endpoint::BDDEndpointProvider<
    OpenSearchMemory::Endpoint::OpenSearchMemoryClientConfiguration, OpenSearchMemory::Endpoint::OpenSearchMemoryBuiltInParameters,
    OpenSearchMemory::Endpoint::OpenSearchMemoryClientContextParameters>;
}  // namespace Endpoint

namespace OpenSearchMemory {
namespace Endpoint {
/**
 * Default endpoint provider used for this service
 */
class AWS_OPENSEARCHMEMORY_API OpenSearchMemoryEndpointProvider : public OpenSearchMemoryDefaultEpProviderBase {
 public:
  using OpenSearchMemoryResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  OpenSearchMemoryEndpointProvider();

  ~OpenSearchMemoryEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace OpenSearchMemory
}  // namespace Aws
