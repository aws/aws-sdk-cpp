/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/GetMetricDataV2Request.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Connect::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String GetMetricDataV2Request::SerializePayload() const {
  JsonValue payload;

  if (m_resourceArnHasBeenSet) {
    payload.WithString("ResourceArn", m_resourceArn);
  }

  if (m_startTimeHasBeenSet) {
    payload.WithDouble("StartTime", m_startTime.SecondsWithMSPrecision());
  }

  if (m_endTimeHasBeenSet) {
    payload.WithDouble("EndTime", m_endTime.SecondsWithMSPrecision());
  }

  if (m_snapshotTimesHasBeenSet) {
    Aws::Utils::Array<JsonValue> snapshotTimesJsonList(m_snapshotTimes.size());
    for (unsigned snapshotTimesIndex = 0; snapshotTimesIndex < snapshotTimesJsonList.GetLength(); ++snapshotTimesIndex) {
      snapshotTimesJsonList[snapshotTimesIndex].AsDouble(m_snapshotTimes[snapshotTimesIndex].SecondsWithMSPrecision());
    }
    payload.WithArray("SnapshotTimes", std::move(snapshotTimesJsonList));
  }

  if (m_intervalHasBeenSet) {
    payload.WithObject("Interval", m_interval.Jsonize());
  }

  if (m_filtersHasBeenSet) {
    Aws::Utils::Array<JsonValue> filtersJsonList(m_filters.size());
    for (unsigned filtersIndex = 0; filtersIndex < filtersJsonList.GetLength(); ++filtersIndex) {
      filtersJsonList[filtersIndex].AsObject(m_filters[filtersIndex].Jsonize());
    }
    payload.WithArray("Filters", std::move(filtersJsonList));
  }

  if (m_groupingsHasBeenSet) {
    Aws::Utils::Array<JsonValue> groupingsJsonList(m_groupings.size());
    for (unsigned groupingsIndex = 0; groupingsIndex < groupingsJsonList.GetLength(); ++groupingsIndex) {
      groupingsJsonList[groupingsIndex].AsString(m_groupings[groupingsIndex]);
    }
    payload.WithArray("Groupings", std::move(groupingsJsonList));
  }

  if (m_metricsHasBeenSet) {
    Aws::Utils::Array<JsonValue> metricsJsonList(m_metrics.size());
    for (unsigned metricsIndex = 0; metricsIndex < metricsJsonList.GetLength(); ++metricsIndex) {
      metricsJsonList[metricsIndex].AsObject(m_metrics[metricsIndex].Jsonize());
    }
    payload.WithArray("Metrics", std::move(metricsJsonList));
  }

  if (m_nextTokenHasBeenSet) {
    payload.WithString("NextToken", m_nextToken);
  }

  if (m_maxResultsHasBeenSet) {
    payload.WithInteger("MaxResults", m_maxResults);
  }

  return payload.View().WriteReadable();
}
