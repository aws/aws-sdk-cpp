/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/athena/model/CompatibilityStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Athena {
namespace Model {
namespace CompatibilityStatusMapper {

static const int SUCCEEDED_HASH = HashingUtils::HashString("SUCCEEDED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

CompatibilityStatus GetCompatibilityStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SUCCEEDED_HASH) {
    return CompatibilityStatus::SUCCEEDED;
  } else if (hashCode == FAILED_HASH) {
    return CompatibilityStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CompatibilityStatus>(hashCode);
  }

  return CompatibilityStatus::NOT_SET;
}

Aws::String GetNameForCompatibilityStatus(CompatibilityStatus enumValue) {
  switch (enumValue) {
    case CompatibilityStatus::NOT_SET:
      return {};
    case CompatibilityStatus::SUCCEEDED:
      return "SUCCEEDED";
    case CompatibilityStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CompatibilityStatusMapper
}  // namespace Model
}  // namespace Athena
}  // namespace Aws
