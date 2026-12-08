/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/resiliencehubv2/model/ServiceScoreEventType.h>

using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {
namespace ServiceScoreEventTypeMapper {

static const int FAILURE_MODE_ASSESSMENT_COMPLETED_HASH = HashingUtils::HashString("FAILURE_MODE_ASSESSMENT_COMPLETED");
static const int FAILURE_MODE_FINDING_CHANGED_HASH = HashingUtils::HashString("FAILURE_MODE_FINDING_CHANGED");
static const int TEST_RUN_COMPLETED_HASH = HashingUtils::HashString("TEST_RUN_COMPLETED");
static const int FAILURE_MODE_ASSESSMENT_RECENCY_THRESHOLD_CROSSED_HASH =
    HashingUtils::HashString("FAILURE_MODE_ASSESSMENT_RECENCY_THRESHOLD_CROSSED");
static const int SCORING_CONFIGURATION_CHANGED_HASH = HashingUtils::HashString("SCORING_CONFIGURATION_CHANGED");

ServiceScoreEventType GetServiceScoreEventTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == FAILURE_MODE_ASSESSMENT_COMPLETED_HASH) {
    return ServiceScoreEventType::FAILURE_MODE_ASSESSMENT_COMPLETED;
  } else if (hashCode == FAILURE_MODE_FINDING_CHANGED_HASH) {
    return ServiceScoreEventType::FAILURE_MODE_FINDING_CHANGED;
  } else if (hashCode == TEST_RUN_COMPLETED_HASH) {
    return ServiceScoreEventType::TEST_RUN_COMPLETED;
  } else if (hashCode == FAILURE_MODE_ASSESSMENT_RECENCY_THRESHOLD_CROSSED_HASH) {
    return ServiceScoreEventType::FAILURE_MODE_ASSESSMENT_RECENCY_THRESHOLD_CROSSED;
  } else if (hashCode == SCORING_CONFIGURATION_CHANGED_HASH) {
    return ServiceScoreEventType::SCORING_CONFIGURATION_CHANGED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ServiceScoreEventType>(hashCode);
  }

  return ServiceScoreEventType::NOT_SET;
}

Aws::String GetNameForServiceScoreEventType(ServiceScoreEventType enumValue) {
  switch (enumValue) {
    case ServiceScoreEventType::NOT_SET:
      return {};
    case ServiceScoreEventType::FAILURE_MODE_ASSESSMENT_COMPLETED:
      return "FAILURE_MODE_ASSESSMENT_COMPLETED";
    case ServiceScoreEventType::FAILURE_MODE_FINDING_CHANGED:
      return "FAILURE_MODE_FINDING_CHANGED";
    case ServiceScoreEventType::TEST_RUN_COMPLETED:
      return "TEST_RUN_COMPLETED";
    case ServiceScoreEventType::FAILURE_MODE_ASSESSMENT_RECENCY_THRESHOLD_CROSSED:
      return "FAILURE_MODE_ASSESSMENT_RECENCY_THRESHOLD_CROSSED";
    case ServiceScoreEventType::SCORING_CONFIGURATION_CHANGED:
      return "SCORING_CONFIGURATION_CHANGED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ServiceScoreEventTypeMapper
}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
