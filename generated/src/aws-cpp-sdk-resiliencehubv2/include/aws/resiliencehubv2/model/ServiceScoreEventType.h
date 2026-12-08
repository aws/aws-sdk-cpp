/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>

namespace Aws {
namespace resiliencehubv2 {
namespace Model {
enum class ServiceScoreEventType {
  NOT_SET,
  FAILURE_MODE_ASSESSMENT_COMPLETED,
  FAILURE_MODE_FINDING_CHANGED,
  TEST_RUN_COMPLETED,
  FAILURE_MODE_ASSESSMENT_RECENCY_THRESHOLD_CROSSED,
  SCORING_CONFIGURATION_CHANGED
};

namespace ServiceScoreEventTypeMapper {
AWS_RESILIENCEHUBV2_API ServiceScoreEventType GetServiceScoreEventTypeForName(const Aws::String& name);

AWS_RESILIENCEHUBV2_API Aws::String GetNameForServiceScoreEventType(ServiceScoreEventType value);
}  // namespace ServiceScoreEventTypeMapper
}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
