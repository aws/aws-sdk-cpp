/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/networkmanager/model/SseConnectSseRegion.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {

SseConnectSseRegion::SseConnectSseRegion(JsonView jsonValue) { *this = jsonValue; }

SseConnectSseRegion& SseConnectSseRegion::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("RegionName")) {
    m_regionName = jsonValue.GetString("RegionName");
    m_regionNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PeerHealthStatus")) {
    m_peerHealthStatus = SseConnectPeerHealthStatusMapper::GetSseConnectPeerHealthStatusForName(jsonValue.GetString("PeerHealthStatus"));
    m_peerHealthStatusHasBeenSet = true;
  }
  return *this;
}

JsonValue SseConnectSseRegion::Jsonize() const {
  JsonValue payload;

  if (m_regionNameHasBeenSet) {
    payload.WithString("RegionName", m_regionName);
  }

  if (m_peerHealthStatusHasBeenSet) {
    payload.WithString("PeerHealthStatus", SseConnectPeerHealthStatusMapper::GetNameForSseConnectPeerHealthStatus(m_peerHealthStatus));
  }

  return payload;
}

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
