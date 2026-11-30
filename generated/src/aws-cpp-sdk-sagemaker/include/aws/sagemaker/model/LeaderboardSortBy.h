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
enum class LeaderboardSortBy { NOT_SET, CREATION_TIME, METRIC };

namespace LeaderboardSortByMapper {
AWS_SAGEMAKER_API LeaderboardSortBy GetLeaderboardSortByForName(const Aws::String& name);

AWS_SAGEMAKER_API Aws::String GetNameForLeaderboardSortBy(LeaderboardSortBy value);
}  // namespace LeaderboardSortByMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
