/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/s3tables/model/StorageLensOutputFormat.h>

using namespace Aws::Utils;

namespace Aws {
namespace S3Tables {
namespace Model {
namespace StorageLensOutputFormatMapper {

static const int CSV_HASH = HashingUtils::HashString("CSV");
static const int Parquet_HASH = HashingUtils::HashString("Parquet");

StorageLensOutputFormat GetStorageLensOutputFormatForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CSV_HASH) {
    return StorageLensOutputFormat::CSV;
  } else if (hashCode == Parquet_HASH) {
    return StorageLensOutputFormat::Parquet;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<StorageLensOutputFormat>(hashCode);
  }

  return StorageLensOutputFormat::NOT_SET;
}

Aws::String GetNameForStorageLensOutputFormat(StorageLensOutputFormat enumValue) {
  switch (enumValue) {
    case StorageLensOutputFormat::NOT_SET:
      return {};
    case StorageLensOutputFormat::CSV:
      return "CSV";
    case StorageLensOutputFormat::Parquet:
      return "Parquet";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace StorageLensOutputFormatMapper
}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
