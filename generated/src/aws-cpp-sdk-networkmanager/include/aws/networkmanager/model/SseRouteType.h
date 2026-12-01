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
enum class SseRouteType { NOT_SET, SNAT, DEFAULT };

namespace SseRouteTypeMapper {
AWS_NETWORKMANAGER_API SseRouteType GetSseRouteTypeForName(const Aws::String& name);

AWS_NETWORKMANAGER_API Aws::String GetNameForSseRouteType(SseRouteType value);
}  // namespace SseRouteTypeMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
