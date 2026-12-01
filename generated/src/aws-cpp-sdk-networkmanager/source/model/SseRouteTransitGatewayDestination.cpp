/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/networkmanager/model/SseRouteTransitGatewayDestination.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {

SseRouteTransitGatewayDestination::SseRouteTransitGatewayDestination(JsonView jsonValue) { *this = jsonValue; }

SseRouteTransitGatewayDestination& SseRouteTransitGatewayDestination::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("SseConnectTransitGatewayAttachmentId")) {
    m_sseConnectTransitGatewayAttachmentId = jsonValue.GetString("SseConnectTransitGatewayAttachmentId");
    m_sseConnectTransitGatewayAttachmentIdHasBeenSet = true;
  }
  return *this;
}

JsonValue SseRouteTransitGatewayDestination::Jsonize() const {
  JsonValue payload;

  if (m_sseConnectTransitGatewayAttachmentIdHasBeenSet) {
    payload.WithString("SseConnectTransitGatewayAttachmentId", m_sseConnectTransitGatewayAttachmentId);
  }

  return payload;
}

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
