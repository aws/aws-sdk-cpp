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
enum class SloCalendarUnit { NOT_SET, WEEK, MONTH };

namespace SloCalendarUnitMapper {
AWS_CLOUDWATCHOMNI_API SloCalendarUnit GetSloCalendarUnitForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForSloCalendarUnit(SloCalendarUnit value);
}  // namespace SloCalendarUnitMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
