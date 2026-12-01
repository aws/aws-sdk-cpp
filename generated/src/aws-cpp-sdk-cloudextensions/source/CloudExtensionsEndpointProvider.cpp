/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/CloudExtensionsEndpointProvider.h>
#include <aws/cloudextensions/internal/CloudExtensionsEndpointRules.h>

namespace Aws {
namespace CloudExtensions {
namespace Endpoint {
CloudExtensionsEndpointProvider::CloudExtensionsEndpointProvider()
    : CloudExtensionsDefaultEpProviderBase(Aws::CloudExtensions::CloudExtensionsEndpointRules::GetRulesBlob(),
                                           Aws::CloudExtensions::CloudExtensionsEndpointRules::RulesBlobSize) {}

}  // namespace Endpoint
}  // namespace CloudExtensions
}  // namespace Aws
