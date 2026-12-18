/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensionsClientConfiguration.h>
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

namespace Aws {
namespace CloudExtensions {
namespace Endpoint {
using CloudExtensionsClientConfiguration = Aws::CloudExtensions::CloudExtensionsClientConfiguration;
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using CloudExtensionsClientContextParameters = Aws::Endpoint::ClientContextParameters;

class AWS_CLOUDEXTENSIONS_API CloudExtensionsBuiltInParameters : public Aws::Endpoint::BuiltInParameters {
 public:
  virtual ~CloudExtensionsBuiltInParameters() {};
  using Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration;
  virtual void SetFromClientConfiguration(const CloudExtensionsClientConfiguration& config);
  virtual void SetFromClientConfiguration(const CloudExtensionsClientConfiguration& config, const Aws::String& serviceName);

 private:
  void SetServiceSpecificParameters(const CloudExtensionsClientConfiguration& config);
};

/**
 * The type for the CloudExtensions Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using CloudExtensionsEndpointProviderBase =
    EndpointProviderBase<CloudExtensionsClientConfiguration, CloudExtensionsBuiltInParameters, CloudExtensionsClientContextParameters>;

using CloudExtensionsDefaultEpProviderBase =
    BDDEndpointProvider<CloudExtensionsClientConfiguration, CloudExtensionsBuiltInParameters, CloudExtensionsClientContextParameters>;

}  // namespace Endpoint
}  // namespace CloudExtensions

namespace Endpoint {
/**
 * Export endpoint provider symbols for Windows DLL, otherwise declare as extern
 */
AWS_CLOUDEXTENSIONS_EXTERN template class AWS_CLOUDEXTENSIONS_API Aws::Endpoint::EndpointProviderBase<
    CloudExtensions::Endpoint::CloudExtensionsClientConfiguration, CloudExtensions::Endpoint::CloudExtensionsBuiltInParameters,
    CloudExtensions::Endpoint::CloudExtensionsClientContextParameters>;

AWS_CLOUDEXTENSIONS_EXTERN template class AWS_CLOUDEXTENSIONS_API Aws::Endpoint::BDDEndpointProvider<
    CloudExtensions::Endpoint::CloudExtensionsClientConfiguration, CloudExtensions::Endpoint::CloudExtensionsBuiltInParameters,
    CloudExtensions::Endpoint::CloudExtensionsClientContextParameters>;
}  // namespace Endpoint

namespace CloudExtensions {
namespace Endpoint {
/**
 * Default endpoint provider used for this service
 */
class AWS_CLOUDEXTENSIONS_API CloudExtensionsEndpointProvider : public CloudExtensionsDefaultEpProviderBase {
 public:
  using CloudExtensionsResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  CloudExtensionsEndpointProvider();

  ~CloudExtensionsEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace CloudExtensions
}  // namespace Aws
