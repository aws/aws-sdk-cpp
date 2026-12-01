/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/s3tables/S3Tables_EXPORTS.h>

namespace Aws {
namespace S3Tables {
namespace Model {
enum class StorageLensMetricsCategoryType { NOT_SET, ActivityMetrics, MaintenanceMetrics, StorageMetrics };

namespace StorageLensMetricsCategoryTypeMapper {
AWS_S3TABLES_API StorageLensMetricsCategoryType GetStorageLensMetricsCategoryTypeForName(const Aws::String& name);

AWS_S3TABLES_API Aws::String GetNameForStorageLensMetricsCategoryType(StorageLensMetricsCategoryType value);
}  // namespace StorageLensMetricsCategoryTypeMapper
}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
