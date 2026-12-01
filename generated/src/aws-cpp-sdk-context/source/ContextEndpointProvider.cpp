/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/ContextEndpointProvider.h>
#include <aws/context/internal/ContextEndpointRules.h>

namespace Aws {
namespace Context {
namespace Endpoint {
ContextEndpointProvider::ContextEndpointProvider()
    : ContextDefaultEpProviderBase(Aws::Context::ContextEndpointRules::GetRulesBlob(), Aws::Context::ContextEndpointRules::RulesBlobSize) {}

}  // namespace Endpoint
}  // namespace Context
}  // namespace Aws
