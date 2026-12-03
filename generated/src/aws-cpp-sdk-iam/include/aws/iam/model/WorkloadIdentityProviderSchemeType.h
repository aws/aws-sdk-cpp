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
enum class WorkloadIdentityProviderSchemeType { NOT_SET, NONE, SPIFFE };

namespace WorkloadIdentityProviderSchemeTypeMapper {
AWS_IAM_API WorkloadIdentityProviderSchemeType GetWorkloadIdentityProviderSchemeTypeForName(const Aws::String& name);

AWS_IAM_API Aws::String GetNameForWorkloadIdentityProviderSchemeType(WorkloadIdentityProviderSchemeType value);
}  // namespace WorkloadIdentityProviderSchemeTypeMapper
}  // namespace Model
}  // namespace IAM
}  // namespace Aws
