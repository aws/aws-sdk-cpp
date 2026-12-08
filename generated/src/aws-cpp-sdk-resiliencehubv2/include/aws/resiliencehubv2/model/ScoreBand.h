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
enum class ScoreBand { NOT_SET, GOOD, FAIR, NEEDS_ATTENTION };

namespace ScoreBandMapper {
AWS_RESILIENCEHUBV2_API ScoreBand GetScoreBandForName(const Aws::String& name);

AWS_RESILIENCEHUBV2_API Aws::String GetNameForScoreBand(ScoreBand value);
}  // namespace ScoreBandMapper
}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
