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
enum class SloBudgetUnit { NOT_SET, EVENTS, PERIODS };

namespace SloBudgetUnitMapper {
AWS_CLOUDWATCHOMNI_API SloBudgetUnit GetSloBudgetUnitForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForSloBudgetUnit(SloBudgetUnit value);
}  // namespace SloBudgetUnitMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
