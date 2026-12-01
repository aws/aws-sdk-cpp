/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/iam/model/WorkloadIdentityOutboundSignerDeletionStatusType.h>

using namespace Aws::Utils;

namespace Aws {
namespace IAM {
namespace Model {
namespace WorkloadIdentityOutboundSignerDeletionStatusTypeMapper {

static const int SUCCEEDED_HASH = HashingUtils::HashString("SUCCEEDED");

WorkloadIdentityOutboundSignerDeletionStatusType GetWorkloadIdentityOutboundSignerDeletionStatusTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SUCCEEDED_HASH) {
    return WorkloadIdentityOutboundSignerDeletionStatusType::SUCCEEDED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<WorkloadIdentityOutboundSignerDeletionStatusType>(hashCode);
  }

  return WorkloadIdentityOutboundSignerDeletionStatusType::NOT_SET;
}

Aws::String GetNameForWorkloadIdentityOutboundSignerDeletionStatusType(WorkloadIdentityOutboundSignerDeletionStatusType enumValue) {
  switch (enumValue) {
    case WorkloadIdentityOutboundSignerDeletionStatusType::NOT_SET:
      return {};
    case WorkloadIdentityOutboundSignerDeletionStatusType::SUCCEEDED:
      return "SUCCEEDED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace WorkloadIdentityOutboundSignerDeletionStatusTypeMapper
}  // namespace Model
}  // namespace IAM
}  // namespace Aws
