/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/AccessModeType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {
namespace AccessModeTypeMapper {

static const int READ_ONLY_HASH = HashingUtils::HashString("READ_ONLY");
static const int READ_WRITE_HASH = HashingUtils::HashString("READ_WRITE");

AccessModeType GetAccessModeTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == READ_ONLY_HASH) {
    return AccessModeType::READ_ONLY;
  } else if (hashCode == READ_WRITE_HASH) {
    return AccessModeType::READ_WRITE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AccessModeType>(hashCode);
  }

  return AccessModeType::NOT_SET;
}

Aws::String GetNameForAccessModeType(AccessModeType enumValue) {
  switch (enumValue) {
    case AccessModeType::NOT_SET:
      return {};
    case AccessModeType::READ_ONLY:
      return "READ_ONLY";
    case AccessModeType::READ_WRITE:
      return "READ_WRITE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AccessModeTypeMapper
}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
