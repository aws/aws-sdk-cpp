/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/resiliencehubv2/model/ScoreSignalName.h>

using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {
namespace ScoreSignalNameMapper {

static const int FAILURE_MODE_FINDING_SEVERITY_HASH = HashingUtils::HashString("FAILURE_MODE_FINDING_SEVERITY");
static const int FAILURE_MODE_FINDING_RESOLUTION_RATE_HASH = HashingUtils::HashString("FAILURE_MODE_FINDING_RESOLUTION_RATE");
static const int POLICY_ACHIEVABILITY_HASH = HashingUtils::HashString("POLICY_ACHIEVABILITY");
static const int FAILURE_MODE_ASSESSMENT_RECENCY_HASH = HashingUtils::HashString("FAILURE_MODE_ASSESSMENT_RECENCY");
static const int TEST_RUN_SUCCESS_RATE_HASH = HashingUtils::HashString("TEST_RUN_SUCCESS_RATE");

ScoreSignalName GetScoreSignalNameForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == FAILURE_MODE_FINDING_SEVERITY_HASH) {
    return ScoreSignalName::FAILURE_MODE_FINDING_SEVERITY;
  } else if (hashCode == FAILURE_MODE_FINDING_RESOLUTION_RATE_HASH) {
    return ScoreSignalName::FAILURE_MODE_FINDING_RESOLUTION_RATE;
  } else if (hashCode == POLICY_ACHIEVABILITY_HASH) {
    return ScoreSignalName::POLICY_ACHIEVABILITY;
  } else if (hashCode == FAILURE_MODE_ASSESSMENT_RECENCY_HASH) {
    return ScoreSignalName::FAILURE_MODE_ASSESSMENT_RECENCY;
  } else if (hashCode == TEST_RUN_SUCCESS_RATE_HASH) {
    return ScoreSignalName::TEST_RUN_SUCCESS_RATE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ScoreSignalName>(hashCode);
  }

  return ScoreSignalName::NOT_SET;
}

Aws::String GetNameForScoreSignalName(ScoreSignalName enumValue) {
  switch (enumValue) {
    case ScoreSignalName::NOT_SET:
      return {};
    case ScoreSignalName::FAILURE_MODE_FINDING_SEVERITY:
      return "FAILURE_MODE_FINDING_SEVERITY";
    case ScoreSignalName::FAILURE_MODE_FINDING_RESOLUTION_RATE:
      return "FAILURE_MODE_FINDING_RESOLUTION_RATE";
    case ScoreSignalName::POLICY_ACHIEVABILITY:
      return "POLICY_ACHIEVABILITY";
    case ScoreSignalName::FAILURE_MODE_ASSESSMENT_RECENCY:
      return "FAILURE_MODE_ASSESSMENT_RECENCY";
    case ScoreSignalName::TEST_RUN_SUCCESS_RATE:
      return "TEST_RUN_SUCCESS_RATE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ScoreSignalNameMapper
}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
