/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/kiro-admin/model/DeletionMode.h>

using namespace Aws::Utils;

namespace Aws {
namespace KiroAdmin {
namespace Model {
namespace DeletionModeMapper {

static const int IMMEDIATE_HASH = HashingUtils::HashString("IMMEDIATE");
static const int END_OF_PERIOD_HASH = HashingUtils::HashString("END_OF_PERIOD");

DeletionMode GetDeletionModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == IMMEDIATE_HASH) {
    return DeletionMode::IMMEDIATE;
  } else if (hashCode == END_OF_PERIOD_HASH) {
    return DeletionMode::END_OF_PERIOD;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DeletionMode>(hashCode);
  }

  return DeletionMode::NOT_SET;
}

Aws::String GetNameForDeletionMode(DeletionMode enumValue) {
  switch (enumValue) {
    case DeletionMode::NOT_SET:
      return {};
    case DeletionMode::IMMEDIATE:
      return "IMMEDIATE";
    case DeletionMode::END_OF_PERIOD:
      return "END_OF_PERIOD";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DeletionModeMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
