/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/FrameworkType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace FrameworkTypeMapper {

static const int MANAGED_HASH = HashingUtils::HashString("MANAGED");
static const int CUSTOM_HASH = HashingUtils::HashString("CUSTOM");

FrameworkType GetFrameworkTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MANAGED_HASH) {
    return FrameworkType::MANAGED;
  } else if (hashCode == CUSTOM_HASH) {
    return FrameworkType::CUSTOM;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<FrameworkType>(hashCode);
  }

  return FrameworkType::NOT_SET;
}

Aws::String GetNameForFrameworkType(FrameworkType enumValue) {
  switch (enumValue) {
    case FrameworkType::NOT_SET:
      return {};
    case FrameworkType::MANAGED:
      return "MANAGED";
    case FrameworkType::CUSTOM:
      return "CUSTOM";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace FrameworkTypeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
