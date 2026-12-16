/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/endusermessaging/model/AcceptanceStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace EndUserMessaging {
namespace Model {
namespace AcceptanceStatusMapper {

static const int ACCEPTED_HASH = HashingUtils::HashString("ACCEPTED");
static const int WITHDRAWN_HASH = HashingUtils::HashString("WITHDRAWN");
static const int REVOKED_HASH = HashingUtils::HashString("REVOKED");

AcceptanceStatus GetAcceptanceStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACCEPTED_HASH) {
    return AcceptanceStatus::ACCEPTED;
  } else if (hashCode == WITHDRAWN_HASH) {
    return AcceptanceStatus::WITHDRAWN;
  } else if (hashCode == REVOKED_HASH) {
    return AcceptanceStatus::REVOKED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AcceptanceStatus>(hashCode);
  }

  return AcceptanceStatus::NOT_SET;
}

Aws::String GetNameForAcceptanceStatus(AcceptanceStatus enumValue) {
  switch (enumValue) {
    case AcceptanceStatus::NOT_SET:
      return {};
    case AcceptanceStatus::ACCEPTED:
      return "ACCEPTED";
    case AcceptanceStatus::WITHDRAWN:
      return "WITHDRAWN";
    case AcceptanceStatus::REVOKED:
      return "REVOKED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AcceptanceStatusMapper
}  // namespace Model
}  // namespace EndUserMessaging
}  // namespace Aws
