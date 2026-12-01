/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/ResourceAccessType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace ResourceAccessTypeMapper {

static const int WRITE_HASH = HashingUtils::HashString("WRITE");
static const int READ_HASH = HashingUtils::HashString("READ");

ResourceAccessType GetResourceAccessTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == WRITE_HASH) {
    return ResourceAccessType::WRITE;
  } else if (hashCode == READ_HASH) {
    return ResourceAccessType::READ;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ResourceAccessType>(hashCode);
  }

  return ResourceAccessType::NOT_SET;
}

Aws::String GetNameForResourceAccessType(ResourceAccessType enumValue) {
  switch (enumValue) {
    case ResourceAccessType::NOT_SET:
      return {};
    case ResourceAccessType::WRITE:
      return "WRITE";
    case ResourceAccessType::READ:
      return "READ";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ResourceAccessTypeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
