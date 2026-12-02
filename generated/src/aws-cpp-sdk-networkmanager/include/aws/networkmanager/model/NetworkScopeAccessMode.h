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
enum class NetworkScopeAccessMode { NOT_SET, ACCOUNTS, ORGANIZATIONS };

namespace NetworkScopeAccessModeMapper {
AWS_NETWORKMANAGER_API NetworkScopeAccessMode GetNetworkScopeAccessModeForName(const Aws::String& name);

AWS_NETWORKMANAGER_API Aws::String GetNameForNetworkScopeAccessMode(NetworkScopeAccessMode value);
}  // namespace NetworkScopeAccessModeMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
