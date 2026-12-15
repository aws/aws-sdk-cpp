/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/DelegationStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {
namespace DelegationStatusMapper {

static const int REQUESTED_HASH = HashingUtils::HashString("REQUESTED");
static const int REJECTED_HASH = HashingUtils::HashString("REJECTED");
static const int CANCELLED_HASH = HashingUtils::HashString("CANCELLED");
static const int ACCEPTED_HASH = HashingUtils::HashString("ACCEPTED");
static const int REQUEST_EXPIRED_HASH = HashingUtils::HashString("REQUEST_EXPIRED");
static const int EXPIRED_HASH = HashingUtils::HashString("EXPIRED");
static const int REVOKED_HASH = HashingUtils::HashString("REVOKED");
static const int SUSPENDED_HASH = HashingUtils::HashString("SUSPENDED");

DelegationStatus GetDelegationStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == REQUESTED_HASH) {
    return DelegationStatus::REQUESTED;
  } else if (hashCode == REJECTED_HASH) {
    return DelegationStatus::REJECTED;
  } else if (hashCode == CANCELLED_HASH) {
    return DelegationStatus::CANCELLED;
  } else if (hashCode == ACCEPTED_HASH) {
    return DelegationStatus::ACCEPTED;
  } else if (hashCode == REQUEST_EXPIRED_HASH) {
    return DelegationStatus::REQUEST_EXPIRED;
  } else if (hashCode == EXPIRED_HASH) {
    return DelegationStatus::EXPIRED;
  } else if (hashCode == REVOKED_HASH) {
    return DelegationStatus::REVOKED;
  } else if (hashCode == SUSPENDED_HASH) {
    return DelegationStatus::SUSPENDED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DelegationStatus>(hashCode);
  }

  return DelegationStatus::NOT_SET;
}

Aws::String GetNameForDelegationStatus(DelegationStatus enumValue) {
  switch (enumValue) {
    case DelegationStatus::NOT_SET:
      return {};
    case DelegationStatus::REQUESTED:
      return "REQUESTED";
    case DelegationStatus::REJECTED:
      return "REJECTED";
    case DelegationStatus::CANCELLED:
      return "CANCELLED";
    case DelegationStatus::ACCEPTED:
      return "ACCEPTED";
    case DelegationStatus::REQUEST_EXPIRED:
      return "REQUEST_EXPIRED";
    case DelegationStatus::EXPIRED:
      return "EXPIRED";
    case DelegationStatus::REVOKED:
      return "REVOKED";
    case DelegationStatus::SUSPENDED:
      return "SUSPENDED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DelegationStatusMapper
}  // namespace Model
}  // namespace CODA
}  // namespace Aws
