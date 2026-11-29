/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/glue/model/CrawlerMetrics.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Glue {
namespace Model {

CrawlerMetrics::CrawlerMetrics(JsonView jsonValue) { *this = jsonValue; }

CrawlerMetrics& CrawlerMetrics::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CrawlerName")) {
    m_crawlerName = jsonValue.GetString("CrawlerName");
    m_crawlerNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TimeLeftSeconds")) {
    m_timeLeftSeconds = jsonValue.GetDouble("TimeLeftSeconds");
    m_timeLeftSecondsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StillEstimating")) {
    m_stillEstimating = jsonValue.GetBool("StillEstimating");
    m_stillEstimatingHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastRuntimeSeconds")) {
    m_lastRuntimeSeconds = jsonValue.GetDouble("LastRuntimeSeconds");
    m_lastRuntimeSecondsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MedianRuntimeSeconds")) {
    m_medianRuntimeSeconds = jsonValue.GetDouble("MedianRuntimeSeconds");
    m_medianRuntimeSecondsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TablesCreated")) {
    m_tablesCreated = jsonValue.GetInteger("TablesCreated");
    m_tablesCreatedHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TablesUpdated")) {
    m_tablesUpdated = jsonValue.GetInteger("TablesUpdated");
    m_tablesUpdatedHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TablesDeleted")) {
    m_tablesDeleted = jsonValue.GetInteger("TablesDeleted");
    m_tablesDeletedHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AssetsCreated")) {
    m_assetsCreated = jsonValue.GetInteger("AssetsCreated");
    m_assetsCreatedHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AssetsUpdated")) {
    m_assetsUpdated = jsonValue.GetInteger("AssetsUpdated");
    m_assetsUpdatedHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AssetsDeleted")) {
    m_assetsDeleted = jsonValue.GetInteger("AssetsDeleted");
    m_assetsDeletedHasBeenSet = true;
  }
  return *this;
}

JsonValue CrawlerMetrics::Jsonize() const {
  JsonValue payload;

  if (m_crawlerNameHasBeenSet) {
    payload.WithString("CrawlerName", m_crawlerName);
  }

  if (m_timeLeftSecondsHasBeenSet) {
    payload.WithDouble("TimeLeftSeconds", m_timeLeftSeconds);
  }

  if (m_stillEstimatingHasBeenSet) {
    payload.WithBool("StillEstimating", m_stillEstimating);
  }

  if (m_lastRuntimeSecondsHasBeenSet) {
    payload.WithDouble("LastRuntimeSeconds", m_lastRuntimeSeconds);
  }

  if (m_medianRuntimeSecondsHasBeenSet) {
    payload.WithDouble("MedianRuntimeSeconds", m_medianRuntimeSeconds);
  }

  if (m_tablesCreatedHasBeenSet) {
    payload.WithInteger("TablesCreated", m_tablesCreated);
  }

  if (m_tablesUpdatedHasBeenSet) {
    payload.WithInteger("TablesUpdated", m_tablesUpdated);
  }

  if (m_tablesDeletedHasBeenSet) {
    payload.WithInteger("TablesDeleted", m_tablesDeleted);
  }

  if (m_assetsCreatedHasBeenSet) {
    payload.WithInteger("AssetsCreated", m_assetsCreated);
  }

  if (m_assetsUpdatedHasBeenSet) {
    payload.WithInteger("AssetsUpdated", m_assetsUpdated);
  }

  if (m_assetsDeletedHasBeenSet) {
    payload.WithInteger("AssetsDeleted", m_assetsDeleted);
  }

  return payload;
}

}  // namespace Model
}  // namespace Glue
}  // namespace Aws
