/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/DeletionMode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace DeletionModeMapper {

static const int RETAIN_HASH = HashingUtils::HashString("RETAIN");
static const int DELETE__HASH = HashingUtils::HashString("DELETE");

DeletionMode GetDeletionModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == RETAIN_HASH) {
    return DeletionMode::RETAIN;
  } else if (hashCode == DELETE__HASH) {
    return DeletionMode::DELETE_;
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
    case DeletionMode::RETAIN:
      return "RETAIN";
    case DeletionMode::DELETE_:
      return "DELETE";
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
}  // namespace Context
}  // namespace Aws
