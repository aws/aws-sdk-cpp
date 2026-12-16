/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/deadline/model/UsageType.h>

using namespace Aws::Utils;

namespace Aws {
namespace deadline {
namespace Model {
namespace UsageTypeMapper {

static const int COMPUTE_HASH = HashingUtils::HashString("COMPUTE");
static const int LICENSE_HASH = HashingUtils::HashString("LICENSE");
static const int PERSISTENT_VOLUME_HASH = HashingUtils::HashString("PERSISTENT_VOLUME");
static const int COMPUTE_IDLE_HASH = HashingUtils::HashString("COMPUTE_IDLE");

UsageType GetUsageTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == COMPUTE_HASH) {
    return UsageType::COMPUTE;
  } else if (hashCode == LICENSE_HASH) {
    return UsageType::LICENSE;
  } else if (hashCode == PERSISTENT_VOLUME_HASH) {
    return UsageType::PERSISTENT_VOLUME;
  } else if (hashCode == COMPUTE_IDLE_HASH) {
    return UsageType::COMPUTE_IDLE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<UsageType>(hashCode);
  }

  return UsageType::NOT_SET;
}

Aws::String GetNameForUsageType(UsageType enumValue) {
  switch (enumValue) {
    case UsageType::NOT_SET:
      return {};
    case UsageType::COMPUTE:
      return "COMPUTE";
    case UsageType::LICENSE:
      return "LICENSE";
    case UsageType::PERSISTENT_VOLUME:
      return "PERSISTENT_VOLUME";
    case UsageType::COMPUTE_IDLE:
      return "COMPUTE_IDLE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace UsageTypeMapper
}  // namespace Model
}  // namespace deadline
}  // namespace Aws
