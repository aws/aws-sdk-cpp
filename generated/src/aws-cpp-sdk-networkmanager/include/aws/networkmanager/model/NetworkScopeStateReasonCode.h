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
enum class NetworkScopeStateReasonCode {
  NOT_SET,
  SCOPE_OWNER_NOT_ORGANIZATION_MEMBER,
  NETWORK_MANAGER_SERVICE_ACCESS_NOT_ENABLED,
  SCOPE_OWNER_NOT_NETWORK_MANAGER_DELEGATED_ADMINISTRATOR,
  NETWORK_SECURITY_ANALYSIS_SERVICE_ACCESS_NOT_ENABLED,
  NETWORK_SECURITY_ANALYSIS_POLICY_TYPE_NOT_ENABLED,
  NETWORK_SECURITY_ANALYSIS_POLICY_MANAGEMENT_NOT_DELEGATED,
  PRINCIPALS_NOT_FULLY_COVERED
};

namespace NetworkScopeStateReasonCodeMapper {
AWS_NETWORKMANAGER_API NetworkScopeStateReasonCode GetNetworkScopeStateReasonCodeForName(const Aws::String& name);

AWS_NETWORKMANAGER_API Aws::String GetNameForNetworkScopeStateReasonCode(NetworkScopeStateReasonCode value);
}  // namespace NetworkScopeStateReasonCodeMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
