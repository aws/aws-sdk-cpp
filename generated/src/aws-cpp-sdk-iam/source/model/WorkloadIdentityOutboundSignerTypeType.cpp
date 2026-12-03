/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/iam/model/WorkloadIdentityOutboundSignerTypeType.h>

using namespace Aws::Utils;

namespace Aws {
namespace IAM {
namespace Model {
namespace WorkloadIdentityOutboundSignerTypeTypeMapper {

static const int X509_HASH = HashingUtils::HashString("X509");
static const int JWT_HASH = HashingUtils::HashString("JWT");

WorkloadIdentityOutboundSignerTypeType GetWorkloadIdentityOutboundSignerTypeTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == X509_HASH) {
    return WorkloadIdentityOutboundSignerTypeType::X509;
  } else if (hashCode == JWT_HASH) {
    return WorkloadIdentityOutboundSignerTypeType::JWT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<WorkloadIdentityOutboundSignerTypeType>(hashCode);
  }

  return WorkloadIdentityOutboundSignerTypeType::NOT_SET;
}

Aws::String GetNameForWorkloadIdentityOutboundSignerTypeType(WorkloadIdentityOutboundSignerTypeType enumValue) {
  switch (enumValue) {
    case WorkloadIdentityOutboundSignerTypeType::NOT_SET:
      return {};
    case WorkloadIdentityOutboundSignerTypeType::X509:
      return "X509";
    case WorkloadIdentityOutboundSignerTypeType::JWT:
      return "JWT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace WorkloadIdentityOutboundSignerTypeTypeMapper
}  // namespace Model
}  // namespace IAM
}  // namespace Aws
