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
enum class NetworkScopePrincipalStateReasonCode {
  NOT_SET,
  ORGANIZATION_ACCESS_LOST,
  SCOPE_OWNER_NOT_ORGANIZATION_MEMBER,
  NETWORK_MANAGER_SERVICE_ACCESS_NOT_ENABLED,
  SCOPE_OWNER_NOT_NETWORK_MANAGER_DELEGATED_ADMINISTRATOR,
  NOT_IN_OWNER_ORGANIZATION,
  ORGANIZATIONAL_UNIT_DELETED,
  NETWORK_MANAGER_SERVICE_LINKED_ROLE_NOT_ASSUMABLE,
  REGION_NOT_ENABLED,
  NETWORK_SECURITY_ANALYSIS_POLICY_MANAGEMENT_NOT_DELEGATED,
  NETWORK_SECURITY_ANALYSIS_POLICY_ATTACHMENT_LIMIT_EXCEEDED
};

namespace NetworkScopePrincipalStateReasonCodeMapper {
AWS_NETWORKMANAGER_API NetworkScopePrincipalStateReasonCode GetNetworkScopePrincipalStateReasonCodeForName(const Aws::String& name);

AWS_NETWORKMANAGER_API Aws::String GetNameForNetworkScopePrincipalStateReasonCode(NetworkScopePrincipalStateReasonCode value);
}  // namespace NetworkScopePrincipalStateReasonCodeMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
