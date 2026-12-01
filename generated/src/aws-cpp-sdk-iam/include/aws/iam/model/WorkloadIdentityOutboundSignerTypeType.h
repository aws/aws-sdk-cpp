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
enum class WorkloadIdentityOutboundSignerTypeType { NOT_SET, X509, JWT };

namespace WorkloadIdentityOutboundSignerTypeTypeMapper {
AWS_IAM_API WorkloadIdentityOutboundSignerTypeType GetWorkloadIdentityOutboundSignerTypeTypeForName(const Aws::String& name);

AWS_IAM_API Aws::String GetNameForWorkloadIdentityOutboundSignerTypeType(WorkloadIdentityOutboundSignerTypeType value);
}  // namespace WorkloadIdentityOutboundSignerTypeTypeMapper
}  // namespace Model
}  // namespace IAM
}  // namespace Aws
