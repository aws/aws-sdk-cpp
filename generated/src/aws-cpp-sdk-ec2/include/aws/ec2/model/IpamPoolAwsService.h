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
enum class IpamPoolAwsService { NOT_SET, ec2, global_services, virtual_edge_network };

namespace IpamPoolAwsServiceMapper {
AWS_EC2_API IpamPoolAwsService GetIpamPoolAwsServiceForName(const Aws::String& name);

AWS_EC2_API Aws::String GetNameForIpamPoolAwsService(IpamPoolAwsService value);
}  // namespace IpamPoolAwsServiceMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
