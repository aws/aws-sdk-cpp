/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/s3tables/model/StorageLensMetricsCategoryType.h>

using namespace Aws::Utils;

namespace Aws {
namespace S3Tables {
namespace Model {
namespace StorageLensMetricsCategoryTypeMapper {

static const int ActivityMetrics_HASH = HashingUtils::HashString("ActivityMetrics");
static const int MaintenanceMetrics_HASH = HashingUtils::HashString("MaintenanceMetrics");
static const int StorageMetrics_HASH = HashingUtils::HashString("StorageMetrics");

StorageLensMetricsCategoryType GetStorageLensMetricsCategoryTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ActivityMetrics_HASH) {
    return StorageLensMetricsCategoryType::ActivityMetrics;
  } else if (hashCode == MaintenanceMetrics_HASH) {
    return StorageLensMetricsCategoryType::MaintenanceMetrics;
  } else if (hashCode == StorageMetrics_HASH) {
    return StorageLensMetricsCategoryType::StorageMetrics;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<StorageLensMetricsCategoryType>(hashCode);
  }

  return StorageLensMetricsCategoryType::NOT_SET;
}

Aws::String GetNameForStorageLensMetricsCategoryType(StorageLensMetricsCategoryType enumValue) {
  switch (enumValue) {
    case StorageLensMetricsCategoryType::NOT_SET:
      return {};
    case StorageLensMetricsCategoryType::ActivityMetrics:
      return "ActivityMetrics";
    case StorageLensMetricsCategoryType::MaintenanceMetrics:
      return "MaintenanceMetrics";
    case StorageLensMetricsCategoryType::StorageMetrics:
      return "StorageMetrics";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace StorageLensMetricsCategoryTypeMapper
}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
