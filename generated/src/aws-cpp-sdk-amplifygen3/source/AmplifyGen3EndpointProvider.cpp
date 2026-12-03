/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/AmplifyGen3EndpointProvider.h>
#include <aws/amplifygen3/internal/AmplifyGen3EndpointRules.h>

namespace Aws {
namespace AmplifyGen3 {
namespace Endpoint {
AmplifyGen3EndpointProvider::AmplifyGen3EndpointProvider()
    : AmplifyGen3DefaultEpProviderBase(Aws::AmplifyGen3::AmplifyGen3EndpointRules::GetRulesBlob(),
                                       Aws::AmplifyGen3::AmplifyGen3EndpointRules::RulesBlobSize) {}

}  // namespace Endpoint
}  // namespace AmplifyGen3
}  // namespace Aws
