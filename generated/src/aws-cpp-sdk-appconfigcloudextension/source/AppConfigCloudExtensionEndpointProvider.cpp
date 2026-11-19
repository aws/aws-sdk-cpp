/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appconfigcloudextension/AppConfigCloudExtensionEndpointProvider.h>
#include <aws/appconfigcloudextension/internal/AppConfigCloudExtensionEndpointRules.h>

namespace Aws {
#ifndef AWS_APPCONFIGCLOUDEXTENSION_EXPORTS  // Except for Windows DLL
namespace Endpoint {
/**
 * Instantiate endpoint providers
 */
template class Aws::Endpoint::EndpointProviderBase<AppConfigCloudExtension::Endpoint::AppConfigCloudExtensionClientConfiguration,
                                                   AppConfigCloudExtension::Endpoint::AppConfigCloudExtensionBuiltInParameters,
                                                   AppConfigCloudExtension::Endpoint::AppConfigCloudExtensionClientContextParameters>;

template class Aws::Endpoint::BDDEndpointProvider<AppConfigCloudExtension::Endpoint::AppConfigCloudExtensionClientConfiguration,
                                                  AppConfigCloudExtension::Endpoint::AppConfigCloudExtensionBuiltInParameters,
                                                  AppConfigCloudExtension::Endpoint::AppConfigCloudExtensionClientContextParameters>;
}  // namespace Endpoint
#endif

namespace AppConfigCloudExtension {
namespace Endpoint {
AppConfigCloudExtensionEndpointProvider::AppConfigCloudExtensionEndpointProvider()
    : AppConfigCloudExtensionDefaultEpProviderBase(Aws::AppConfigCloudExtension::AppConfigCloudExtensionEndpointRules::GetRulesBlob(),
                                                   Aws::AppConfigCloudExtension::AppConfigCloudExtensionEndpointRules::RulesBlobSize) {}

void AppConfigCloudExtensionBuiltInParameters::SetFromClientConfiguration(const AppConfigCloudExtensionClientConfiguration& config) {
  SetFromClientConfiguration(static_cast<const AppConfigCloudExtensionClientConfiguration::BaseClientConfigClass&>(config));
}

void AppConfigCloudExtensionBuiltInParameters::SetFromClientConfiguration(const AppConfigCloudExtensionClientConfiguration& config,
                                                                          const Aws::String& serviceName) {
  SetFromClientConfiguration(static_cast<const AppConfigCloudExtensionClientConfiguration::BaseClientConfigClass&>(config), serviceName);
}

}  // namespace Endpoint
}  // namespace AppConfigCloudExtension
}  // namespace Aws
