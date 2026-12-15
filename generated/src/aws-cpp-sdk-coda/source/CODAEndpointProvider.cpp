/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/CODAEndpointProvider.h>
#include <aws/coda/internal/CODAEndpointRules.h>

namespace Aws {
namespace CODA {
namespace Endpoint {
CODAEndpointProvider::CODAEndpointProvider()
    : CODADefaultEpProviderBase(Aws::CODA::CODAEndpointRules::GetRulesBlob(), Aws::CODA::CODAEndpointRules::RulesBlobSize) {}

}  // namespace Endpoint
}  // namespace CODA
}  // namespace Aws
