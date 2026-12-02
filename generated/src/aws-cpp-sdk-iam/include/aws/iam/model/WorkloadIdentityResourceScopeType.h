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
enum class WorkloadIdentityResourceScopeType { NOT_SET, ACCOUNT, ORGANIZATION };

namespace WorkloadIdentityResourceScopeTypeMapper {
AWS_IAM_API WorkloadIdentityResourceScopeType GetWorkloadIdentityResourceScopeTypeForName(const Aws::String& name);

AWS_IAM_API Aws::String GetNameForWorkloadIdentityResourceScopeType(WorkloadIdentityResourceScopeType value);
}  // namespace WorkloadIdentityResourceScopeTypeMapper
}  // namespace Model
}  // namespace IAM
}  // namespace Aws
