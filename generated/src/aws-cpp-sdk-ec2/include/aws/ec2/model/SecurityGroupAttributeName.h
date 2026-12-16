/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ec2/EC2_EXPORTS.h>

namespace Aws {
namespace EC2 {
namespace Model {
enum class SecurityGroupAttributeName { NOT_SET, maxRules };

namespace SecurityGroupAttributeNameMapper {
AWS_EC2_API SecurityGroupAttributeName GetSecurityGroupAttributeNameForName(const Aws::String& name);

AWS_EC2_API Aws::String GetNameForSecurityGroupAttributeName(SecurityGroupAttributeName value);
}  // namespace SecurityGroupAttributeNameMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
