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
enum class WorkloadIdentityTemplateDeletionStatusType { NOT_SET, SUCCEEDED };

namespace WorkloadIdentityTemplateDeletionStatusTypeMapper {
AWS_IAM_API WorkloadIdentityTemplateDeletionStatusType GetWorkloadIdentityTemplateDeletionStatusTypeForName(const Aws::String& name);

AWS_IAM_API Aws::String GetNameForWorkloadIdentityTemplateDeletionStatusType(WorkloadIdentityTemplateDeletionStatusType value);
}  // namespace WorkloadIdentityTemplateDeletionStatusTypeMapper
}  // namespace Model
}  // namespace IAM
}  // namespace Aws
