/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AppMonetization {
namespace Model {
enum class RecommendationConfidence { NOT_SET, HIGH, MEDIUM, LOW };

namespace RecommendationConfidenceMapper {
AWS_APPMONETIZATION_API RecommendationConfidence GetRecommendationConfidenceForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForRecommendationConfidence(RecommendationConfidence value);
}  // namespace RecommendationConfidenceMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
