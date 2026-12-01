/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/s3tables/model/StorageLensOutputSchemaVersion.h>

using namespace Aws::Utils;

namespace Aws {
namespace S3Tables {
namespace Model {
namespace StorageLensOutputSchemaVersionMapper {

static const int V_1_HASH = HashingUtils::HashString("V_1");

StorageLensOutputSchemaVersion GetStorageLensOutputSchemaVersionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == V_1_HASH) {
    return StorageLensOutputSchemaVersion::V_1;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<StorageLensOutputSchemaVersion>(hashCode);
  }

  return StorageLensOutputSchemaVersion::NOT_SET;
}

Aws::String GetNameForStorageLensOutputSchemaVersion(StorageLensOutputSchemaVersion enumValue) {
  switch (enumValue) {
    case StorageLensOutputSchemaVersion::NOT_SET:
      return {};
    case StorageLensOutputSchemaVersion::V_1:
      return "V_1";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace StorageLensOutputSchemaVersionMapper
}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
