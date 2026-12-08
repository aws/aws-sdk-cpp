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
enum class ScoringConfigurationSource { NOT_SET, SELF, ORG };

namespace ScoringConfigurationSourceMapper {
AWS_RESILIENCEHUBV2_API ScoringConfigurationSource GetScoringConfigurationSourceForName(const Aws::String& name);

AWS_RESILIENCEHUBV2_API Aws::String GetNameForScoringConfigurationSource(ScoringConfigurationSource value);
}  // namespace ScoringConfigurationSourceMapper
}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
