/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/networkmanager/model/SseConnectPeerHealthStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {
namespace SseConnectPeerHealthStatusMapper {

static const int HEALTHY_HASH = HashingUtils::HashString("HEALTHY");
static const int UNHEALTHY_HASH = HashingUtils::HashString("UNHEALTHY");

SseConnectPeerHealthStatus GetSseConnectPeerHealthStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == HEALTHY_HASH) {
    return SseConnectPeerHealthStatus::HEALTHY;
  } else if (hashCode == UNHEALTHY_HASH) {
    return SseConnectPeerHealthStatus::UNHEALTHY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SseConnectPeerHealthStatus>(hashCode);
  }

  return SseConnectPeerHealthStatus::NOT_SET;
}

Aws::String GetNameForSseConnectPeerHealthStatus(SseConnectPeerHealthStatus enumValue) {
  switch (enumValue) {
    case SseConnectPeerHealthStatus::NOT_SET:
      return {};
    case SseConnectPeerHealthStatus::HEALTHY:
      return "HEALTHY";
    case SseConnectPeerHealthStatus::UNHEALTHY:
      return "UNHEALTHY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SseConnectPeerHealthStatusMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
