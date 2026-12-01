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
enum class RatingScale { NOT_SET, NUMERIC, CATEGORICAL };

namespace RatingScaleMapper {
AWS_CLOUDWATCHOMNI_API RatingScale GetRatingScaleForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForRatingScale(RatingScale value);
}  // namespace RatingScaleMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
