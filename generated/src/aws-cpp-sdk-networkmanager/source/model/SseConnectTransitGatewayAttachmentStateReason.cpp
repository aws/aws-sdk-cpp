/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/networkmanager/model/SseConnectTransitGatewayAttachmentStateReason.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {

SseConnectTransitGatewayAttachmentStateReason::SseConnectTransitGatewayAttachmentStateReason(JsonView jsonValue) { *this = jsonValue; }

SseConnectTransitGatewayAttachmentStateReason& SseConnectTransitGatewayAttachmentStateReason::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Code")) {
    m_code = SseConnectTransitGatewayAttachmentStateReasonCodeMapper::GetSseConnectTransitGatewayAttachmentStateReasonCodeForName(
        jsonValue.GetString("Code"));
    m_codeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Message")) {
    m_message = jsonValue.GetString("Message");
    m_messageHasBeenSet = true;
  }
  return *this;
}

JsonValue SseConnectTransitGatewayAttachmentStateReason::Jsonize() const {
  JsonValue payload;

  if (m_codeHasBeenSet) {
    payload.WithString(
        "Code",
        SseConnectTransitGatewayAttachmentStateReasonCodeMapper::GetNameForSseConnectTransitGatewayAttachmentStateReasonCode(m_code));
  }

  if (m_messageHasBeenSet) {
    payload.WithString("Message", m_message);
  }

  return payload;
}

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
