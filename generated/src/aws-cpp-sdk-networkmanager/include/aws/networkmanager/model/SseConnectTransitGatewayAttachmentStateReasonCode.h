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
enum class SseConnectTransitGatewayAttachmentStateReasonCode { NOT_SET, TRANSIT_GATEWAY_OWNER_REJECTED };

namespace SseConnectTransitGatewayAttachmentStateReasonCodeMapper {
AWS_NETWORKMANAGER_API SseConnectTransitGatewayAttachmentStateReasonCode
GetSseConnectTransitGatewayAttachmentStateReasonCodeForName(const Aws::String& name);

AWS_NETWORKMANAGER_API Aws::String GetNameForSseConnectTransitGatewayAttachmentStateReasonCode(
    SseConnectTransitGatewayAttachmentStateReasonCode value);
}  // namespace SseConnectTransitGatewayAttachmentStateReasonCodeMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
