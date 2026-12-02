/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/networkmanager/model/NetworkScopePrincipalStateReasonCode.h>

using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {
namespace NetworkScopePrincipalStateReasonCodeMapper {

static const int ORGANIZATION_ACCESS_LOST_HASH = HashingUtils::HashString("ORGANIZATION_ACCESS_LOST");
static const int SCOPE_OWNER_NOT_ORGANIZATION_MEMBER_HASH = HashingUtils::HashString("SCOPE_OWNER_NOT_ORGANIZATION_MEMBER");
static const int NETWORK_MANAGER_SERVICE_ACCESS_NOT_ENABLED_HASH = HashingUtils::HashString("NETWORK_MANAGER_SERVICE_ACCESS_NOT_ENABLED");
static const int SCOPE_OWNER_NOT_NETWORK_MANAGER_DELEGATED_ADMINISTRATOR_HASH =
    HashingUtils::HashString("SCOPE_OWNER_NOT_NETWORK_MANAGER_DELEGATED_ADMINISTRATOR");
static const int NOT_IN_OWNER_ORGANIZATION_HASH = HashingUtils::HashString("NOT_IN_OWNER_ORGANIZATION");
static const int ORGANIZATIONAL_UNIT_DELETED_HASH = HashingUtils::HashString("ORGANIZATIONAL_UNIT_DELETED");
static const int NETWORK_MANAGER_SERVICE_LINKED_ROLE_NOT_ASSUMABLE_HASH =
    HashingUtils::HashString("NETWORK_MANAGER_SERVICE_LINKED_ROLE_NOT_ASSUMABLE");
static const int REGION_NOT_ENABLED_HASH = HashingUtils::HashString("REGION_NOT_ENABLED");
static const int NETWORK_SECURITY_ANALYSIS_POLICY_MANAGEMENT_NOT_DELEGATED_HASH =
    HashingUtils::HashString("NETWORK_SECURITY_ANALYSIS_POLICY_MANAGEMENT_NOT_DELEGATED");
static const int NETWORK_SECURITY_ANALYSIS_POLICY_ATTACHMENT_LIMIT_EXCEEDED_HASH =
    HashingUtils::HashString("NETWORK_SECURITY_ANALYSIS_POLICY_ATTACHMENT_LIMIT_EXCEEDED");

NetworkScopePrincipalStateReasonCode GetNetworkScopePrincipalStateReasonCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ORGANIZATION_ACCESS_LOST_HASH) {
    return NetworkScopePrincipalStateReasonCode::ORGANIZATION_ACCESS_LOST;
  } else if (hashCode == SCOPE_OWNER_NOT_ORGANIZATION_MEMBER_HASH) {
    return NetworkScopePrincipalStateReasonCode::SCOPE_OWNER_NOT_ORGANIZATION_MEMBER;
  } else if (hashCode == NETWORK_MANAGER_SERVICE_ACCESS_NOT_ENABLED_HASH) {
    return NetworkScopePrincipalStateReasonCode::NETWORK_MANAGER_SERVICE_ACCESS_NOT_ENABLED;
  } else if (hashCode == SCOPE_OWNER_NOT_NETWORK_MANAGER_DELEGATED_ADMINISTRATOR_HASH) {
    return NetworkScopePrincipalStateReasonCode::SCOPE_OWNER_NOT_NETWORK_MANAGER_DELEGATED_ADMINISTRATOR;
  } else if (hashCode == NOT_IN_OWNER_ORGANIZATION_HASH) {
    return NetworkScopePrincipalStateReasonCode::NOT_IN_OWNER_ORGANIZATION;
  } else if (hashCode == ORGANIZATIONAL_UNIT_DELETED_HASH) {
    return NetworkScopePrincipalStateReasonCode::ORGANIZATIONAL_UNIT_DELETED;
  } else if (hashCode == NETWORK_MANAGER_SERVICE_LINKED_ROLE_NOT_ASSUMABLE_HASH) {
    return NetworkScopePrincipalStateReasonCode::NETWORK_MANAGER_SERVICE_LINKED_ROLE_NOT_ASSUMABLE;
  } else if (hashCode == REGION_NOT_ENABLED_HASH) {
    return NetworkScopePrincipalStateReasonCode::REGION_NOT_ENABLED;
  } else if (hashCode == NETWORK_SECURITY_ANALYSIS_POLICY_MANAGEMENT_NOT_DELEGATED_HASH) {
    return NetworkScopePrincipalStateReasonCode::NETWORK_SECURITY_ANALYSIS_POLICY_MANAGEMENT_NOT_DELEGATED;
  } else if (hashCode == NETWORK_SECURITY_ANALYSIS_POLICY_ATTACHMENT_LIMIT_EXCEEDED_HASH) {
    return NetworkScopePrincipalStateReasonCode::NETWORK_SECURITY_ANALYSIS_POLICY_ATTACHMENT_LIMIT_EXCEEDED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<NetworkScopePrincipalStateReasonCode>(hashCode);
  }

  return NetworkScopePrincipalStateReasonCode::NOT_SET;
}

Aws::String GetNameForNetworkScopePrincipalStateReasonCode(NetworkScopePrincipalStateReasonCode enumValue) {
  switch (enumValue) {
    case NetworkScopePrincipalStateReasonCode::NOT_SET:
      return {};
    case NetworkScopePrincipalStateReasonCode::ORGANIZATION_ACCESS_LOST:
      return "ORGANIZATION_ACCESS_LOST";
    case NetworkScopePrincipalStateReasonCode::SCOPE_OWNER_NOT_ORGANIZATION_MEMBER:
      return "SCOPE_OWNER_NOT_ORGANIZATION_MEMBER";
    case NetworkScopePrincipalStateReasonCode::NETWORK_MANAGER_SERVICE_ACCESS_NOT_ENABLED:
      return "NETWORK_MANAGER_SERVICE_ACCESS_NOT_ENABLED";
    case NetworkScopePrincipalStateReasonCode::SCOPE_OWNER_NOT_NETWORK_MANAGER_DELEGATED_ADMINISTRATOR:
      return "SCOPE_OWNER_NOT_NETWORK_MANAGER_DELEGATED_ADMINISTRATOR";
    case NetworkScopePrincipalStateReasonCode::NOT_IN_OWNER_ORGANIZATION:
      return "NOT_IN_OWNER_ORGANIZATION";
    case NetworkScopePrincipalStateReasonCode::ORGANIZATIONAL_UNIT_DELETED:
      return "ORGANIZATIONAL_UNIT_DELETED";
    case NetworkScopePrincipalStateReasonCode::NETWORK_MANAGER_SERVICE_LINKED_ROLE_NOT_ASSUMABLE:
      return "NETWORK_MANAGER_SERVICE_LINKED_ROLE_NOT_ASSUMABLE";
    case NetworkScopePrincipalStateReasonCode::REGION_NOT_ENABLED:
      return "REGION_NOT_ENABLED";
    case NetworkScopePrincipalStateReasonCode::NETWORK_SECURITY_ANALYSIS_POLICY_MANAGEMENT_NOT_DELEGATED:
      return "NETWORK_SECURITY_ANALYSIS_POLICY_MANAGEMENT_NOT_DELEGATED";
    case NetworkScopePrincipalStateReasonCode::NETWORK_SECURITY_ANALYSIS_POLICY_ATTACHMENT_LIMIT_EXCEEDED:
      return "NETWORK_SECURITY_ANALYSIS_POLICY_ATTACHMENT_LIMIT_EXCEEDED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace NetworkScopePrincipalStateReasonCodeMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
