/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appconfigcloudextension/AppConfigCloudExtensionClientConfiguration.h>
#include <aws/appconfigcloudextension/AppConfigCloudExtension_EXPORTS.h>
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

namespace Aws {
namespace AppConfigCloudExtension {
namespace Endpoint {
using AppConfigCloudExtensionClientConfiguration = Aws::AppConfigCloudExtension::AppConfigCloudExtensionClientConfiguration;
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using AppConfigCloudExtensionClientContextParameters = Aws::Endpoint::ClientContextParameters;

class AWS_APPCONFIGCLOUDEXTENSION_API AppConfigCloudExtensionBuiltInParameters : public Aws::Endpoint::BuiltInParameters {
 public:
  virtual ~AppConfigCloudExtensionBuiltInParameters() {};
  using Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration;
  virtual void SetFromClientConfiguration(const AppConfigCloudExtensionClientConfiguration& config);
  virtual void SetFromClientConfiguration(const AppConfigCloudExtensionClientConfiguration& config, const Aws::String& serviceName);
};

/**
 * The type for the AppConfigCloudExtension Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using AppConfigCloudExtensionEndpointProviderBase =
    EndpointProviderBase<AppConfigCloudExtensionClientConfiguration, AppConfigCloudExtensionBuiltInParameters,
                         AppConfigCloudExtensionClientContextParameters>;

using AppConfigCloudExtensionDefaultEpProviderBase =
    BDDEndpointProvider<AppConfigCloudExtensionClientConfiguration, AppConfigCloudExtensionBuiltInParameters,
                        AppConfigCloudExtensionClientContextParameters>;

}  // namespace Endpoint
}  // namespace AppConfigCloudExtension

namespace Endpoint {
/**
 * Export endpoint provider symbols for Windows DLL, otherwise declare as extern
 */
AWS_APPCONFIGCLOUDEXTENSION_EXTERN template class AWS_APPCONFIGCLOUDEXTENSION_API
    Aws::Endpoint::EndpointProviderBase<AppConfigCloudExtension::Endpoint::AppConfigCloudExtensionClientConfiguration,
                                        AppConfigCloudExtension::Endpoint::AppConfigCloudExtensionBuiltInParameters,
                                        AppConfigCloudExtension::Endpoint::AppConfigCloudExtensionClientContextParameters>;

AWS_APPCONFIGCLOUDEXTENSION_EXTERN template class AWS_APPCONFIGCLOUDEXTENSION_API
    Aws::Endpoint::BDDEndpointProvider<AppConfigCloudExtension::Endpoint::AppConfigCloudExtensionClientConfiguration,
                                       AppConfigCloudExtension::Endpoint::AppConfigCloudExtensionBuiltInParameters,
                                       AppConfigCloudExtension::Endpoint::AppConfigCloudExtensionClientContextParameters>;
}  // namespace Endpoint

namespace AppConfigCloudExtension {
namespace Endpoint {
/**
 * Default endpoint provider used for this service
 */
class AWS_APPCONFIGCLOUDEXTENSION_API AppConfigCloudExtensionEndpointProvider : public AppConfigCloudExtensionDefaultEpProviderBase {
 public:
  using AppConfigCloudExtensionResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  AppConfigCloudExtensionEndpointProvider();

  ~AppConfigCloudExtensionEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace AppConfigCloudExtension
}  // namespace Aws
