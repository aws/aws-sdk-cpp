/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>

namespace Aws {
namespace resiliencehubv2 {
namespace Model {
enum class ScoreSignalStatus { NOT_SET, SCORED, INSUFFICIENT_DATA };

namespace ScoreSignalStatusMapper {
AWS_RESILIENCEHUBV2_API ScoreSignalStatus GetScoreSignalStatusForName(const Aws::String& name);

AWS_RESILIENCEHUBV2_API Aws::String GetNameForScoreSignalStatus(ScoreSignalStatus value);
}  // namespace ScoreSignalStatusMapper
}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
