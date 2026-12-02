/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/DiskStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace DiskStatusMapper {

static const int AVAILABLE_HASH = HashingUtils::HashString("AVAILABLE");
static const int ASSOCIATED_HASH = HashingUtils::HashString("ASSOCIATED");

DiskStatus GetDiskStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AVAILABLE_HASH) {
    return DiskStatus::AVAILABLE;
  } else if (hashCode == ASSOCIATED_HASH) {
    return DiskStatus::ASSOCIATED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DiskStatus>(hashCode);
  }

  return DiskStatus::NOT_SET;
}

Aws::String GetNameForDiskStatus(DiskStatus enumValue) {
  switch (enumValue) {
    case DiskStatus::NOT_SET:
      return {};
    case DiskStatus::AVAILABLE:
      return "AVAILABLE";
    case DiskStatus::ASSOCIATED:
      return "ASSOCIATED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DiskStatusMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
