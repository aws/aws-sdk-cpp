/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connectcases/model/IdentifierType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ConnectCases {
namespace Model {
namespace IdentifierTypeMapper {

static const int ID_HASH = HashingUtils::HashString("ID");
static const int NAME_HASH = HashingUtils::HashString("NAME");

IdentifierType GetIdentifierTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ID_HASH) {
    return IdentifierType::ID;
  } else if (hashCode == NAME_HASH) {
    return IdentifierType::NAME;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<IdentifierType>(hashCode);
  }

  return IdentifierType::NOT_SET;
}

Aws::String GetNameForIdentifierType(IdentifierType enumValue) {
  switch (enumValue) {
    case IdentifierType::NOT_SET:
      return {};
    case IdentifierType::ID:
      return "ID";
    case IdentifierType::NAME:
      return "NAME";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace IdentifierTypeMapper
}  // namespace Model
}  // namespace ConnectCases
}  // namespace Aws
