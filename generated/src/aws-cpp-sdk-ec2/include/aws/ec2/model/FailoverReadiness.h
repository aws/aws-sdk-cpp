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
enum class FailoverReadiness { NOT_SET, ready, not_ready, insufficient_data };

namespace FailoverReadinessMapper {
AWS_EC2_API FailoverReadiness GetFailoverReadinessForName(const Aws::String& name);

AWS_EC2_API Aws::String GetNameForFailoverReadiness(FailoverReadiness value);
}  // namespace FailoverReadinessMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
