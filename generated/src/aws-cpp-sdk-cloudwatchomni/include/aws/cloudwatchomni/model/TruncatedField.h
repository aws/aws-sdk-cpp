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
enum class TruncatedField { NOT_SET, input, output };

namespace TruncatedFieldMapper {
AWS_CLOUDWATCHOMNI_API TruncatedField GetTruncatedFieldForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForTruncatedField(TruncatedField value);
}  // namespace TruncatedFieldMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
