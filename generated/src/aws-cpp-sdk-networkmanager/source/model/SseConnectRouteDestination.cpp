/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/networkmanager/model/SseConnectRouteDestination.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {

SseConnectRouteDestination::SseConnectRouteDestination(JsonView jsonValue) { *this = jsonValue; }

SseConnectRouteDestination& SseConnectRouteDestination::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("SseDestination")) {
    m_sseDestination = jsonValue.GetObject("SseDestination");
    m_sseDestinationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TransitGatewayDestination")) {
    m_transitGatewayDestination = jsonValue.GetObject("TransitGatewayDestination");
    m_transitGatewayDestinationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CoreNetworkDestination")) {
    m_coreNetworkDestination = jsonValue.GetObject("CoreNetworkDestination");
    m_coreNetworkDestinationHasBeenSet = true;
  }
  return *this;
}

JsonValue SseConnectRouteDestination::Jsonize() const {
  JsonValue payload;

  if (m_sseDestinationHasBeenSet) {
    payload.WithObject("SseDestination", m_sseDestination.Jsonize());
  }

  if (m_transitGatewayDestinationHasBeenSet) {
    payload.WithObject("TransitGatewayDestination", m_transitGatewayDestination.Jsonize());
  }

  if (m_coreNetworkDestinationHasBeenSet) {
    payload.WithObject("CoreNetworkDestination", m_coreNetworkDestination.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
