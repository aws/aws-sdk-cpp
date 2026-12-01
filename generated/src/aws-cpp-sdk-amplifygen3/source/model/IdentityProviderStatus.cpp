/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/IdentityProviderStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace IdentityProviderStatusMapper {

static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");
static const int UPDATING_HASH = HashingUtils::HashString("UPDATING");
static const int ROLLED_BACK_HASH = HashingUtils::HashString("ROLLED_BACK");

IdentityProviderStatus GetIdentityProviderStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACTIVE_HASH) {
    return IdentityProviderStatus::ACTIVE;
  } else if (hashCode == UPDATING_HASH) {
    return IdentityProviderStatus::UPDATING;
  } else if (hashCode == ROLLED_BACK_HASH) {
    return IdentityProviderStatus::ROLLED_BACK;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<IdentityProviderStatus>(hashCode);
  }

  return IdentityProviderStatus::NOT_SET;
}

Aws::String GetNameForIdentityProviderStatus(IdentityProviderStatus enumValue) {
  switch (enumValue) {
    case IdentityProviderStatus::NOT_SET:
      return {};
    case IdentityProviderStatus::ACTIVE:
      return "ACTIVE";
    case IdentityProviderStatus::UPDATING:
      return "UPDATING";
    case IdentityProviderStatus::ROLLED_BACK:
      return "ROLLED_BACK";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace IdentityProviderStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
