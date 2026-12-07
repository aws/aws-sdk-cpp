/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/partnercentral-account/model/BusinessPlanAttachmentImportTaskStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {
namespace BusinessPlanAttachmentImportTaskStatusMapper {

static const int IN_PROGRESS_HASH = HashingUtils::HashString("IN_PROGRESS");
static const int SUCCEEDED_HASH = HashingUtils::HashString("SUCCEEDED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");
static const int CANCELED_HASH = HashingUtils::HashString("CANCELED");

BusinessPlanAttachmentImportTaskStatus GetBusinessPlanAttachmentImportTaskStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == IN_PROGRESS_HASH) {
    return BusinessPlanAttachmentImportTaskStatus::IN_PROGRESS;
  } else if (hashCode == SUCCEEDED_HASH) {
    return BusinessPlanAttachmentImportTaskStatus::SUCCEEDED;
  } else if (hashCode == FAILED_HASH) {
    return BusinessPlanAttachmentImportTaskStatus::FAILED;
  } else if (hashCode == CANCELED_HASH) {
    return BusinessPlanAttachmentImportTaskStatus::CANCELED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BusinessPlanAttachmentImportTaskStatus>(hashCode);
  }

  return BusinessPlanAttachmentImportTaskStatus::NOT_SET;
}

Aws::String GetNameForBusinessPlanAttachmentImportTaskStatus(BusinessPlanAttachmentImportTaskStatus enumValue) {
  switch (enumValue) {
    case BusinessPlanAttachmentImportTaskStatus::NOT_SET:
      return {};
    case BusinessPlanAttachmentImportTaskStatus::IN_PROGRESS:
      return "IN_PROGRESS";
    case BusinessPlanAttachmentImportTaskStatus::SUCCEEDED:
      return "SUCCEEDED";
    case BusinessPlanAttachmentImportTaskStatus::FAILED:
      return "FAILED";
    case BusinessPlanAttachmentImportTaskStatus::CANCELED:
      return "CANCELED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BusinessPlanAttachmentImportTaskStatusMapper
}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
