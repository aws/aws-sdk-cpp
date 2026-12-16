/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/opensearch/model/IngestionStreamSummary.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace OpenSearchService {
namespace Model {

IngestionStreamSummary::IngestionStreamSummary(JsonView jsonValue) { *this = jsonValue; }

IngestionStreamSummary& IngestionStreamSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("IngestionStreamId")) {
    m_ingestionStreamId = jsonValue.GetString("IngestionStreamId");
    m_ingestionStreamIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Arn")) {
    m_arn = jsonValue.GetString("Arn");
    m_arnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IngestionStreamName")) {
    m_ingestionStreamName = jsonValue.GetString("IngestionStreamName");
    m_ingestionStreamNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IndexName")) {
    m_indexName = jsonValue.GetString("IndexName");
    m_indexNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = IngestionStreamStatusMapper::GetIngestionStreamStatusForName(jsonValue.GetString("Status"));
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
  return *this;
}

JsonValue IngestionStreamSummary::Jsonize() const {
  JsonValue payload;

  if (m_ingestionStreamIdHasBeenSet) {
    payload.WithString("IngestionStreamId", m_ingestionStreamId);
  }

  if (m_arnHasBeenSet) {
    payload.WithString("Arn", m_arn);
  }

  if (m_ingestionStreamNameHasBeenSet) {
    payload.WithString("IngestionStreamName", m_ingestionStreamName);
  }

  if (m_indexNameHasBeenSet) {
    payload.WithString("IndexName", m_indexName);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", IngestionStreamStatusMapper::GetNameForIngestionStreamStatus(m_status));
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("CreatedAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("UpdatedAt", m_updatedAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace OpenSearchService
}  // namespace Aws
