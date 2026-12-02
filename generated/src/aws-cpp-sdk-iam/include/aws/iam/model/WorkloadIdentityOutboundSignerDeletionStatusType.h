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
enum class WorkloadIdentityOutboundSignerDeletionStatusType { NOT_SET, SUCCEEDED };

namespace WorkloadIdentityOutboundSignerDeletionStatusTypeMapper {
AWS_IAM_API WorkloadIdentityOutboundSignerDeletionStatusType
GetWorkloadIdentityOutboundSignerDeletionStatusTypeForName(const Aws::String& name);

AWS_IAM_API Aws::String GetNameForWorkloadIdentityOutboundSignerDeletionStatusType(WorkloadIdentityOutboundSignerDeletionStatusType value);
}  // namespace WorkloadIdentityOutboundSignerDeletionStatusTypeMapper
}  // namespace Model
}  // namespace IAM
}  // namespace Aws
