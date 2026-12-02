/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>

namespace Aws {
namespace NetworkManager {
namespace Model {
enum class SseConnectRouteSource { NOT_SET, SSE, ATTACHED_NETWORK };

namespace SseConnectRouteSourceMapper {
AWS_NETWORKMANAGER_API SseConnectRouteSource GetSseConnectRouteSourceForName(const Aws::String& name);

AWS_NETWORKMANAGER_API Aws::String GetNameForSseConnectRouteSource(SseConnectRouteSource value);
}  // namespace SseConnectRouteSourceMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
