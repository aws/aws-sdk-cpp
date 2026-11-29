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
enum class SizingNasDataProfile { NOT_SET, STANDARD, STRUCTURED, NON_DEDUPABLE };

namespace SizingNasDataProfileMapper {
AWS_BACKUPEXTERNAL_API SizingNasDataProfile GetSizingNasDataProfileForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForSizingNasDataProfile(SizingNasDataProfile value);
}  // namespace SizingNasDataProfileMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
