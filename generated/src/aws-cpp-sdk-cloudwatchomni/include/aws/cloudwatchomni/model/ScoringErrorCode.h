/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
enum class ScoringErrorCode { NOT_SET, SCORING_THROTTLED, SCORING_ERROR, EVALUATOR_ERROR, SPANS_MISSING };

namespace ScoringErrorCodeMapper {
AWS_CLOUDWATCHOMNI_API ScoringErrorCode GetScoringErrorCodeForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForScoringErrorCode(ScoringErrorCode value);
}  // namespace ScoringErrorCodeMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
