/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudformation/model/HookCategory.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudFormation {
namespace Model {
namespace HookCategoryMapper {

static const int MANAGED_HASH = HashingUtils::HashString("MANAGED");
static const int CUSTOM_HASH = HashingUtils::HashString("CUSTOM");

HookCategory GetHookCategoryForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MANAGED_HASH) {
    return HookCategory::MANAGED;
  } else if (hashCode == CUSTOM_HASH) {
    return HookCategory::CUSTOM;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<HookCategory>(hashCode);
  }

  return HookCategory::NOT_SET;
}

Aws::String GetNameForHookCategory(HookCategory enumValue) {
  switch (enumValue) {
    case HookCategory::NOT_SET:
      return {};
    case HookCategory::MANAGED:
      return "MANAGED";
    case HookCategory::CUSTOM:
      return "CUSTOM";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace HookCategoryMapper
}  // namespace Model
}  // namespace CloudFormation
}  // namespace Aws
