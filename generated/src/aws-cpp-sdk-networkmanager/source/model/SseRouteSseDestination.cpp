/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/networkmanager/model/SseRouteSseDestination.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {

SseRouteSseDestination::SseRouteSseDestination(JsonView jsonValue) { *this = jsonValue; }

SseRouteSseDestination& SseRouteSseDestination::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("SseRegion")) {
    m_sseRegion = jsonValue.GetString("SseRegion");
    m_sseRegionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SseVendor")) {
    m_sseVendor = jsonValue.GetString("SseVendor");
    m_sseVendorHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SseRouteType")) {
    m_sseRouteType = SseRouteTypeMapper::GetSseRouteTypeForName(jsonValue.GetString("SseRouteType"));
    m_sseRouteTypeHasBeenSet = true;
  }
  return *this;
}

JsonValue SseRouteSseDestination::Jsonize() const {
  JsonValue payload;

  if (m_sseRegionHasBeenSet) {
    payload.WithString("SseRegion", m_sseRegion);
  }

  if (m_sseVendorHasBeenSet) {
    payload.WithString("SseVendor", m_sseVendor);
  }

  if (m_sseRouteTypeHasBeenSet) {
    payload.WithString("SseRouteType", SseRouteTypeMapper::GetNameForSseRouteType(m_sseRouteType));
  }

  return payload;
}

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
