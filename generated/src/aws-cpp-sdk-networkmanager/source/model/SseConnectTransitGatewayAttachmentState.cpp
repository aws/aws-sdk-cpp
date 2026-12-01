/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/networkmanager/model/SseConnectTransitGatewayAttachmentState.h>

using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {
namespace SseConnectTransitGatewayAttachmentStateMapper {

static const int CREATING_HASH = HashingUtils::HashString("CREATING");
static const int PENDING_ATTACHMENT_ACCEPTANCE_HASH = HashingUtils::HashString("PENDING_ATTACHMENT_ACCEPTANCE");
static const int AVAILABLE_HASH = HashingUtils::HashString("AVAILABLE");
static const int UPDATING_HASH = HashingUtils::HashString("UPDATING");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");
static const int REJECTED_HASH = HashingUtils::HashString("REJECTED");
static const int DELETING_HASH = HashingUtils::HashString("DELETING");
static const int DELETED_HASH = HashingUtils::HashString("DELETED");

SseConnectTransitGatewayAttachmentState GetSseConnectTransitGatewayAttachmentStateForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CREATING_HASH) {
    return SseConnectTransitGatewayAttachmentState::CREATING;
  } else if (hashCode == PENDING_ATTACHMENT_ACCEPTANCE_HASH) {
    return SseConnectTransitGatewayAttachmentState::PENDING_ATTACHMENT_ACCEPTANCE;
  } else if (hashCode == AVAILABLE_HASH) {
    return SseConnectTransitGatewayAttachmentState::AVAILABLE;
  } else if (hashCode == UPDATING_HASH) {
    return SseConnectTransitGatewayAttachmentState::UPDATING;
  } else if (hashCode == FAILED_HASH) {
    return SseConnectTransitGatewayAttachmentState::FAILED;
  } else if (hashCode == REJECTED_HASH) {
    return SseConnectTransitGatewayAttachmentState::REJECTED;
  } else if (hashCode == DELETING_HASH) {
    return SseConnectTransitGatewayAttachmentState::DELETING;
  } else if (hashCode == DELETED_HASH) {
    return SseConnectTransitGatewayAttachmentState::DELETED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SseConnectTransitGatewayAttachmentState>(hashCode);
  }

  return SseConnectTransitGatewayAttachmentState::NOT_SET;
}

Aws::String GetNameForSseConnectTransitGatewayAttachmentState(SseConnectTransitGatewayAttachmentState enumValue) {
  switch (enumValue) {
    case SseConnectTransitGatewayAttachmentState::NOT_SET:
      return {};
    case SseConnectTransitGatewayAttachmentState::CREATING:
      return "CREATING";
    case SseConnectTransitGatewayAttachmentState::PENDING_ATTACHMENT_ACCEPTANCE:
      return "PENDING_ATTACHMENT_ACCEPTANCE";
    case SseConnectTransitGatewayAttachmentState::AVAILABLE:
      return "AVAILABLE";
    case SseConnectTransitGatewayAttachmentState::UPDATING:
      return "UPDATING";
    case SseConnectTransitGatewayAttachmentState::FAILED:
      return "FAILED";
    case SseConnectTransitGatewayAttachmentState::REJECTED:
      return "REJECTED";
    case SseConnectTransitGatewayAttachmentState::DELETING:
      return "DELETING";
    case SseConnectTransitGatewayAttachmentState::DELETED:
      return "DELETED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SseConnectTransitGatewayAttachmentStateMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
