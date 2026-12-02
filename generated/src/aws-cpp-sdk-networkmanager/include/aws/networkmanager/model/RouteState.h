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
enum class RouteState { NOT_SET, ACTIVE, BLACKHOLE, PENDING_DEPLOYMENT };

namespace RouteStateMapper {
AWS_NETWORKMANAGER_API RouteState GetRouteStateForName(const Aws::String& name);

AWS_NETWORKMANAGER_API Aws::String GetNameForRouteState(RouteState value);
}  // namespace RouteStateMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
