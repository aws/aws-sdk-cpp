/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/partnercentral-account/model/BusinessPlanSubmissionTaskStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {
namespace BusinessPlanSubmissionTaskStatusMapper {

static const int IN_PROGRESS_HASH = HashingUtils::HashString("IN_PROGRESS");
static const int SUCCEEDED_HASH = HashingUtils::HashString("SUCCEEDED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");
static const int CANCELED_HASH = HashingUtils::HashString("CANCELED");

BusinessPlanSubmissionTaskStatus GetBusinessPlanSubmissionTaskStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == IN_PROGRESS_HASH) {
    return BusinessPlanSubmissionTaskStatus::IN_PROGRESS;
  } else if (hashCode == SUCCEEDED_HASH) {
    return BusinessPlanSubmissionTaskStatus::SUCCEEDED;
  } else if (hashCode == FAILED_HASH) {
    return BusinessPlanSubmissionTaskStatus::FAILED;
  } else if (hashCode == CANCELED_HASH) {
    return BusinessPlanSubmissionTaskStatus::CANCELED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BusinessPlanSubmissionTaskStatus>(hashCode);
  }

  return BusinessPlanSubmissionTaskStatus::NOT_SET;
}

Aws::String GetNameForBusinessPlanSubmissionTaskStatus(BusinessPlanSubmissionTaskStatus enumValue) {
  switch (enumValue) {
    case BusinessPlanSubmissionTaskStatus::NOT_SET:
      return {};
    case BusinessPlanSubmissionTaskStatus::IN_PROGRESS:
      return "IN_PROGRESS";
    case BusinessPlanSubmissionTaskStatus::SUCCEEDED:
      return "SUCCEEDED";
    case BusinessPlanSubmissionTaskStatus::FAILED:
      return "FAILED";
    case BusinessPlanSubmissionTaskStatus::CANCELED:
      return "CANCELED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BusinessPlanSubmissionTaskStatusMapper
}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
