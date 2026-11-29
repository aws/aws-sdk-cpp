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
enum class SloWeekDay { NOT_SET, MONDAY, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY, SATURDAY, SUNDAY };

namespace SloWeekDayMapper {
AWS_CLOUDWATCHOMNI_API SloWeekDay GetSloWeekDayForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForSloWeekDay(SloWeekDay value);
}  // namespace SloWeekDayMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
