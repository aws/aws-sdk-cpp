/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>

namespace Aws {
namespace SageMaker {
namespace Model {
enum class LeaderboardType { NOT_SET, CUSTOMER_MODEL };

namespace LeaderboardTypeMapper {
AWS_SAGEMAKER_API LeaderboardType GetLeaderboardTypeForName(const Aws::String& name);

AWS_SAGEMAKER_API Aws::String GetNameForLeaderboardType(LeaderboardType value);
}  // namespace LeaderboardTypeMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
