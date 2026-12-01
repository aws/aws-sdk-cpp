/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/InvitationStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace InvitationStatusMapper {

static const int PENDING_HASH = HashingUtils::HashString("PENDING");
static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");
static const int REJECTED_HASH = HashingUtils::HashString("REJECTED");
static const int REVOKED_HASH = HashingUtils::HashString("REVOKED");
static const int EXPIRED_HASH = HashingUtils::HashString("EXPIRED");

InvitationStatus GetInvitationStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_HASH) {
    return InvitationStatus::PENDING;
  } else if (hashCode == ACTIVE_HASH) {
    return InvitationStatus::ACTIVE;
  } else if (hashCode == REJECTED_HASH) {
    return InvitationStatus::REJECTED;
  } else if (hashCode == REVOKED_HASH) {
    return InvitationStatus::REVOKED;
  } else if (hashCode == EXPIRED_HASH) {
    return InvitationStatus::EXPIRED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<InvitationStatus>(hashCode);
  }

  return InvitationStatus::NOT_SET;
}

Aws::String GetNameForInvitationStatus(InvitationStatus enumValue) {
  switch (enumValue) {
    case InvitationStatus::NOT_SET:
      return {};
    case InvitationStatus::PENDING:
      return "PENDING";
    case InvitationStatus::ACTIVE:
      return "ACTIVE";
    case InvitationStatus::REJECTED:
      return "REJECTED";
    case InvitationStatus::REVOKED:
      return "REVOKED";
    case InvitationStatus::EXPIRED:
      return "EXPIRED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace InvitationStatusMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
