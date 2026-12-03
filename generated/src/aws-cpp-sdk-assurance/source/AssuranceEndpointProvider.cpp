/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/AssuranceEndpointProvider.h>
#include <aws/assurance/internal/AssuranceEndpointRules.h>

namespace Aws {
namespace Assurance {
namespace Endpoint {
AssuranceEndpointProvider::AssuranceEndpointProvider()
    : AssuranceDefaultEpProviderBase(Aws::Assurance::AssuranceEndpointRules::GetRulesBlob(),
                                     Aws::Assurance::AssuranceEndpointRules::RulesBlobSize) {}

}  // namespace Endpoint
}  // namespace Assurance
}  // namespace Aws
