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
enum class MssqlDatabaseRecoveryModel { NOT_SET, SIMPLE, FULL, BULK_LOGGED };

namespace MssqlDatabaseRecoveryModelMapper {
AWS_BACKUPEXTERNAL_API MssqlDatabaseRecoveryModel GetMssqlDatabaseRecoveryModelForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForMssqlDatabaseRecoveryModel(MssqlDatabaseRecoveryModel value);
}  // namespace MssqlDatabaseRecoveryModelMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
