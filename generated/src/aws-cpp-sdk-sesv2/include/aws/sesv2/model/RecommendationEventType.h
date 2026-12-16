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
enum class RecommendationEventType { NOT_SET, EVIDENCE, ACTION, OUTCOME };

namespace RecommendationEventTypeMapper {
AWS_SESV2_API RecommendationEventType GetRecommendationEventTypeForName(const Aws::String& name);

AWS_SESV2_API Aws::String GetNameForRecommendationEventType(RecommendationEventType value);
}  // namespace RecommendationEventTypeMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
