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
enum class NasProtocol { NOT_SET, NFS_3, NFS_4_1, SMB };

namespace NasProtocolMapper {
AWS_BACKUPEXTERNAL_API NasProtocol GetNasProtocolForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForNasProtocol(NasProtocol value);
}  // namespace NasProtocolMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
