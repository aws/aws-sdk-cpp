/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/Waiter.h>
#include <aws/core/utils/memory/AWSMemory.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalyticsClient.h>

#include <algorithm>

namespace Aws {
namespace PartnerCentralAnalytics {

template <typename DerivedClient = PartnerCentralAnalyticsClient>
class PartnerCentralAnalyticsWaiter {
 public:
};
}  // namespace PartnerCentralAnalytics
}  // namespace Aws
