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
enum class Verdict { NOT_SET, PASSED, FAILED, DID_NOT_FINISH };

namespace VerdictMapper {
AWS_CLOUDWATCHOMNI_API Verdict GetVerdictForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForVerdict(Verdict value);
}  // namespace VerdictMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
