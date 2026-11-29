/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceTargetStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace ResourceTargetStatusMapper {

static const int AVAILABLE_HASH = HashingUtils::HashString("AVAILABLE");
static const int UNAVAILABLE_HASH = HashingUtils::HashString("UNAVAILABLE");
static const int NOT_FOUND_HASH = HashingUtils::HashString("NOT_FOUND");
static const int DELETING_HASH = HashingUtils::HashString("DELETING");
static const int MIGRATING_HASH = HashingUtils::HashString("MIGRATING");

ResourceTargetStatus GetResourceTargetStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AVAILABLE_HASH) {
    return ResourceTargetStatus::AVAILABLE;
  } else if (hashCode == UNAVAILABLE_HASH) {
    return ResourceTargetStatus::UNAVAILABLE;
  } else if (hashCode == NOT_FOUND_HASH) {
    return ResourceTargetStatus::NOT_FOUND;
  } else if (hashCode == DELETING_HASH) {
    return ResourceTargetStatus::DELETING;
  } else if (hashCode == MIGRATING_HASH) {
    return ResourceTargetStatus::MIGRATING;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ResourceTargetStatus>(hashCode);
  }

  return ResourceTargetStatus::NOT_SET;
}

Aws::String GetNameForResourceTargetStatus(ResourceTargetStatus enumValue) {
  switch (enumValue) {
    case ResourceTargetStatus::NOT_SET:
      return {};
    case ResourceTargetStatus::AVAILABLE:
      return "AVAILABLE";
    case ResourceTargetStatus::UNAVAILABLE:
      return "UNAVAILABLE";
    case ResourceTargetStatus::NOT_FOUND:
      return "NOT_FOUND";
    case ResourceTargetStatus::DELETING:
      return "DELETING";
    case ResourceTargetStatus::MIGRATING:
      return "MIGRATING";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ResourceTargetStatusMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
