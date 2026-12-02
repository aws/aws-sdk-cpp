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
enum class NetworkScopePrincipalState { NOT_SET, ASSOCIATING, ASSOCIATED, FAILED, DISASSOCIATING, DISASSOCIATED, INACTIVE };

namespace NetworkScopePrincipalStateMapper {
AWS_NETWORKMANAGER_API NetworkScopePrincipalState GetNetworkScopePrincipalStateForName(const Aws::String& name);

AWS_NETWORKMANAGER_API Aws::String GetNameForNetworkScopePrincipalState(NetworkScopePrincipalState value);
}  // namespace NetworkScopePrincipalStateMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
