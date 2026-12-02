/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/workspaces/model/EnforcedPolicyErrorCode.h>

using namespace Aws::Utils;

namespace Aws {
namespace WorkSpaces {
namespace Model {
namespace EnforcedPolicyErrorCodeMapper {

static const int POLICY_APPLY_FAILED_HASH = HashingUtils::HashString("POLICY_APPLY_FAILED");

EnforcedPolicyErrorCode GetEnforcedPolicyErrorCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == POLICY_APPLY_FAILED_HASH) {
    return EnforcedPolicyErrorCode::POLICY_APPLY_FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EnforcedPolicyErrorCode>(hashCode);
  }

  return EnforcedPolicyErrorCode::NOT_SET;
}

Aws::String GetNameForEnforcedPolicyErrorCode(EnforcedPolicyErrorCode enumValue) {
  switch (enumValue) {
    case EnforcedPolicyErrorCode::NOT_SET:
      return {};
    case EnforcedPolicyErrorCode::POLICY_APPLY_FAILED:
      return "POLICY_APPLY_FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EnforcedPolicyErrorCodeMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
