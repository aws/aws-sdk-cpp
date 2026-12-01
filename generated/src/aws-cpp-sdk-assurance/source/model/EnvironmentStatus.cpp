/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/EnvironmentStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace EnvironmentStatusMapper {

static const int CREATED_HASH = HashingUtils::HashString("CREATED");

EnvironmentStatus GetEnvironmentStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CREATED_HASH) {
    return EnvironmentStatus::CREATED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EnvironmentStatus>(hashCode);
  }

  return EnvironmentStatus::NOT_SET;
}

Aws::String GetNameForEnvironmentStatus(EnvironmentStatus enumValue) {
  switch (enumValue) {
    case EnvironmentStatus::NOT_SET:
      return {};
    case EnvironmentStatus::CREATED:
      return "CREATED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EnvironmentStatusMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
