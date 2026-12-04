/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/client/AWSError.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalyticsErrorMarshaller.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalyticsErrors.h>

using namespace Aws::Client;
using namespace Aws::PartnerCentralAnalytics;

AWSError<CoreErrors> PartnerCentralAnalyticsErrorMarshaller::FindErrorByName(const char* errorName) const {
  AWSError<CoreErrors> error = PartnerCentralAnalyticsErrorMapper::GetErrorForName(errorName);
  if (error.GetErrorType() != CoreErrors::UNKNOWN) {
    return error;
  }

  return AWSErrorMarshaller::FindErrorByName(errorName);
}