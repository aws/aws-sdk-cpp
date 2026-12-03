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
enum class WorkloadIdentityProviderScopeType { NOT_SET, ACCOUNT, ORGANIZATION };

namespace WorkloadIdentityProviderScopeTypeMapper {
AWS_IAM_API WorkloadIdentityProviderScopeType GetWorkloadIdentityProviderScopeTypeForName(const Aws::String& name);

AWS_IAM_API Aws::String GetNameForWorkloadIdentityProviderScopeType(WorkloadIdentityProviderScopeType value);
}  // namespace WorkloadIdentityProviderScopeTypeMapper
}  // namespace Model
}  // namespace IAM
}  // namespace Aws
