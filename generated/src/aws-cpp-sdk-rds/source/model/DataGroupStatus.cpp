/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/rds/model/DataGroupStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {
namespace DataGroupStatusMapper {

static const int creating_HASH = HashingUtils::HashString("creating");
static const int create_failed_HASH = HashingUtils::HashString("create-failed");
static const int active_HASH = HashingUtils::HashString("active");
static const int inaccessible_encryption_credentials_HASH = HashingUtils::HashString("inaccessible-encryption-credentials");
static const int preparing_for_move_HASH = HashingUtils::HashString("preparing-for-move");
static const int cancelling_move_HASH = HashingUtils::HashString("cancelling-move");
static const int ready_to_move_HASH = HashingUtils::HashString("ready-to-move");
static const int move_in_progress_HASH = HashingUtils::HashString("move-in-progress");
static const int deleting_HASH = HashingUtils::HashString("deleting");
static const int restoring_HASH = HashingUtils::HashString("restoring");
static const int modifying_HASH = HashingUtils::HashString("modifying");

DataGroupStatus GetDataGroupStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == creating_HASH) {
    return DataGroupStatus::creating;
  } else if (hashCode == create_failed_HASH) {
    return DataGroupStatus::create_failed;
  } else if (hashCode == active_HASH) {
    return DataGroupStatus::active;
  } else if (hashCode == inaccessible_encryption_credentials_HASH) {
    return DataGroupStatus::inaccessible_encryption_credentials;
  } else if (hashCode == preparing_for_move_HASH) {
    return DataGroupStatus::preparing_for_move;
  } else if (hashCode == cancelling_move_HASH) {
    return DataGroupStatus::cancelling_move;
  } else if (hashCode == ready_to_move_HASH) {
    return DataGroupStatus::ready_to_move;
  } else if (hashCode == move_in_progress_HASH) {
    return DataGroupStatus::move_in_progress;
  } else if (hashCode == deleting_HASH) {
    return DataGroupStatus::deleting;
  } else if (hashCode == restoring_HASH) {
    return DataGroupStatus::restoring;
  } else if (hashCode == modifying_HASH) {
    return DataGroupStatus::modifying;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DataGroupStatus>(hashCode);
  }

  return DataGroupStatus::NOT_SET;
}

Aws::String GetNameForDataGroupStatus(DataGroupStatus enumValue) {
  switch (enumValue) {
    case DataGroupStatus::NOT_SET:
      return {};
    case DataGroupStatus::creating:
      return "creating";
    case DataGroupStatus::create_failed:
      return "create-failed";
    case DataGroupStatus::active:
      return "active";
    case DataGroupStatus::inaccessible_encryption_credentials:
      return "inaccessible-encryption-credentials";
    case DataGroupStatus::preparing_for_move:
      return "preparing-for-move";
    case DataGroupStatus::cancelling_move:
      return "cancelling-move";
    case DataGroupStatus::ready_to_move:
      return "ready-to-move";
    case DataGroupStatus::move_in_progress:
      return "move-in-progress";
    case DataGroupStatus::deleting:
      return "deleting";
    case DataGroupStatus::restoring:
      return "restoring";
    case DataGroupStatus::modifying:
      return "modifying";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DataGroupStatusMapper
}  // namespace Model
}  // namespace RDS
}  // namespace Aws
