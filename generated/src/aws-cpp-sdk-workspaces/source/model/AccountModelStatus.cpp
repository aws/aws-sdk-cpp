/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/workspaces/model/AccountModelStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace WorkSpaces {
namespace Model {
namespace AccountModelStatusMapper {

static const int ASSOCIATED_HASH = HashingUtils::HashString("ASSOCIATED");

AccountModelStatus GetAccountModelStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ASSOCIATED_HASH) {
    return AccountModelStatus::ASSOCIATED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AccountModelStatus>(hashCode);
  }

  return AccountModelStatus::NOT_SET;
}

Aws::String GetNameForAccountModelStatus(AccountModelStatus enumValue) {
  switch (enumValue) {
    case AccountModelStatus::NOT_SET:
      return {};
    case AccountModelStatus::ASSOCIATED:
      return "ASSOCIATED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AccountModelStatusMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
