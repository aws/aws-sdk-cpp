/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/opensearch/model/IngestionJobDetail.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace OpenSearchService {
namespace Model {

IngestionJobDetail::IngestionJobDetail(JsonView jsonValue) { *this = jsonValue; }

IngestionJobDetail& IngestionJobDetail::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("IngestionJobId")) {
    m_ingestionJobId = jsonValue.GetString("IngestionJobId");
    m_ingestionJobIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Arn")) {
    m_arn = jsonValue.GetString("Arn");
    m_arnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DomainArn")) {
    m_domainArn = jsonValue.GetString("DomainArn");
    m_domainArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DomainName")) {
    m_domainName = jsonValue.GetString("DomainName");
    m_domainNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IngestionJobName")) {
    m_ingestionJobName = jsonValue.GetString("IngestionJobName");
    m_ingestionJobNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IndexName")) {
    m_indexName = jsonValue.GetString("IndexName");
    m_indexNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("FailureIndexName")) {
    m_failureIndexName = jsonValue.GetString("FailureIndexName");
    m_failureIndexNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Source")) {
    m_source = jsonValue.GetObject("Source");
    m_sourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = IngestionJobStatusMapper::GetIngestionJobStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetDouble("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("State")) {
    m_state = IngestionStateMapper::GetIngestionStateForName(jsonValue.GetString("State"));
    m_stateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Statistics")) {
    m_statistics = jsonValue.GetObject("Statistics");
    m_statisticsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("FailureReasons")) {
    Aws::Utils::Array<JsonView> failureReasonsJsonList = jsonValue.GetArray("FailureReasons");
    for (unsigned failureReasonsIndex = 0; failureReasonsIndex < failureReasonsJsonList.GetLength(); ++failureReasonsIndex) {
      m_failureReasons.push_back(failureReasonsJsonList[failureReasonsIndex].AsObject());
    }
    m_failureReasonsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ActiveAlerts")) {
    Aws::Utils::Array<JsonView> activeAlertsJsonList = jsonValue.GetArray("ActiveAlerts");
    for (unsigned activeAlertsIndex = 0; activeAlertsIndex < activeAlertsJsonList.GetLength(); ++activeAlertsIndex) {
      m_activeAlerts.push_back(activeAlertsJsonList[activeAlertsIndex].AsObject());
    }
    m_activeAlertsHasBeenSet = true;
  }
  return *this;
}

JsonValue IngestionJobDetail::Jsonize() const {
  JsonValue payload;

  if (m_ingestionJobIdHasBeenSet) {
    payload.WithString("IngestionJobId", m_ingestionJobId);
  }

  if (m_arnHasBeenSet) {
    payload.WithString("Arn", m_arn);
  }

  if (m_domainArnHasBeenSet) {
    payload.WithString("DomainArn", m_domainArn);
  }

  if (m_domainNameHasBeenSet) {
    payload.WithString("DomainName", m_domainName);
  }

  if (m_ingestionJobNameHasBeenSet) {
    payload.WithString("IngestionJobName", m_ingestionJobName);
  }

  if (m_indexNameHasBeenSet) {
    payload.WithString("IndexName", m_indexName);
  }

  if (m_failureIndexNameHasBeenSet) {
    payload.WithString("FailureIndexName", m_failureIndexName);
  }

  if (m_sourceHasBeenSet) {
    payload.WithObject("Source", m_source.Jsonize());
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", IngestionJobStatusMapper::GetNameForIngestionJobStatus(m_status));
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("CreatedAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("UpdatedAt", m_updatedAt.SecondsWithMSPrecision());
  }

  if (m_stateHasBeenSet) {
    payload.WithString("State", IngestionStateMapper::GetNameForIngestionState(m_state));
  }

  if (m_statisticsHasBeenSet) {
    payload.WithObject("Statistics", m_statistics.Jsonize());
  }

  if (m_failureReasonsHasBeenSet) {
    Aws::Utils::Array<JsonValue> failureReasonsJsonList(m_failureReasons.size());
    for (unsigned failureReasonsIndex = 0; failureReasonsIndex < failureReasonsJsonList.GetLength(); ++failureReasonsIndex) {
      failureReasonsJsonList[failureReasonsIndex].AsObject(m_failureReasons[failureReasonsIndex].Jsonize());
    }
    payload.WithArray("FailureReasons", std::move(failureReasonsJsonList));
  }

  if (m_activeAlertsHasBeenSet) {
    Aws::Utils::Array<JsonValue> activeAlertsJsonList(m_activeAlerts.size());
    for (unsigned activeAlertsIndex = 0; activeAlertsIndex < activeAlertsJsonList.GetLength(); ++activeAlertsIndex) {
      activeAlertsJsonList[activeAlertsIndex].AsObject(m_activeAlerts[activeAlertsIndex].Jsonize());
    }
    payload.WithArray("ActiveAlerts", std::move(activeAlertsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace OpenSearchService
}  // namespace Aws
