/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/workspaces/model/EnforcedPolicySyncStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace WorkSpaces {
namespace Model {
namespace EnforcedPolicySyncStatusMapper {

static const int PENDING_UPDATE_HASH = HashingUtils::HashString("PENDING_UPDATE");
static const int IN_SYNC_HASH = HashingUtils::HashString("IN_SYNC");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

EnforcedPolicySyncStatus GetEnforcedPolicySyncStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_UPDATE_HASH) {
    return EnforcedPolicySyncStatus::PENDING_UPDATE;
  } else if (hashCode == IN_SYNC_HASH) {
    return EnforcedPolicySyncStatus::IN_SYNC;
  } else if (hashCode == FAILED_HASH) {
    return EnforcedPolicySyncStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EnforcedPolicySyncStatus>(hashCode);
  }

  return EnforcedPolicySyncStatus::NOT_SET;
}

Aws::String GetNameForEnforcedPolicySyncStatus(EnforcedPolicySyncStatus enumValue) {
  switch (enumValue) {
    case EnforcedPolicySyncStatus::NOT_SET:
      return {};
    case EnforcedPolicySyncStatus::PENDING_UPDATE:
      return "PENDING_UPDATE";
    case EnforcedPolicySyncStatus::IN_SYNC:
      return "IN_SYNC";
    case EnforcedPolicySyncStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EnforcedPolicySyncStatusMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
