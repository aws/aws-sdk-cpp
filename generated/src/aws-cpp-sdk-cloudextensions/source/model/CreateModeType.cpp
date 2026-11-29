/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/CreateModeType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {
namespace CreateModeTypeMapper {

static const int PRIVATE__HASH = HashingUtils::HashString("PRIVATE");
static const int PUBLIC__HASH = HashingUtils::HashString("PUBLIC");

CreateModeType GetCreateModeTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PRIVATE__HASH) {
    return CreateModeType::PRIVATE_;
  } else if (hashCode == PUBLIC__HASH) {
    return CreateModeType::PUBLIC_;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CreateModeType>(hashCode);
  }

  return CreateModeType::NOT_SET;
}

Aws::String GetNameForCreateModeType(CreateModeType enumValue) {
  switch (enumValue) {
    case CreateModeType::NOT_SET:
      return {};
    case CreateModeType::PRIVATE_:
      return "PRIVATE";
    case CreateModeType::PUBLIC_:
      return "PUBLIC";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CreateModeTypeMapper
}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
