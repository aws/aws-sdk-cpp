/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace BackupExternal {
namespace Model {
enum class ResourceProviderType {
  NOT_SET,
  MSSQL_SERVER,
  NAS_SHARE,
  ORACLEDB_SERVER,
  ORACLEDB_CLUSTER,
  SERVER_HOST,
  VMWARE_ESXI,
  VMWARE_VCENTER
};

namespace ResourceProviderTypeMapper {
AWS_BACKUPEXTERNAL_API ResourceProviderType GetResourceProviderTypeForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForResourceProviderType(ResourceProviderType value);
}  // namespace ResourceProviderTypeMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
