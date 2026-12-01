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
enum class ServiceQuotaResourceType { NOT_SET, ACCOUNT };

namespace ServiceQuotaResourceTypeMapper {
AWS_BACKUPEXTERNAL_API ServiceQuotaResourceType GetServiceQuotaResourceTypeForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForServiceQuotaResourceType(ServiceQuotaResourceType value);
}  // namespace ServiceQuotaResourceTypeMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
