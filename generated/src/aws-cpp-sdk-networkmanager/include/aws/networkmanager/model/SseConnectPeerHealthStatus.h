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
enum class SseConnectPeerHealthStatus { NOT_SET, HEALTHY, UNHEALTHY };

namespace SseConnectPeerHealthStatusMapper {
AWS_NETWORKMANAGER_API SseConnectPeerHealthStatus GetSseConnectPeerHealthStatusForName(const Aws::String& name);

AWS_NETWORKMANAGER_API Aws::String GetNameForSseConnectPeerHealthStatus(SseConnectPeerHealthStatus value);
}  // namespace SseConnectPeerHealthStatusMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
