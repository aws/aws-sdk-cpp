/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/iam/model/WorkloadIdentityOutboundSignerStatusType.h>

using namespace Aws::Utils;

namespace Aws {
namespace IAM {
namespace Model {
namespace WorkloadIdentityOutboundSignerStatusTypeMapper {

static const int IN_TRANSITION_HASH = HashingUtils::HashString("IN_TRANSITION");
static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");
static const int VALIDATING_HASH = HashingUtils::HashString("VALIDATING");
static const int INACTIVE_HASH = HashingUtils::HashString("INACTIVE");

WorkloadIdentityOutboundSignerStatusType GetWorkloadIdentityOutboundSignerStatusTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == IN_TRANSITION_HASH) {
    return WorkloadIdentityOutboundSignerStatusType::IN_TRANSITION;
  } else if (hashCode == ACTIVE_HASH) {
    return WorkloadIdentityOutboundSignerStatusType::ACTIVE;
  } else if (hashCode == VALIDATING_HASH) {
    return WorkloadIdentityOutboundSignerStatusType::VALIDATING;
  } else if (hashCode == INACTIVE_HASH) {
    return WorkloadIdentityOutboundSignerStatusType::INACTIVE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<WorkloadIdentityOutboundSignerStatusType>(hashCode);
  }

  return WorkloadIdentityOutboundSignerStatusType::NOT_SET;
}

Aws::String GetNameForWorkloadIdentityOutboundSignerStatusType(WorkloadIdentityOutboundSignerStatusType enumValue) {
  switch (enumValue) {
    case WorkloadIdentityOutboundSignerStatusType::NOT_SET:
      return {};
    case WorkloadIdentityOutboundSignerStatusType::IN_TRANSITION:
      return "IN_TRANSITION";
    case WorkloadIdentityOutboundSignerStatusType::ACTIVE:
      return "ACTIVE";
    case WorkloadIdentityOutboundSignerStatusType::VALIDATING:
      return "VALIDATING";
    case WorkloadIdentityOutboundSignerStatusType::INACTIVE:
      return "INACTIVE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace WorkloadIdentityOutboundSignerStatusTypeMapper
}  // namespace Model
}  // namespace IAM
}  // namespace Aws
