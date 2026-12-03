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
enum class MultiAzConfigurationType { NOT_SET, multi_az_1 };

namespace MultiAzConfigurationTypeMapper {
AWS_EC2_API MultiAzConfigurationType GetMultiAzConfigurationTypeForName(const Aws::String& name);

AWS_EC2_API Aws::String GetNameForMultiAzConfigurationType(MultiAzConfigurationType value);
}  // namespace MultiAzConfigurationTypeMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
