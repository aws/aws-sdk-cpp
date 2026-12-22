/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/account/model/RequestStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Account {
namespace Model {
namespace RequestStatusMapper {

static const int PENDING_HASH = HashingUtils::HashString("PENDING");
static const int APPROVED_HASH = HashingUtils::HashString("APPROVED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");
static const int CANCELLED_HASH = HashingUtils::HashString("CANCELLED");

RequestStatus GetRequestStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_HASH) {
    return RequestStatus::PENDING;
  } else if (hashCode == APPROVED_HASH) {
    return RequestStatus::APPROVED;
  } else if (hashCode == FAILED_HASH) {
    return RequestStatus::FAILED;
  } else if (hashCode == CANCELLED_HASH) {
    return RequestStatus::CANCELLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RequestStatus>(hashCode);
  }

  return RequestStatus::NOT_SET;
}

Aws::String GetNameForRequestStatus(RequestStatus enumValue) {
  switch (enumValue) {
    case RequestStatus::NOT_SET:
      return {};
    case RequestStatus::PENDING:
      return "PENDING";
    case RequestStatus::APPROVED:
      return "APPROVED";
    case RequestStatus::FAILED:
      return "FAILED";
    case RequestStatus::CANCELLED:
      return "CANCELLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RequestStatusMapper
}  // namespace Model
}  // namespace Account
}  // namespace Aws
