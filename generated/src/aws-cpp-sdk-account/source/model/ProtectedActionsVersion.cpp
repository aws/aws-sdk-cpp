/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/account/model/ProtectedActionsVersion.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Account {
namespace Model {
namespace ProtectedActionsVersionMapper {

static const int V1_HASH = HashingUtils::HashString("V1");

ProtectedActionsVersion GetProtectedActionsVersionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == V1_HASH) {
    return ProtectedActionsVersion::V1;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ProtectedActionsVersion>(hashCode);
  }

  return ProtectedActionsVersion::NOT_SET;
}

Aws::String GetNameForProtectedActionsVersion(ProtectedActionsVersion enumValue) {
  switch (enumValue) {
    case ProtectedActionsVersion::NOT_SET:
      return {};
    case ProtectedActionsVersion::V1:
      return "V1";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ProtectedActionsVersionMapper
}  // namespace Model
}  // namespace Account
}  // namespace Aws
