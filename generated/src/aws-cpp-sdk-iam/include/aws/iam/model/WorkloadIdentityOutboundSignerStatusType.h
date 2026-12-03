/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/iam/IAM_EXPORTS.h>

namespace Aws {
namespace IAM {
namespace Model {
enum class WorkloadIdentityOutboundSignerStatusType { NOT_SET, IN_TRANSITION, ACTIVE, VALIDATING, INACTIVE };

namespace WorkloadIdentityOutboundSignerStatusTypeMapper {
AWS_IAM_API WorkloadIdentityOutboundSignerStatusType GetWorkloadIdentityOutboundSignerStatusTypeForName(const Aws::String& name);

AWS_IAM_API Aws::String GetNameForWorkloadIdentityOutboundSignerStatusType(WorkloadIdentityOutboundSignerStatusType value);
}  // namespace WorkloadIdentityOutboundSignerStatusTypeMapper
}  // namespace Model
}  // namespace IAM
}  // namespace Aws
