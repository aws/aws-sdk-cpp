/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/ConnectionFilterName.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace ConnectionFilterNameMapper {

static const int connection_type_HASH = HashingUtils::HashString("connection-type");

ConnectionFilterName GetConnectionFilterNameForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == connection_type_HASH) {
    return ConnectionFilterName::connection_type;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ConnectionFilterName>(hashCode);
  }

  return ConnectionFilterName::NOT_SET;
}

Aws::String GetNameForConnectionFilterName(ConnectionFilterName enumValue) {
  switch (enumValue) {
    case ConnectionFilterName::NOT_SET:
      return {};
    case ConnectionFilterName::connection_type:
      return "connection-type";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ConnectionFilterNameMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
