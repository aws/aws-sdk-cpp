/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appconfigcloudextension/AppConfigCloudExtensionEndpointProvider.h>
#include <aws/appconfigcloudextension/internal/AppConfigCloudExtensionEndpointRules.h>

namespace Aws {
namespace AppConfigCloudExtension {
namespace Endpoint {
AppConfigCloudExtensionEndpointProvider::AppConfigCloudExtensionEndpointProvider()
    : AppConfigCloudExtensionDefaultEpProviderBase(Aws::AppConfigCloudExtension::AppConfigCloudExtensionEndpointRules::GetRulesBlob(),
                                                   Aws::AppConfigCloudExtension::AppConfigCloudExtensionEndpointRules::RulesBlobSize) {}

}  // namespace Endpoint
}  // namespace AppConfigCloudExtension
}  // namespace Aws
