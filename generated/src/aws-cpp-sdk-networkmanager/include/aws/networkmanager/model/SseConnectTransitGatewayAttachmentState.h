/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>

namespace Aws {
namespace NetworkManager {
namespace Model {
enum class SseConnectTransitGatewayAttachmentState {
  NOT_SET,
  CREATING,
  PENDING_ATTACHMENT_ACCEPTANCE,
  AVAILABLE,
  UPDATING,
  FAILED,
  REJECTED,
  DELETING,
  DELETED
};

namespace SseConnectTransitGatewayAttachmentStateMapper {
AWS_NETWORKMANAGER_API SseConnectTransitGatewayAttachmentState GetSseConnectTransitGatewayAttachmentStateForName(const Aws::String& name);

AWS_NETWORKMANAGER_API Aws::String GetNameForSseConnectTransitGatewayAttachmentState(SseConnectTransitGatewayAttachmentState value);
}  // namespace SseConnectTransitGatewayAttachmentStateMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
