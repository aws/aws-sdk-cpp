/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AnalyticsTimeRangeSegment.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

AnalyticsTimeRangeSegment::AnalyticsTimeRangeSegment(JsonView jsonValue) { *this = jsonValue; }

AnalyticsTimeRangeSegment& AnalyticsTimeRangeSegment::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Start")) {
    m_start = jsonValue.GetString("Start");
    m_startHasBeenSet = true;
  }
  if (jsonValue.ValueExists("End")) {
    m_end = jsonValue.GetString("End");
    m_endHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Timezone")) {
    m_timezone = jsonValue.GetString("Timezone");
    m_timezoneHasBeenSet = true;
  }
  return *this;
}

JsonValue AnalyticsTimeRangeSegment::Jsonize() const {
  JsonValue payload;

  if (m_startHasBeenSet) {
    payload.WithString("Start", m_start);
  }

  if (m_endHasBeenSet) {
    payload.WithString("End", m_end);
  }

  if (m_timezoneHasBeenSet) {
    payload.WithString("Timezone", m_timezone);
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
