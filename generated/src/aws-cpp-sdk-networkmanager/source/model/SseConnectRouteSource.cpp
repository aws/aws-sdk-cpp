/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/networkmanager/model/SseConnectRouteSource.h>

using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {
namespace SseConnectRouteSourceMapper {

static const int SSE_HASH = HashingUtils::HashString("SSE");
static const int ATTACHED_NETWORK_HASH = HashingUtils::HashString("ATTACHED_NETWORK");

SseConnectRouteSource GetSseConnectRouteSourceForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SSE_HASH) {
    return SseConnectRouteSource::SSE;
  } else if (hashCode == ATTACHED_NETWORK_HASH) {
    return SseConnectRouteSource::ATTACHED_NETWORK;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SseConnectRouteSource>(hashCode);
  }

  return SseConnectRouteSource::NOT_SET;
}

Aws::String GetNameForSseConnectRouteSource(SseConnectRouteSource enumValue) {
  switch (enumValue) {
    case SseConnectRouteSource::NOT_SET:
      return {};
    case SseConnectRouteSource::SSE:
      return "SSE";
    case SseConnectRouteSource::ATTACHED_NETWORK:
      return "ATTACHED_NETWORK";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SseConnectRouteSourceMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
