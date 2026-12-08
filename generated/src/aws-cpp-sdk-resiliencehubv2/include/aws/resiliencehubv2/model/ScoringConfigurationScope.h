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
enum class ScoringConfigurationScope { NOT_SET, ACCOUNT, ORG_STANDARD };

namespace ScoringConfigurationScopeMapper {
AWS_RESILIENCEHUBV2_API ScoringConfigurationScope GetScoringConfigurationScopeForName(const Aws::String& name);

AWS_RESILIENCEHUBV2_API Aws::String GetNameForScoringConfigurationScope(ScoringConfigurationScope value);
}  // namespace ScoringConfigurationScopeMapper
}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
