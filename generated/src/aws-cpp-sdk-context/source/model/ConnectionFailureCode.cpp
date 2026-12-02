/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/ConnectionFailureCode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace ConnectionFailureCodeMapper {

static const int GLUE_CONNECTION_UNAVAILABLE_HASH = HashingUtils::HashString("GLUE_CONNECTION_UNAVAILABLE");

ConnectionFailureCode GetConnectionFailureCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == GLUE_CONNECTION_UNAVAILABLE_HASH) {
    return ConnectionFailureCode::GLUE_CONNECTION_UNAVAILABLE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ConnectionFailureCode>(hashCode);
  }

  return ConnectionFailureCode::NOT_SET;
}

Aws::String GetNameForConnectionFailureCode(ConnectionFailureCode enumValue) {
  switch (enumValue) {
    case ConnectionFailureCode::NOT_SET:
      return {};
    case ConnectionFailureCode::GLUE_CONNECTION_UNAVAILABLE:
      return "GLUE_CONNECTION_UNAVAILABLE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ConnectionFailureCodeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
