/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/elasticmapreduce/model/SystemTablesMode.h>

using namespace Aws::Utils;

namespace Aws {
namespace EMR {
namespace Model {
namespace SystemTablesModeMapper {

static const int ALL_HASH = HashingUtils::HashString("ALL");
static const int NONE_HASH = HashingUtils::HashString("NONE");

SystemTablesMode GetSystemTablesModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ALL_HASH) {
    return SystemTablesMode::ALL;
  } else if (hashCode == NONE_HASH) {
    return SystemTablesMode::NONE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SystemTablesMode>(hashCode);
  }

  return SystemTablesMode::NOT_SET;
}

Aws::String GetNameForSystemTablesMode(SystemTablesMode enumValue) {
  switch (enumValue) {
    case SystemTablesMode::NOT_SET:
      return {};
    case SystemTablesMode::ALL:
      return "ALL";
    case SystemTablesMode::NONE:
      return "NONE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SystemTablesModeMapper
}  // namespace Model
}  // namespace EMR
}  // namespace Aws
