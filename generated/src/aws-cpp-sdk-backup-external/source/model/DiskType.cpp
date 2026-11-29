/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/DiskType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace DiskTypeMapper {

static const int DATA_HASH = HashingUtils::HashString("DATA");
static const int METADATA_HASH = HashingUtils::HashString("METADATA");

DiskType GetDiskTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DATA_HASH) {
    return DiskType::DATA;
  } else if (hashCode == METADATA_HASH) {
    return DiskType::METADATA;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DiskType>(hashCode);
  }

  return DiskType::NOT_SET;
}

Aws::String GetNameForDiskType(DiskType enumValue) {
  switch (enumValue) {
    case DiskType::NOT_SET:
      return {};
    case DiskType::DATA:
      return "DATA";
    case DiskType::METADATA:
      return "METADATA";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DiskTypeMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
