/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/networkmanager/model/SseConnectTransitGatewayAttachmentStateReasonCode.h>

using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {
namespace SseConnectTransitGatewayAttachmentStateReasonCodeMapper {

static const int TRANSIT_GATEWAY_OWNER_REJECTED_HASH = HashingUtils::HashString("TRANSIT_GATEWAY_OWNER_REJECTED");

SseConnectTransitGatewayAttachmentStateReasonCode GetSseConnectTransitGatewayAttachmentStateReasonCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == TRANSIT_GATEWAY_OWNER_REJECTED_HASH) {
    return SseConnectTransitGatewayAttachmentStateReasonCode::TRANSIT_GATEWAY_OWNER_REJECTED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SseConnectTransitGatewayAttachmentStateReasonCode>(hashCode);
  }

  return SseConnectTransitGatewayAttachmentStateReasonCode::NOT_SET;
}

Aws::String GetNameForSseConnectTransitGatewayAttachmentStateReasonCode(SseConnectTransitGatewayAttachmentStateReasonCode enumValue) {
  switch (enumValue) {
    case SseConnectTransitGatewayAttachmentStateReasonCode::NOT_SET:
      return {};
    case SseConnectTransitGatewayAttachmentStateReasonCode::TRANSIT_GATEWAY_OWNER_REJECTED:
      return "TRANSIT_GATEWAY_OWNER_REJECTED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SseConnectTransitGatewayAttachmentStateReasonCodeMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
