/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/networkmanager/model/NetworkRoute.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {

NetworkRoute::NetworkRoute(JsonView jsonValue) { *this = jsonValue; }

NetworkRoute& NetworkRoute::operator=(JsonView jsonValue) {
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
  if (jsonValue.ValueExists("PrefixListId")) {
    m_prefixListId = jsonValue.GetString("PrefixListId");
    m_prefixListIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("State")) {
    m_state = RouteStateMapper::GetRouteStateForName(jsonValue.GetString("State"));
    m_stateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Type")) {
    m_type = RouteTypeMapper::GetRouteTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IsOverlappingRoute")) {
    m_isOverlappingRoute = jsonValue.GetBool("IsOverlappingRoute");
    m_isOverlappingRouteHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DryRunChangeState")) {
    m_dryRunChangeState = DryRunChangeStateMapper::GetDryRunChangeStateForName(jsonValue.GetString("DryRunChangeState"));
    m_dryRunChangeStateHasBeenSet = true;
  }
  return *this;
}

JsonValue NetworkRoute::Jsonize() const {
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

  if (m_prefixListIdHasBeenSet) {
    payload.WithString("PrefixListId", m_prefixListId);
  }

  if (m_stateHasBeenSet) {
    payload.WithString("State", RouteStateMapper::GetNameForRouteState(m_state));
  }

  if (m_typeHasBeenSet) {
    payload.WithString("Type", RouteTypeMapper::GetNameForRouteType(m_type));
  }

  if (m_isOverlappingRouteHasBeenSet) {
    payload.WithBool("IsOverlappingRoute", m_isOverlappingRoute);
  }

  if (m_dryRunChangeStateHasBeenSet) {
    payload.WithString("DryRunChangeState", DryRunChangeStateMapper::GetNameForDryRunChangeState(m_dryRunChangeState));
  }

  return payload;
}

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
