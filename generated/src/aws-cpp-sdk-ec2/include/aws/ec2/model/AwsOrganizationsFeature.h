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
enum class AwsOrganizationsFeature { NOT_SET, image_organization_path_stamping };

namespace AwsOrganizationsFeatureMapper {
AWS_EC2_API AwsOrganizationsFeature GetAwsOrganizationsFeatureForName(const Aws::String& name);

AWS_EC2_API Aws::String GetNameForAwsOrganizationsFeature(AwsOrganizationsFeature value);
}  // namespace AwsOrganizationsFeatureMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
