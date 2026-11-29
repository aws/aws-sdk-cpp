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
enum class SseConnectState { NOT_SET, CREATING, AVAILABLE, UPDATING, FAILED, DELETING, DELETED };

namespace SseConnectStateMapper {
AWS_NETWORKMANAGER_API SseConnectState GetSseConnectStateForName(const Aws::String& name);

AWS_NETWORKMANAGER_API Aws::String GetNameForSseConnectState(SseConnectState value);
}  // namespace SseConnectStateMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
