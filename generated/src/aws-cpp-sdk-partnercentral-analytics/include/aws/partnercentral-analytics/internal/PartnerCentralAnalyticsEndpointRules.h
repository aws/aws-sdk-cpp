/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/partnercentral-analytics/PartnerCentralAnalytics_EXPORTS.h>

#include <cstddef>

namespace Aws {
namespace PartnerCentralAnalytics {
class AWS_PARTNERCENTRALANALYTICS_LOCAL PartnerCentralAnalyticsEndpointRules {
 public:
  static const size_t RulesBlobStrLen;
  static const size_t RulesBlobSize;

  static const char* GetRulesBlob();
};
}  // namespace PartnerCentralAnalytics
}  // namespace Aws
