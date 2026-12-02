/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/ControlType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace ControlTypeMapper {

static const int MANAGED_HASH = HashingUtils::HashString("MANAGED");
static const int CUSTOM_HASH = HashingUtils::HashString("CUSTOM");

ControlType GetControlTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MANAGED_HASH) {
    return ControlType::MANAGED;
  } else if (hashCode == CUSTOM_HASH) {
    return ControlType::CUSTOM;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ControlType>(hashCode);
  }

  return ControlType::NOT_SET;
}

Aws::String GetNameForControlType(ControlType enumValue) {
  switch (enumValue) {
    case ControlType::NOT_SET:
      return {};
    case ControlType::MANAGED:
      return "MANAGED";
    case ControlType::CUSTOM:
      return "CUSTOM";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ControlTypeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
