/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/workspaces/model/ResourceOwnerType.h>

using namespace Aws::Utils;

namespace Aws {
namespace WorkSpaces {
namespace Model {
namespace ResourceOwnerTypeMapper {

static const int SELF_HASH = HashingUtils::HashString("SELF");
static const int AMAZON_HASH = HashingUtils::HashString("AMAZON");

ResourceOwnerType GetResourceOwnerTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SELF_HASH) {
    return ResourceOwnerType::SELF;
  } else if (hashCode == AMAZON_HASH) {
    return ResourceOwnerType::AMAZON;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ResourceOwnerType>(hashCode);
  }

  return ResourceOwnerType::NOT_SET;
}

Aws::String GetNameForResourceOwnerType(ResourceOwnerType enumValue) {
  switch (enumValue) {
    case ResourceOwnerType::NOT_SET:
      return {};
    case ResourceOwnerType::SELF:
      return "SELF";
    case ResourceOwnerType::AMAZON:
      return "AMAZON";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ResourceOwnerTypeMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
