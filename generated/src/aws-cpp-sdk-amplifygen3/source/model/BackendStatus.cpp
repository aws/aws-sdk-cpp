/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/BackendStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace BackendStatusMapper {

static const int READY_HASH = HashingUtils::HashString("READY");
static const int CREATING_HASH = HashingUtils::HashString("CREATING");
static const int DELETING_HASH = HashingUtils::HashString("DELETING");
static const int PAUSING_HASH = HashingUtils::HashString("PAUSING");
static const int PAUSED_HASH = HashingUtils::HashString("PAUSED");
static const int RESUMING_HASH = HashingUtils::HashString("RESUMING");

BackendStatus GetBackendStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == READY_HASH) {
    return BackendStatus::READY;
  } else if (hashCode == CREATING_HASH) {
    return BackendStatus::CREATING;
  } else if (hashCode == DELETING_HASH) {
    return BackendStatus::DELETING;
  } else if (hashCode == PAUSING_HASH) {
    return BackendStatus::PAUSING;
  } else if (hashCode == PAUSED_HASH) {
    return BackendStatus::PAUSED;
  } else if (hashCode == RESUMING_HASH) {
    return BackendStatus::RESUMING;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BackendStatus>(hashCode);
  }

  return BackendStatus::NOT_SET;
}

Aws::String GetNameForBackendStatus(BackendStatus enumValue) {
  switch (enumValue) {
    case BackendStatus::NOT_SET:
      return {};
    case BackendStatus::READY:
      return "READY";
    case BackendStatus::CREATING:
      return "CREATING";
    case BackendStatus::DELETING:
      return "DELETING";
    case BackendStatus::PAUSING:
      return "PAUSING";
    case BackendStatus::PAUSED:
      return "PAUSED";
    case BackendStatus::RESUMING:
      return "RESUMING";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BackendStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
