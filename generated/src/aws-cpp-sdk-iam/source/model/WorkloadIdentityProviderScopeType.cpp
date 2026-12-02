/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/iam/model/WorkloadIdentityProviderScopeType.h>

using namespace Aws::Utils;

namespace Aws {
namespace IAM {
namespace Model {
namespace WorkloadIdentityProviderScopeTypeMapper {

static const int ACCOUNT_HASH = HashingUtils::HashString("ACCOUNT");
static const int ORGANIZATION_HASH = HashingUtils::HashString("ORGANIZATION");

WorkloadIdentityProviderScopeType GetWorkloadIdentityProviderScopeTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACCOUNT_HASH) {
    return WorkloadIdentityProviderScopeType::ACCOUNT;
  } else if (hashCode == ORGANIZATION_HASH) {
    return WorkloadIdentityProviderScopeType::ORGANIZATION;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<WorkloadIdentityProviderScopeType>(hashCode);
  }

  return WorkloadIdentityProviderScopeType::NOT_SET;
}

Aws::String GetNameForWorkloadIdentityProviderScopeType(WorkloadIdentityProviderScopeType enumValue) {
  switch (enumValue) {
    case WorkloadIdentityProviderScopeType::NOT_SET:
      return {};
    case WorkloadIdentityProviderScopeType::ACCOUNT:
      return "ACCOUNT";
    case WorkloadIdentityProviderScopeType::ORGANIZATION:
      return "ORGANIZATION";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace WorkloadIdentityProviderScopeTypeMapper
}  // namespace Model
}  // namespace IAM
}  // namespace Aws
