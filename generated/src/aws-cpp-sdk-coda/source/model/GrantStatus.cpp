/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/GrantStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {
namespace GrantStatusMapper {

static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");
static const int INACTIVE_HASH = HashingUtils::HashString("INACTIVE");
static const int REVOKED_HASH = HashingUtils::HashString("REVOKED");
static const int SUSPENDED_HASH = HashingUtils::HashString("SUSPENDED");

GrantStatus GetGrantStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACTIVE_HASH) {
    return GrantStatus::ACTIVE;
  } else if (hashCode == FAILED_HASH) {
    return GrantStatus::FAILED;
  } else if (hashCode == INACTIVE_HASH) {
    return GrantStatus::INACTIVE;
  } else if (hashCode == REVOKED_HASH) {
    return GrantStatus::REVOKED;
  } else if (hashCode == SUSPENDED_HASH) {
    return GrantStatus::SUSPENDED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<GrantStatus>(hashCode);
  }

  return GrantStatus::NOT_SET;
}

Aws::String GetNameForGrantStatus(GrantStatus enumValue) {
  switch (enumValue) {
    case GrantStatus::NOT_SET:
      return {};
    case GrantStatus::ACTIVE:
      return "ACTIVE";
    case GrantStatus::FAILED:
      return "FAILED";
    case GrantStatus::INACTIVE:
      return "INACTIVE";
    case GrantStatus::REVOKED:
      return "REVOKED";
    case GrantStatus::SUSPENDED:
      return "SUSPENDED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace GrantStatusMapper
}  // namespace Model
}  // namespace CODA
}  // namespace Aws
