/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/CaseStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace CaseStatusMapper {

static const int PASSED_HASH = HashingUtils::HashString("PASSED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");
static const int COMPLETED_HASH = HashingUtils::HashString("COMPLETED");
static const int TARGET_ERROR_HASH = HashingUtils::HashString("TARGET_ERROR");
static const int TIMED_OUT_HASH = HashingUtils::HashString("TIMED_OUT");
static const int NOT_SCORED_HASH = HashingUtils::HashString("NOT_SCORED");
static const int NOT_RUN_HASH = HashingUtils::HashString("NOT_RUN");

CaseStatus GetCaseStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PASSED_HASH) {
    return CaseStatus::PASSED;
  } else if (hashCode == FAILED_HASH) {
    return CaseStatus::FAILED;
  } else if (hashCode == COMPLETED_HASH) {
    return CaseStatus::COMPLETED;
  } else if (hashCode == TARGET_ERROR_HASH) {
    return CaseStatus::TARGET_ERROR;
  } else if (hashCode == TIMED_OUT_HASH) {
    return CaseStatus::TIMED_OUT;
  } else if (hashCode == NOT_SCORED_HASH) {
    return CaseStatus::NOT_SCORED;
  } else if (hashCode == NOT_RUN_HASH) {
    return CaseStatus::NOT_RUN;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CaseStatus>(hashCode);
  }

  return CaseStatus::NOT_SET;
}

Aws::String GetNameForCaseStatus(CaseStatus enumValue) {
  switch (enumValue) {
    case CaseStatus::NOT_SET:
      return {};
    case CaseStatus::PASSED:
      return "PASSED";
    case CaseStatus::FAILED:
      return "FAILED";
    case CaseStatus::COMPLETED:
      return "COMPLETED";
    case CaseStatus::TARGET_ERROR:
      return "TARGET_ERROR";
    case CaseStatus::TIMED_OUT:
      return "TIMED_OUT";
    case CaseStatus::NOT_SCORED:
      return "NOT_SCORED";
    case CaseStatus::NOT_RUN:
      return "NOT_RUN";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CaseStatusMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
