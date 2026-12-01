/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/EntityResolutionStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace EntityResolutionStatusMapper {

static const int ENABLED_HASH = HashingUtils::HashString("ENABLED");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");

EntityResolutionStatus GetEntityResolutionStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ENABLED_HASH) {
    return EntityResolutionStatus::ENABLED;
  } else if (hashCode == DISABLED_HASH) {
    return EntityResolutionStatus::DISABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EntityResolutionStatus>(hashCode);
  }

  return EntityResolutionStatus::NOT_SET;
}

Aws::String GetNameForEntityResolutionStatus(EntityResolutionStatus enumValue) {
  switch (enumValue) {
    case EntityResolutionStatus::NOT_SET:
      return {};
    case EntityResolutionStatus::ENABLED:
      return "ENABLED";
    case EntityResolutionStatus::DISABLED:
      return "DISABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EntityResolutionStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
