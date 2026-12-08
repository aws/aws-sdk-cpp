/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/startups/StartupsEndpointProvider.h>
#include <aws/startups/internal/StartupsEndpointRules.h>

namespace Aws {
namespace Startups {
namespace Endpoint {
StartupsEndpointProvider::StartupsEndpointProvider()
    : StartupsDefaultEpProviderBase(Aws::Startups::StartupsEndpointRules::GetRulesBlob(),
                                    Aws::Startups::StartupsEndpointRules::RulesBlobSize) {}

}  // namespace Endpoint
}  // namespace Startups
}  // namespace Aws
