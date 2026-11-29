/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/ExperimentRunStatusReason.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace ExperimentRunStatusReasonMapper {

static const int STOPPED_HASH = HashingUtils::HashString("STOPPED");
static const int RUNNER_FAILED_HASH = HashingUtils::HashString("RUNNER_FAILED");
static const int RESULTS_WRITE_DENIED_HASH = HashingUtils::HashString("RESULTS_WRITE_DENIED");
static const int INTERNAL_ERROR_HASH = HashingUtils::HashString("INTERNAL_ERROR");
static const int RESULTS_WRITE_FAILED_HASH = HashingUtils::HashString("RESULTS_WRITE_FAILED");

ExperimentRunStatusReason GetExperimentRunStatusReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == STOPPED_HASH) {
    return ExperimentRunStatusReason::STOPPED;
  } else if (hashCode == RUNNER_FAILED_HASH) {
    return ExperimentRunStatusReason::RUNNER_FAILED;
  } else if (hashCode == RESULTS_WRITE_DENIED_HASH) {
    return ExperimentRunStatusReason::RESULTS_WRITE_DENIED;
  } else if (hashCode == INTERNAL_ERROR_HASH) {
    return ExperimentRunStatusReason::INTERNAL_ERROR;
  } else if (hashCode == RESULTS_WRITE_FAILED_HASH) {
    return ExperimentRunStatusReason::RESULTS_WRITE_FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ExperimentRunStatusReason>(hashCode);
  }

  return ExperimentRunStatusReason::NOT_SET;
}

Aws::String GetNameForExperimentRunStatusReason(ExperimentRunStatusReason enumValue) {
  switch (enumValue) {
    case ExperimentRunStatusReason::NOT_SET:
      return {};
    case ExperimentRunStatusReason::STOPPED:
      return "STOPPED";
    case ExperimentRunStatusReason::RUNNER_FAILED:
      return "RUNNER_FAILED";
    case ExperimentRunStatusReason::RESULTS_WRITE_DENIED:
      return "RESULTS_WRITE_DENIED";
    case ExperimentRunStatusReason::INTERNAL_ERROR:
      return "INTERNAL_ERROR";
    case ExperimentRunStatusReason::RESULTS_WRITE_FAILED:
      return "RESULTS_WRITE_FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ExperimentRunStatusReasonMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
