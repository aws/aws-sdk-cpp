/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/dsql/model/VersionStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace DSQL {
namespace Model {
namespace VersionStatusMapper {

static const int IN_PROGRESS_HASH = HashingUtils::HashString("IN_PROGRESS");
static const int PENDING_MULTI_REGION_SYNC_HASH = HashingUtils::HashString("PENDING_MULTI_REGION_SYNC");
static const int COMPLETE_HASH = HashingUtils::HashString("COMPLETE");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

VersionStatus GetVersionStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == IN_PROGRESS_HASH) {
    return VersionStatus::IN_PROGRESS;
  } else if (hashCode == PENDING_MULTI_REGION_SYNC_HASH) {
    return VersionStatus::PENDING_MULTI_REGION_SYNC;
  } else if (hashCode == COMPLETE_HASH) {
    return VersionStatus::COMPLETE;
  } else if (hashCode == FAILED_HASH) {
    return VersionStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<VersionStatus>(hashCode);
  }

  return VersionStatus::NOT_SET;
}

Aws::String GetNameForVersionStatus(VersionStatus enumValue) {
  switch (enumValue) {
    case VersionStatus::NOT_SET:
      return {};
    case VersionStatus::IN_PROGRESS:
      return "IN_PROGRESS";
    case VersionStatus::PENDING_MULTI_REGION_SYNC:
      return "PENDING_MULTI_REGION_SYNC";
    case VersionStatus::COMPLETE:
      return "COMPLETE";
    case VersionStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace VersionStatusMapper
}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
