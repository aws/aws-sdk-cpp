/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm-pca/model/MultiRegionType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACMPCA {
namespace Model {
namespace MultiRegionTypeMapper {

static const int PRIMARY_HASH = HashingUtils::HashString("PRIMARY");
static const int REPLICA_HASH = HashingUtils::HashString("REPLICA");

MultiRegionType GetMultiRegionTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PRIMARY_HASH) {
    return MultiRegionType::PRIMARY;
  } else if (hashCode == REPLICA_HASH) {
    return MultiRegionType::REPLICA;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<MultiRegionType>(hashCode);
  }

  return MultiRegionType::NOT_SET;
}

Aws::String GetNameForMultiRegionType(MultiRegionType enumValue) {
  switch (enumValue) {
    case MultiRegionType::NOT_SET:
      return {};
    case MultiRegionType::PRIMARY:
      return "PRIMARY";
    case MultiRegionType::REPLICA:
      return "REPLICA";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace MultiRegionTypeMapper
}  // namespace Model
}  // namespace ACMPCA
}  // namespace Aws
