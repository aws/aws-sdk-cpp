/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/iam/model/WorkloadIdentityProviderSchemeType.h>

using namespace Aws::Utils;

namespace Aws {
namespace IAM {
namespace Model {
namespace WorkloadIdentityProviderSchemeTypeMapper {

static const int NONE_HASH = HashingUtils::HashString("NONE");
static const int SPIFFE_HASH = HashingUtils::HashString("SPIFFE");

WorkloadIdentityProviderSchemeType GetWorkloadIdentityProviderSchemeTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NONE_HASH) {
    return WorkloadIdentityProviderSchemeType::NONE;
  } else if (hashCode == SPIFFE_HASH) {
    return WorkloadIdentityProviderSchemeType::SPIFFE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<WorkloadIdentityProviderSchemeType>(hashCode);
  }

  return WorkloadIdentityProviderSchemeType::NOT_SET;
}

Aws::String GetNameForWorkloadIdentityProviderSchemeType(WorkloadIdentityProviderSchemeType enumValue) {
  switch (enumValue) {
    case WorkloadIdentityProviderSchemeType::NOT_SET:
      return {};
    case WorkloadIdentityProviderSchemeType::NONE:
      return "NONE";
    case WorkloadIdentityProviderSchemeType::SPIFFE:
      return "SPIFFE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace WorkloadIdentityProviderSchemeTypeMapper
}  // namespace Model
}  // namespace IAM
}  // namespace Aws
