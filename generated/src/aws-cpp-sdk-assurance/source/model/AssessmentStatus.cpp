/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/AssessmentStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace AssessmentStatusMapper {

static const int SCHEDULED_HASH = HashingUtils::HashString("SCHEDULED");
static const int IN_PROGRESS_HASH = HashingUtils::HashString("IN_PROGRESS");
static const int NEEDS_ATTENTION_HASH = HashingUtils::HashString("NEEDS_ATTENTION");
static const int FINISHED_HASH = HashingUtils::HashString("FINISHED");
static const int NOT_APPLICABLE_HASH = HashingUtils::HashString("NOT_APPLICABLE");
static const int ERROR__HASH = HashingUtils::HashString("ERROR");
static const int USER_ERROR_HASH = HashingUtils::HashString("USER_ERROR");

AssessmentStatus GetAssessmentStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SCHEDULED_HASH) {
    return AssessmentStatus::SCHEDULED;
  } else if (hashCode == IN_PROGRESS_HASH) {
    return AssessmentStatus::IN_PROGRESS;
  } else if (hashCode == NEEDS_ATTENTION_HASH) {
    return AssessmentStatus::NEEDS_ATTENTION;
  } else if (hashCode == FINISHED_HASH) {
    return AssessmentStatus::FINISHED;
  } else if (hashCode == NOT_APPLICABLE_HASH) {
    return AssessmentStatus::NOT_APPLICABLE;
  } else if (hashCode == ERROR__HASH) {
    return AssessmentStatus::ERROR_;
  } else if (hashCode == USER_ERROR_HASH) {
    return AssessmentStatus::USER_ERROR;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AssessmentStatus>(hashCode);
  }

  return AssessmentStatus::NOT_SET;
}

Aws::String GetNameForAssessmentStatus(AssessmentStatus enumValue) {
  switch (enumValue) {
    case AssessmentStatus::NOT_SET:
      return {};
    case AssessmentStatus::SCHEDULED:
      return "SCHEDULED";
    case AssessmentStatus::IN_PROGRESS:
      return "IN_PROGRESS";
    case AssessmentStatus::NEEDS_ATTENTION:
      return "NEEDS_ATTENTION";
    case AssessmentStatus::FINISHED:
      return "FINISHED";
    case AssessmentStatus::NOT_APPLICABLE:
      return "NOT_APPLICABLE";
    case AssessmentStatus::ERROR_:
      return "ERROR";
    case AssessmentStatus::USER_ERROR:
      return "USER_ERROR";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AssessmentStatusMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
