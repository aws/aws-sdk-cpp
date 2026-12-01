/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/ResourceActivitiesQueryStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace ResourceActivitiesQueryStatusMapper {

static const int RUNNING_HASH = HashingUtils::HashString("RUNNING");
static const int COMPLETE_HASH = HashingUtils::HashString("COMPLETE");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");
static const int EXPIRED_HASH = HashingUtils::HashString("EXPIRED");

ResourceActivitiesQueryStatus GetResourceActivitiesQueryStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == RUNNING_HASH) {
    return ResourceActivitiesQueryStatus::RUNNING;
  } else if (hashCode == COMPLETE_HASH) {
    return ResourceActivitiesQueryStatus::COMPLETE;
  } else if (hashCode == FAILED_HASH) {
    return ResourceActivitiesQueryStatus::FAILED;
  } else if (hashCode == EXPIRED_HASH) {
    return ResourceActivitiesQueryStatus::EXPIRED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ResourceActivitiesQueryStatus>(hashCode);
  }

  return ResourceActivitiesQueryStatus::NOT_SET;
}

Aws::String GetNameForResourceActivitiesQueryStatus(ResourceActivitiesQueryStatus enumValue) {
  switch (enumValue) {
    case ResourceActivitiesQueryStatus::NOT_SET:
      return {};
    case ResourceActivitiesQueryStatus::RUNNING:
      return "RUNNING";
    case ResourceActivitiesQueryStatus::COMPLETE:
      return "COMPLETE";
    case ResourceActivitiesQueryStatus::FAILED:
      return "FAILED";
    case ResourceActivitiesQueryStatus::EXPIRED:
      return "EXPIRED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ResourceActivitiesQueryStatusMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
