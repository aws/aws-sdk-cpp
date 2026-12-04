/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/partnercentral-analytics/PartnerCentralAnalyticsEndpointProvider.h>
#include <aws/partnercentral-analytics/internal/PartnerCentralAnalyticsEndpointRules.h>

namespace Aws {
namespace PartnerCentralAnalytics {
namespace Endpoint {
PartnerCentralAnalyticsEndpointProvider::PartnerCentralAnalyticsEndpointProvider()
    : PartnerCentralAnalyticsDefaultEpProviderBase(Aws::PartnerCentralAnalytics::PartnerCentralAnalyticsEndpointRules::GetRulesBlob(),
                                                   Aws::PartnerCentralAnalytics::PartnerCentralAnalyticsEndpointRules::RulesBlobSize) {}

}  // namespace Endpoint
}  // namespace PartnerCentralAnalytics
}  // namespace Aws
