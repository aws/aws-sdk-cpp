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
enum class NetworkScopeState { NOT_SET, PENDING, AVAILABLE, UPDATING, DELETING, DELETED, FAILED };

namespace NetworkScopeStateMapper {
AWS_NETWORKMANAGER_API NetworkScopeState GetNetworkScopeStateForName(const Aws::String& name);

AWS_NETWORKMANAGER_API Aws::String GetNameForNetworkScopeState(NetworkScopeState value);
}  // namespace NetworkScopeStateMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
