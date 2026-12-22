/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/account/model/PrimaryEmailMpaSessionStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Account {
namespace Model {
namespace PrimaryEmailMpaSessionStatusMapper {

static const int PENDING_APPROVAL_HASH = HashingUtils::HashString("PENDING_APPROVAL");
static const int APPROVED_HASH = HashingUtils::HashString("APPROVED");
static const int CANCELLED_HASH = HashingUtils::HashString("CANCELLED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

PrimaryEmailMpaSessionStatus GetPrimaryEmailMpaSessionStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_APPROVAL_HASH) {
    return PrimaryEmailMpaSessionStatus::PENDING_APPROVAL;
  } else if (hashCode == APPROVED_HASH) {
    return PrimaryEmailMpaSessionStatus::APPROVED;
  } else if (hashCode == CANCELLED_HASH) {
    return PrimaryEmailMpaSessionStatus::CANCELLED;
  } else if (hashCode == FAILED_HASH) {
    return PrimaryEmailMpaSessionStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PrimaryEmailMpaSessionStatus>(hashCode);
  }

  return PrimaryEmailMpaSessionStatus::NOT_SET;
}

Aws::String GetNameForPrimaryEmailMpaSessionStatus(PrimaryEmailMpaSessionStatus enumValue) {
  switch (enumValue) {
    case PrimaryEmailMpaSessionStatus::NOT_SET:
      return {};
    case PrimaryEmailMpaSessionStatus::PENDING_APPROVAL:
      return "PENDING_APPROVAL";
    case PrimaryEmailMpaSessionStatus::APPROVED:
      return "APPROVED";
    case PrimaryEmailMpaSessionStatus::CANCELLED:
      return "CANCELLED";
    case PrimaryEmailMpaSessionStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PrimaryEmailMpaSessionStatusMapper
}  // namespace Model
}  // namespace Account
}  // namespace Aws
