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
enum class SizingIntervalUnit { NOT_SET, HOURS, DAYS, WEEKS, MONTHS, YEARS };

namespace SizingIntervalUnitMapper {
AWS_BACKUPEXTERNAL_API SizingIntervalUnit GetSizingIntervalUnitForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForSizingIntervalUnit(SizingIntervalUnit value);
}  // namespace SizingIntervalUnitMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
