/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/networkmanager/model/NetworkScopeStateReasonCode.h>

using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {
namespace NetworkScopeStateReasonCodeMapper {

static const int SCOPE_OWNER_NOT_ORGANIZATION_MEMBER_HASH = HashingUtils::HashString("SCOPE_OWNER_NOT_ORGANIZATION_MEMBER");
static const int NETWORK_MANAGER_SERVICE_ACCESS_NOT_ENABLED_HASH = HashingUtils::HashString("NETWORK_MANAGER_SERVICE_ACCESS_NOT_ENABLED");
static const int SCOPE_OWNER_NOT_NETWORK_MANAGER_DELEGATED_ADMINISTRATOR_HASH =
    HashingUtils::HashString("SCOPE_OWNER_NOT_NETWORK_MANAGER_DELEGATED_ADMINISTRATOR");
static const int NETWORK_SECURITY_ANALYSIS_SERVICE_ACCESS_NOT_ENABLED_HASH =
    HashingUtils::HashString("NETWORK_SECURITY_ANALYSIS_SERVICE_ACCESS_NOT_ENABLED");
static const int NETWORK_SECURITY_ANALYSIS_POLICY_TYPE_NOT_ENABLED_HASH =
    HashingUtils::HashString("NETWORK_SECURITY_ANALYSIS_POLICY_TYPE_NOT_ENABLED");
static const int NETWORK_SECURITY_ANALYSIS_POLICY_MANAGEMENT_NOT_DELEGATED_HASH =
    HashingUtils::HashString("NETWORK_SECURITY_ANALYSIS_POLICY_MANAGEMENT_NOT_DELEGATED");
static const int PRINCIPALS_NOT_FULLY_COVERED_HASH = HashingUtils::HashString("PRINCIPALS_NOT_FULLY_COVERED");

NetworkScopeStateReasonCode GetNetworkScopeStateReasonCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SCOPE_OWNER_NOT_ORGANIZATION_MEMBER_HASH) {
    return NetworkScopeStateReasonCode::SCOPE_OWNER_NOT_ORGANIZATION_MEMBER;
  } else if (hashCode == NETWORK_MANAGER_SERVICE_ACCESS_NOT_ENABLED_HASH) {
    return NetworkScopeStateReasonCode::NETWORK_MANAGER_SERVICE_ACCESS_NOT_ENABLED;
  } else if (hashCode == SCOPE_OWNER_NOT_NETWORK_MANAGER_DELEGATED_ADMINISTRATOR_HASH) {
    return NetworkScopeStateReasonCode::SCOPE_OWNER_NOT_NETWORK_MANAGER_DELEGATED_ADMINISTRATOR;
  } else if (hashCode == NETWORK_SECURITY_ANALYSIS_SERVICE_ACCESS_NOT_ENABLED_HASH) {
    return NetworkScopeStateReasonCode::NETWORK_SECURITY_ANALYSIS_SERVICE_ACCESS_NOT_ENABLED;
  } else if (hashCode == NETWORK_SECURITY_ANALYSIS_POLICY_TYPE_NOT_ENABLED_HASH) {
    return NetworkScopeStateReasonCode::NETWORK_SECURITY_ANALYSIS_POLICY_TYPE_NOT_ENABLED;
  } else if (hashCode == NETWORK_SECURITY_ANALYSIS_POLICY_MANAGEMENT_NOT_DELEGATED_HASH) {
    return NetworkScopeStateReasonCode::NETWORK_SECURITY_ANALYSIS_POLICY_MANAGEMENT_NOT_DELEGATED;
  } else if (hashCode == PRINCIPALS_NOT_FULLY_COVERED_HASH) {
    return NetworkScopeStateReasonCode::PRINCIPALS_NOT_FULLY_COVERED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<NetworkScopeStateReasonCode>(hashCode);
  }

  return NetworkScopeStateReasonCode::NOT_SET;
}

Aws::String GetNameForNetworkScopeStateReasonCode(NetworkScopeStateReasonCode enumValue) {
  switch (enumValue) {
    case NetworkScopeStateReasonCode::NOT_SET:
      return {};
    case NetworkScopeStateReasonCode::SCOPE_OWNER_NOT_ORGANIZATION_MEMBER:
      return "SCOPE_OWNER_NOT_ORGANIZATION_MEMBER";
    case NetworkScopeStateReasonCode::NETWORK_MANAGER_SERVICE_ACCESS_NOT_ENABLED:
      return "NETWORK_MANAGER_SERVICE_ACCESS_NOT_ENABLED";
    case NetworkScopeStateReasonCode::SCOPE_OWNER_NOT_NETWORK_MANAGER_DELEGATED_ADMINISTRATOR:
      return "SCOPE_OWNER_NOT_NETWORK_MANAGER_DELEGATED_ADMINISTRATOR";
    case NetworkScopeStateReasonCode::NETWORK_SECURITY_ANALYSIS_SERVICE_ACCESS_NOT_ENABLED:
      return "NETWORK_SECURITY_ANALYSIS_SERVICE_ACCESS_NOT_ENABLED";
    case NetworkScopeStateReasonCode::NETWORK_SECURITY_ANALYSIS_POLICY_TYPE_NOT_ENABLED:
      return "NETWORK_SECURITY_ANALYSIS_POLICY_TYPE_NOT_ENABLED";
    case NetworkScopeStateReasonCode::NETWORK_SECURITY_ANALYSIS_POLICY_MANAGEMENT_NOT_DELEGATED:
      return "NETWORK_SECURITY_ANALYSIS_POLICY_MANAGEMENT_NOT_DELEGATED";
    case NetworkScopeStateReasonCode::PRINCIPALS_NOT_FULLY_COVERED:
      return "PRINCIPALS_NOT_FULLY_COVERED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace NetworkScopeStateReasonCodeMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
