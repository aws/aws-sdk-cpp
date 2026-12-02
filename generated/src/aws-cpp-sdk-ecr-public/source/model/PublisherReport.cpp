/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/ecr-public/model/PublisherReport.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ECRPublic {
namespace Model {

PublisherReport::PublisherReport(JsonView jsonValue) { *this = jsonValue; }

PublisherReport& PublisherReport::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("reportId")) {
    m_reportId = jsonValue.GetString("reportId");
    m_reportIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("reportType")) {
    m_reportType = PublisherReportTypeMapper::GetPublisherReportTypeForName(jsonValue.GetString("reportType"));
    m_reportTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("granularity")) {
    m_granularity = PublisherReportGranularityMapper::GetPublisherReportGranularityForName(jsonValue.GetString("granularity"));
    m_granularityHasBeenSet = true;
  }
  if (jsonValue.ValueExists("period")) {
    m_period = jsonValue.GetObject("period");
    m_periodHasBeenSet = true;
  }
  if (jsonValue.ValueExists("sizeInBytes")) {
    m_sizeInBytes = jsonValue.GetInt64("sizeInBytes");
    m_sizeInBytesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("createdAt")) {
    m_createdAt = jsonValue.GetDouble("createdAt");
    m_createdAtHasBeenSet = true;
  }
  return *this;
}

JsonValue PublisherReport::Jsonize() const {
  JsonValue payload;

  if (m_reportIdHasBeenSet) {
    payload.WithString("reportId", m_reportId);
  }

  if (m_reportTypeHasBeenSet) {
    payload.WithString("reportType", PublisherReportTypeMapper::GetNameForPublisherReportType(m_reportType));
  }

  if (m_granularityHasBeenSet) {
    payload.WithString("granularity", PublisherReportGranularityMapper::GetNameForPublisherReportGranularity(m_granularity));
  }

  if (m_periodHasBeenSet) {
    payload.WithObject("period", m_period.Jsonize());
  }

  if (m_sizeInBytesHasBeenSet) {
    payload.WithInt64("sizeInBytes", m_sizeInBytes);
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("createdAt", m_createdAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
