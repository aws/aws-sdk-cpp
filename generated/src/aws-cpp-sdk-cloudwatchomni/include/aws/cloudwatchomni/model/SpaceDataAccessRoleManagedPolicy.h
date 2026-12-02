/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
enum class SpaceDataAccessRoleManagedPolicy { NOT_SET, MODEL_INFERENCE, DEVOPS_AGENT, AWS_INTEGRATION };

namespace SpaceDataAccessRoleManagedPolicyMapper {
AWS_CLOUDWATCHOMNI_API SpaceDataAccessRoleManagedPolicy GetSpaceDataAccessRoleManagedPolicyForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForSpaceDataAccessRoleManagedPolicy(SpaceDataAccessRoleManagedPolicy value);
}  // namespace SpaceDataAccessRoleManagedPolicyMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
