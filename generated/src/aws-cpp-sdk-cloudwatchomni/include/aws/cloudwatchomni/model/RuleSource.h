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
enum class RuleSource { NOT_SET, FILE, INLINE };

namespace RuleSourceMapper {
AWS_CLOUDWATCHOMNI_API RuleSource GetRuleSourceForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForRuleSource(RuleSource value);
}  // namespace RuleSourceMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
