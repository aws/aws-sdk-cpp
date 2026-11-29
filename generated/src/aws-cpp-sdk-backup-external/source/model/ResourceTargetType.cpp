/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceTargetType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace ResourceTargetTypeMapper {

static const int MSSQL_DATABASE_HASH = HashingUtils::HashString("MSSQL_DATABASE");
static const int NAS_FILESYSTEM_HASH = HashingUtils::HashString("NAS_FILESYSTEM");
static const int ORACLEDB_DATABASE_HASH = HashingUtils::HashString("ORACLEDB_DATABASE");
static const int SERVER_FILESYSTEM_HASH = HashingUtils::HashString("SERVER_FILESYSTEM");
static const int VMWARE_VM_HASH = HashingUtils::HashString("VMWARE_VM");

ResourceTargetType GetResourceTargetTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MSSQL_DATABASE_HASH) {
    return ResourceTargetType::MSSQL_DATABASE;
  } else if (hashCode == NAS_FILESYSTEM_HASH) {
    return ResourceTargetType::NAS_FILESYSTEM;
  } else if (hashCode == ORACLEDB_DATABASE_HASH) {
    return ResourceTargetType::ORACLEDB_DATABASE;
  } else if (hashCode == SERVER_FILESYSTEM_HASH) {
    return ResourceTargetType::SERVER_FILESYSTEM;
  } else if (hashCode == VMWARE_VM_HASH) {
    return ResourceTargetType::VMWARE_VM;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ResourceTargetType>(hashCode);
  }

  return ResourceTargetType::NOT_SET;
}

Aws::String GetNameForResourceTargetType(ResourceTargetType enumValue) {
  switch (enumValue) {
    case ResourceTargetType::NOT_SET:
      return {};
    case ResourceTargetType::MSSQL_DATABASE:
      return "MSSQL_DATABASE";
    case ResourceTargetType::NAS_FILESYSTEM:
      return "NAS_FILESYSTEM";
    case ResourceTargetType::ORACLEDB_DATABASE:
      return "ORACLEDB_DATABASE";
    case ResourceTargetType::SERVER_FILESYSTEM:
      return "SERVER_FILESYSTEM";
    case ResourceTargetType::VMWARE_VM:
      return "VMWARE_VM";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ResourceTargetTypeMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
