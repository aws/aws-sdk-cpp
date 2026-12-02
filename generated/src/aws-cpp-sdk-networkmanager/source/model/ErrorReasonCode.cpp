/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/networkmanager/model/ErrorReasonCode.h>

using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {
namespace ErrorReasonCodeMapper {

static const int SCOPE_OWNER_NOT_ORGANIZATION_MEMBER_HASH = HashingUtils::HashString("SCOPE_OWNER_NOT_ORGANIZATION_MEMBER");
static const int SCOPE_OWNER_NOT_NETWORK_MANAGER_DELEGATED_ADMINISTRATOR_HASH =
    HashingUtils::HashString("SCOPE_OWNER_NOT_NETWORK_MANAGER_DELEGATED_ADMINISTRATOR");
static const int NETWORK_MANAGER_SERVICE_ACCESS_NOT_ENABLED_HASH = HashingUtils::HashString("NETWORK_MANAGER_SERVICE_ACCESS_NOT_ENABLED");
static const int NETWORK_SECURITY_ANALYSIS_SERVICE_ACCESS_NOT_ENABLED_HASH =
    HashingUtils::HashString("NETWORK_SECURITY_ANALYSIS_SERVICE_ACCESS_NOT_ENABLED");
static const int NETWORK_SECURITY_ANALYSIS_POLICY_TYPE_NOT_ENABLED_HASH =
    HashingUtils::HashString("NETWORK_SECURITY_ANALYSIS_POLICY_TYPE_NOT_ENABLED");
static const int NETWORK_SECURITY_ANALYSIS_POLICY_MANAGEMENT_NOT_DELEGATED_HASH =
    HashingUtils::HashString("NETWORK_SECURITY_ANALYSIS_POLICY_MANAGEMENT_NOT_DELEGATED");
static const int NOT_IN_OWNER_ORGANIZATION_HASH = HashingUtils::HashString("NOT_IN_OWNER_ORGANIZATION");
static const int NETWORK_MANAGER_SERVICE_LINKED_ROLE_NOT_ASSUMABLE_HASH =
    HashingUtils::HashString("NETWORK_MANAGER_SERVICE_LINKED_ROLE_NOT_ASSUMABLE");

ErrorReasonCode GetErrorReasonCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SCOPE_OWNER_NOT_ORGANIZATION_MEMBER_HASH) {
    return ErrorReasonCode::SCOPE_OWNER_NOT_ORGANIZATION_MEMBER;
  } else if (hashCode == SCOPE_OWNER_NOT_NETWORK_MANAGER_DELEGATED_ADMINISTRATOR_HASH) {
    return ErrorReasonCode::SCOPE_OWNER_NOT_NETWORK_MANAGER_DELEGATED_ADMINISTRATOR;
  } else if (hashCode == NETWORK_MANAGER_SERVICE_ACCESS_NOT_ENABLED_HASH) {
    return ErrorReasonCode::NETWORK_MANAGER_SERVICE_ACCESS_NOT_ENABLED;
  } else if (hashCode == NETWORK_SECURITY_ANALYSIS_SERVICE_ACCESS_NOT_ENABLED_HASH) {
    return ErrorReasonCode::NETWORK_SECURITY_ANALYSIS_SERVICE_ACCESS_NOT_ENABLED;
  } else if (hashCode == NETWORK_SECURITY_ANALYSIS_POLICY_TYPE_NOT_ENABLED_HASH) {
    return ErrorReasonCode::NETWORK_SECURITY_ANALYSIS_POLICY_TYPE_NOT_ENABLED;
  } else if (hashCode == NETWORK_SECURITY_ANALYSIS_POLICY_MANAGEMENT_NOT_DELEGATED_HASH) {
    return ErrorReasonCode::NETWORK_SECURITY_ANALYSIS_POLICY_MANAGEMENT_NOT_DELEGATED;
  } else if (hashCode == NOT_IN_OWNER_ORGANIZATION_HASH) {
    return ErrorReasonCode::NOT_IN_OWNER_ORGANIZATION;
  } else if (hashCode == NETWORK_MANAGER_SERVICE_LINKED_ROLE_NOT_ASSUMABLE_HASH) {
    return ErrorReasonCode::NETWORK_MANAGER_SERVICE_LINKED_ROLE_NOT_ASSUMABLE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ErrorReasonCode>(hashCode);
  }

  return ErrorReasonCode::NOT_SET;
}

Aws::String GetNameForErrorReasonCode(ErrorReasonCode enumValue) {
  switch (enumValue) {
    case ErrorReasonCode::NOT_SET:
      return {};
    case ErrorReasonCode::SCOPE_OWNER_NOT_ORGANIZATION_MEMBER:
      return "SCOPE_OWNER_NOT_ORGANIZATION_MEMBER";
    case ErrorReasonCode::SCOPE_OWNER_NOT_NETWORK_MANAGER_DELEGATED_ADMINISTRATOR:
      return "SCOPE_OWNER_NOT_NETWORK_MANAGER_DELEGATED_ADMINISTRATOR";
    case ErrorReasonCode::NETWORK_MANAGER_SERVICE_ACCESS_NOT_ENABLED:
      return "NETWORK_MANAGER_SERVICE_ACCESS_NOT_ENABLED";
    case ErrorReasonCode::NETWORK_SECURITY_ANALYSIS_SERVICE_ACCESS_NOT_ENABLED:
      return "NETWORK_SECURITY_ANALYSIS_SERVICE_ACCESS_NOT_ENABLED";
    case ErrorReasonCode::NETWORK_SECURITY_ANALYSIS_POLICY_TYPE_NOT_ENABLED:
      return "NETWORK_SECURITY_ANALYSIS_POLICY_TYPE_NOT_ENABLED";
    case ErrorReasonCode::NETWORK_SECURITY_ANALYSIS_POLICY_MANAGEMENT_NOT_DELEGATED:
      return "NETWORK_SECURITY_ANALYSIS_POLICY_MANAGEMENT_NOT_DELEGATED";
    case ErrorReasonCode::NOT_IN_OWNER_ORGANIZATION:
      return "NOT_IN_OWNER_ORGANIZATION";
    case ErrorReasonCode::NETWORK_MANAGER_SERVICE_LINKED_ROLE_NOT_ASSUMABLE:
      return "NETWORK_MANAGER_SERVICE_LINKED_ROLE_NOT_ASSUMABLE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ErrorReasonCodeMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
