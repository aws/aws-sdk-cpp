/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/RenewalStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {
namespace RenewalStatusMapper {

static const int PENDING_RENEWAL_HASH = HashingUtils::HashString("PENDING_RENEWAL");
static const int RENEWED_HASH = HashingUtils::HashString("RENEWED");
static const int RENEWAL_REJECTED_HASH = HashingUtils::HashString("RENEWAL_REJECTED");
static const int RENEWAL_REQUEST_EXPIRED_HASH = HashingUtils::HashString("RENEWAL_REQUEST_EXPIRED");

RenewalStatus GetRenewalStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_RENEWAL_HASH) {
    return RenewalStatus::PENDING_RENEWAL;
  } else if (hashCode == RENEWED_HASH) {
    return RenewalStatus::RENEWED;
  } else if (hashCode == RENEWAL_REJECTED_HASH) {
    return RenewalStatus::RENEWAL_REJECTED;
  } else if (hashCode == RENEWAL_REQUEST_EXPIRED_HASH) {
    return RenewalStatus::RENEWAL_REQUEST_EXPIRED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RenewalStatus>(hashCode);
  }

  return RenewalStatus::NOT_SET;
}

Aws::String GetNameForRenewalStatus(RenewalStatus enumValue) {
  switch (enumValue) {
    case RenewalStatus::NOT_SET:
      return {};
    case RenewalStatus::PENDING_RENEWAL:
      return "PENDING_RENEWAL";
    case RenewalStatus::RENEWED:
      return "RENEWED";
    case RenewalStatus::RENEWAL_REJECTED:
      return "RENEWAL_REJECTED";
    case RenewalStatus::RENEWAL_REQUEST_EXPIRED:
      return "RENEWAL_REQUEST_EXPIRED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RenewalStatusMapper
}  // namespace Model
}  // namespace CODA
}  // namespace Aws
