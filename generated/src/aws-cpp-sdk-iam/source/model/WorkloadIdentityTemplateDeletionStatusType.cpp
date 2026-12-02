/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/iam/model/WorkloadIdentityTemplateDeletionStatusType.h>

using namespace Aws::Utils;

namespace Aws {
namespace IAM {
namespace Model {
namespace WorkloadIdentityTemplateDeletionStatusTypeMapper {

static const int SUCCEEDED_HASH = HashingUtils::HashString("SUCCEEDED");

WorkloadIdentityTemplateDeletionStatusType GetWorkloadIdentityTemplateDeletionStatusTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SUCCEEDED_HASH) {
    return WorkloadIdentityTemplateDeletionStatusType::SUCCEEDED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<WorkloadIdentityTemplateDeletionStatusType>(hashCode);
  }

  return WorkloadIdentityTemplateDeletionStatusType::NOT_SET;
}

Aws::String GetNameForWorkloadIdentityTemplateDeletionStatusType(WorkloadIdentityTemplateDeletionStatusType enumValue) {
  switch (enumValue) {
    case WorkloadIdentityTemplateDeletionStatusType::NOT_SET:
      return {};
    case WorkloadIdentityTemplateDeletionStatusType::SUCCEEDED:
      return "SUCCEEDED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace WorkloadIdentityTemplateDeletionStatusTypeMapper
}  // namespace Model
}  // namespace IAM
}  // namespace Aws
