/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/networkmanager/model/SseRouteCoreNetworkDestination.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {

SseRouteCoreNetworkDestination::SseRouteCoreNetworkDestination(JsonView jsonValue) { *this = jsonValue; }

SseRouteCoreNetworkDestination& SseRouteCoreNetworkDestination::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("SseConnectCoreNetworkAttachmentId")) {
    m_sseConnectCoreNetworkAttachmentId = jsonValue.GetString("SseConnectCoreNetworkAttachmentId");
    m_sseConnectCoreNetworkAttachmentIdHasBeenSet = true;
  }
  return *this;
}

JsonValue SseRouteCoreNetworkDestination::Jsonize() const {
  JsonValue payload;

  if (m_sseConnectCoreNetworkAttachmentIdHasBeenSet) {
    payload.WithString("SseConnectCoreNetworkAttachmentId", m_sseConnectCoreNetworkAttachmentId);
  }

  return payload;
}

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
