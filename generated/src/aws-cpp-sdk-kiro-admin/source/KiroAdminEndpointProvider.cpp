/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/kiro-admin/KiroAdminEndpointProvider.h>
#include <aws/kiro-admin/internal/KiroAdminEndpointRules.h>

namespace Aws {
namespace KiroAdmin {
namespace Endpoint {
KiroAdminEndpointProvider::KiroAdminEndpointProvider()
    : KiroAdminDefaultEpProviderBase(Aws::KiroAdmin::KiroAdminEndpointRules::GetRulesBlob(),
                                     Aws::KiroAdmin::KiroAdminEndpointRules::RulesBlobSize) {}

}  // namespace Endpoint
}  // namespace KiroAdmin
}  // namespace Aws
