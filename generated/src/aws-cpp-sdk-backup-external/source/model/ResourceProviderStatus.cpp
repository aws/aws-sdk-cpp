/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceProviderStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace ResourceProviderStatusMapper {

static const int DELETING_HASH = HashingUtils::HashString("DELETING");
static const int DELETION_FAILED_HASH = HashingUtils::HashString("DELETION_FAILED");
static const int MIGRATING_HASH = HashingUtils::HashString("MIGRATING");
static const int MIGRATION_FAILED_HASH = HashingUtils::HashString("MIGRATION_FAILED");
static const int SYNCING_HASH = HashingUtils::HashString("SYNCING");
static const int SYNC_COMPLETED_HASH = HashingUtils::HashString("SYNC_COMPLETED");
static const int SYNC_FAILED_HASH = HashingUtils::HashString("SYNC_FAILED");

ResourceProviderStatus GetResourceProviderStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DELETING_HASH) {
    return ResourceProviderStatus::DELETING;
  } else if (hashCode == DELETION_FAILED_HASH) {
    return ResourceProviderStatus::DELETION_FAILED;
  } else if (hashCode == MIGRATING_HASH) {
    return ResourceProviderStatus::MIGRATING;
  } else if (hashCode == MIGRATION_FAILED_HASH) {
    return ResourceProviderStatus::MIGRATION_FAILED;
  } else if (hashCode == SYNCING_HASH) {
    return ResourceProviderStatus::SYNCING;
  } else if (hashCode == SYNC_COMPLETED_HASH) {
    return ResourceProviderStatus::SYNC_COMPLETED;
  } else if (hashCode == SYNC_FAILED_HASH) {
    return ResourceProviderStatus::SYNC_FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ResourceProviderStatus>(hashCode);
  }

  return ResourceProviderStatus::NOT_SET;
}

Aws::String GetNameForResourceProviderStatus(ResourceProviderStatus enumValue) {
  switch (enumValue) {
    case ResourceProviderStatus::NOT_SET:
      return {};
    case ResourceProviderStatus::DELETING:
      return "DELETING";
    case ResourceProviderStatus::DELETION_FAILED:
      return "DELETION_FAILED";
    case ResourceProviderStatus::MIGRATING:
      return "MIGRATING";
    case ResourceProviderStatus::MIGRATION_FAILED:
      return "MIGRATION_FAILED";
    case ResourceProviderStatus::SYNCING:
      return "SYNCING";
    case ResourceProviderStatus::SYNC_COMPLETED:
      return "SYNC_COMPLETED";
    case ResourceProviderStatus::SYNC_FAILED:
      return "SYNC_FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ResourceProviderStatusMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
