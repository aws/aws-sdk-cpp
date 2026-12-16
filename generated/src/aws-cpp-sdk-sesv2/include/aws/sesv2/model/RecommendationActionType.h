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
enum class RecommendationActionType { NOT_SET, SES_MANAGED, CUSTOMER_MANAGED };

namespace RecommendationActionTypeMapper {
AWS_SESV2_API RecommendationActionType GetRecommendationActionTypeForName(const Aws::String& name);

AWS_SESV2_API Aws::String GetNameForRecommendationActionType(RecommendationActionType value);
}  // namespace RecommendationActionTypeMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
