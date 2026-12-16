/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sesv2/SESV2_EXPORTS.h>

namespace Aws {
namespace SESV2 {
namespace Model {
enum class RecommendationActionStatus { NOT_SET, PENDING, IN_PROGRESS, SUCCESS, FAILED };

namespace RecommendationActionStatusMapper {
AWS_SESV2_API RecommendationActionStatus GetRecommendationActionStatusForName(const Aws::String& name);

AWS_SESV2_API Aws::String GetNameForRecommendationActionStatus(RecommendationActionStatus value);
}  // namespace RecommendationActionStatusMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
