/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/networkmanager/model/SseConnectRoute.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {

SseConnectRoute::SseConnectRoute(JsonView jsonValue) { *this = jsonValue; }

SseConnectRoute& SseConnectRoute::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("DestinationCidrBlock")) {
    m_destinationCidrBlock = jsonValue.GetString("DestinationCidrBlock");
    m_destinationCidrBlockHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Destinations")) {
    Aws::Utils::Array<JsonView> destinationsJsonList = jsonValue.GetArray("Destinations");
    for (unsigned destinationsIndex = 0; destinationsIndex < destinationsJsonList.GetLength(); ++destinationsIndex) {
      m_destinations.push_back(destinationsJsonList[destinationsIndex].AsObject());
    }
    m_destinationsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Source")) {
    m_source = SseConnectRouteSourceMapper::GetSseConnectRouteSourceForName(jsonValue.GetString("Source"));
    m_sourceHasBeenSet = true;
  }
  return *this;
}

JsonValue SseConnectRoute::Jsonize() const {
  JsonValue payload;

  if (m_destinationCidrBlockHasBeenSet) {
    payload.WithString("DestinationCidrBlock", m_destinationCidrBlock);
  }

  if (m_destinationsHasBeenSet) {
    Aws::Utils::Array<JsonValue> destinationsJsonList(m_destinations.size());
    for (unsigned destinationsIndex = 0; destinationsIndex < destinationsJsonList.GetLength(); ++destinationsIndex) {
      destinationsJsonList[destinationsIndex].AsObject(m_destinations[destinationsIndex].Jsonize());
    }
    payload.WithArray("Destinations", std::move(destinationsJsonList));
  }

  if (m_sourceHasBeenSet) {
    payload.WithString("Source", SseConnectRouteSourceMapper::GetNameForSseConnectRouteSource(m_source));
  }

  return payload;
}

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
