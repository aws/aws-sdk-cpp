/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/networkmanager/model/SseConnectPartnerLinkStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {
namespace SseConnectPartnerLinkStatusMapper {

static const int PENDING_HASH = HashingUtils::HashString("PENDING");
static const int LINKED_HASH = HashingUtils::HashString("LINKED");
static const int NOT_LINKED_HASH = HashingUtils::HashString("NOT_LINKED");

SseConnectPartnerLinkStatus GetSseConnectPartnerLinkStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_HASH) {
    return SseConnectPartnerLinkStatus::PENDING;
  } else if (hashCode == LINKED_HASH) {
    return SseConnectPartnerLinkStatus::LINKED;
  } else if (hashCode == NOT_LINKED_HASH) {
    return SseConnectPartnerLinkStatus::NOT_LINKED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SseConnectPartnerLinkStatus>(hashCode);
  }

  return SseConnectPartnerLinkStatus::NOT_SET;
}

Aws::String GetNameForSseConnectPartnerLinkStatus(SseConnectPartnerLinkStatus enumValue) {
  switch (enumValue) {
    case SseConnectPartnerLinkStatus::NOT_SET:
      return {};
    case SseConnectPartnerLinkStatus::PENDING:
      return "PENDING";
    case SseConnectPartnerLinkStatus::LINKED:
      return "LINKED";
    case SseConnectPartnerLinkStatus::NOT_LINKED:
      return "NOT_LINKED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SseConnectPartnerLinkStatusMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
