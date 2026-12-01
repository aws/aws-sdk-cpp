/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceProviderType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace ResourceProviderTypeMapper {

static const int MSSQL_SERVER_HASH = HashingUtils::HashString("MSSQL_SERVER");
static const int NAS_SHARE_HASH = HashingUtils::HashString("NAS_SHARE");
static const int ORACLEDB_SERVER_HASH = HashingUtils::HashString("ORACLEDB_SERVER");
static const int ORACLEDB_CLUSTER_HASH = HashingUtils::HashString("ORACLEDB_CLUSTER");
static const int SERVER_HOST_HASH = HashingUtils::HashString("SERVER_HOST");
static const int VMWARE_ESXI_HASH = HashingUtils::HashString("VMWARE_ESXI");
static const int VMWARE_VCENTER_HASH = HashingUtils::HashString("VMWARE_VCENTER");

ResourceProviderType GetResourceProviderTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MSSQL_SERVER_HASH) {
    return ResourceProviderType::MSSQL_SERVER;
  } else if (hashCode == NAS_SHARE_HASH) {
    return ResourceProviderType::NAS_SHARE;
  } else if (hashCode == ORACLEDB_SERVER_HASH) {
    return ResourceProviderType::ORACLEDB_SERVER;
  } else if (hashCode == ORACLEDB_CLUSTER_HASH) {
    return ResourceProviderType::ORACLEDB_CLUSTER;
  } else if (hashCode == SERVER_HOST_HASH) {
    return ResourceProviderType::SERVER_HOST;
  } else if (hashCode == VMWARE_ESXI_HASH) {
    return ResourceProviderType::VMWARE_ESXI;
  } else if (hashCode == VMWARE_VCENTER_HASH) {
    return ResourceProviderType::VMWARE_VCENTER;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ResourceProviderType>(hashCode);
  }

  return ResourceProviderType::NOT_SET;
}

Aws::String GetNameForResourceProviderType(ResourceProviderType enumValue) {
  switch (enumValue) {
    case ResourceProviderType::NOT_SET:
      return {};
    case ResourceProviderType::MSSQL_SERVER:
      return "MSSQL_SERVER";
    case ResourceProviderType::NAS_SHARE:
      return "NAS_SHARE";
    case ResourceProviderType::ORACLEDB_SERVER:
      return "ORACLEDB_SERVER";
    case ResourceProviderType::ORACLEDB_CLUSTER:
      return "ORACLEDB_CLUSTER";
    case ResourceProviderType::SERVER_HOST:
      return "SERVER_HOST";
    case ResourceProviderType::VMWARE_ESXI:
      return "VMWARE_ESXI";
    case ResourceProviderType::VMWARE_VCENTER:
      return "VMWARE_VCENTER";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ResourceProviderTypeMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
