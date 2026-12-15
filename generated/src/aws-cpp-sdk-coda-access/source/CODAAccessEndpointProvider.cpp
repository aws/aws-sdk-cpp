/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda-access/CODAAccessEndpointProvider.h>
#include <aws/coda-access/internal/CODAAccessEndpointRules.h>

namespace Aws {
namespace CODAAccess {
namespace Endpoint {
CODAAccessEndpointProvider::CODAAccessEndpointProvider()
    : CODAAccessDefaultEpProviderBase(Aws::CODAAccess::CODAAccessEndpointRules::GetRulesBlob(),
                                      Aws::CODAAccess::CODAAccessEndpointRules::RulesBlobSize) {}

}  // namespace Endpoint
}  // namespace CODAAccess
}  // namespace Aws
