/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/BranchStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace BranchStatusMapper {

static const int READY_HASH = HashingUtils::HashString("READY");
static const int CREATING_HASH = HashingUtils::HashString("CREATING");
static const int DELETING_HASH = HashingUtils::HashString("DELETING");
static const int FAILED_TO_CREATE_HASH = HashingUtils::HashString("FAILED_TO_CREATE");
static const int PAUSING_HASH = HashingUtils::HashString("PAUSING");
static const int PAUSED_HASH = HashingUtils::HashString("PAUSED");
static const int RESUMING_HASH = HashingUtils::HashString("RESUMING");

BranchStatus GetBranchStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == READY_HASH) {
    return BranchStatus::READY;
  } else if (hashCode == CREATING_HASH) {
    return BranchStatus::CREATING;
  } else if (hashCode == DELETING_HASH) {
    return BranchStatus::DELETING;
  } else if (hashCode == FAILED_TO_CREATE_HASH) {
    return BranchStatus::FAILED_TO_CREATE;
  } else if (hashCode == PAUSING_HASH) {
    return BranchStatus::PAUSING;
  } else if (hashCode == PAUSED_HASH) {
    return BranchStatus::PAUSED;
  } else if (hashCode == RESUMING_HASH) {
    return BranchStatus::RESUMING;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BranchStatus>(hashCode);
  }

  return BranchStatus::NOT_SET;
}

Aws::String GetNameForBranchStatus(BranchStatus enumValue) {
  switch (enumValue) {
    case BranchStatus::NOT_SET:
      return {};
    case BranchStatus::READY:
      return "READY";
    case BranchStatus::CREATING:
      return "CREATING";
    case BranchStatus::DELETING:
      return "DELETING";
    case BranchStatus::FAILED_TO_CREATE:
      return "FAILED_TO_CREATE";
    case BranchStatus::PAUSING:
      return "PAUSING";
    case BranchStatus::PAUSED:
      return "PAUSED";
    case BranchStatus::RESUMING:
      return "RESUMING";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BranchStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
