/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/AppMonetizationEndpointProvider.h>
#include <aws/appmonetization/internal/AppMonetizationEndpointRules.h>

namespace Aws {
namespace AppMonetization {
namespace Endpoint {
AppMonetizationEndpointProvider::AppMonetizationEndpointProvider()
    : AppMonetizationDefaultEpProviderBase(Aws::AppMonetization::AppMonetizationEndpointRules::GetRulesBlob(),
                                           Aws::AppMonetization::AppMonetizationEndpointRules::RulesBlobSize) {}

}  // namespace Endpoint
}  // namespace AppMonetization
}  // namespace Aws
