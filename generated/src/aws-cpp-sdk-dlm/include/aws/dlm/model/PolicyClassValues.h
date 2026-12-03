/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/dlm/DLM_EXPORTS.h>

namespace Aws {
namespace DLM {
namespace Model {
enum class PolicyClassValues { NOT_SET, MULTI_AVAILABILITY_ZONE_POLICY };

namespace PolicyClassValuesMapper {
AWS_DLM_API PolicyClassValues GetPolicyClassValuesForName(const Aws::String& name);

AWS_DLM_API Aws::String GetNameForPolicyClassValues(PolicyClassValues value);
}  // namespace PolicyClassValuesMapper
}  // namespace Model
}  // namespace DLM
}  // namespace Aws
