/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/DatasetSourceType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace DatasetSourceTypeMapper {

static const int AGENTCORE_HASH = HashingUtils::HashString("AGENTCORE");
static const int FILE_HASH = HashingUtils::HashString("FILE");
static const int OTHER_HASH = HashingUtils::HashString("OTHER");

DatasetSourceType GetDatasetSourceTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AGENTCORE_HASH) {
    return DatasetSourceType::AGENTCORE;
  } else if (hashCode == FILE_HASH) {
    return DatasetSourceType::FILE;
  } else if (hashCode == OTHER_HASH) {
    return DatasetSourceType::OTHER;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DatasetSourceType>(hashCode);
  }

  return DatasetSourceType::NOT_SET;
}

Aws::String GetNameForDatasetSourceType(DatasetSourceType enumValue) {
  switch (enumValue) {
    case DatasetSourceType::NOT_SET:
      return {};
    case DatasetSourceType::AGENTCORE:
      return "AGENTCORE";
    case DatasetSourceType::FILE:
      return "FILE";
    case DatasetSourceType::OTHER:
      return "OTHER";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DatasetSourceTypeMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
